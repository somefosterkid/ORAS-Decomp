#!/usr/bin/env python3
"""g6t1130+g6t1131: API credit test. ARM A = Message Batches one-shot drafting with a cached prefix; judge via hand_judge --offer.
  apidraft.py pool [--n 300 --chunk K]         append N fresh rows of handpick rank (ST/rank.tsv minus ST/skip.txt) to pool.tsv as chunk K
  apidraft.py submit [--arm A --limit N --round R --dry]   submit one batch of rows not yet sent in this round
  apidraft.py poll                              poll open batches; fetch results; account cost; judge+offer; resumable
  apidraft.py status                            ledger summary (dollars per arm, rows, gains)
  apidraft.py count WHERE                       token-count one request (needs key)
Key: read from the ANTHROPIC_API_KEY environment variable (never printed or logged). State: $G6_ROOT/tmp/g6t1130/.
Prices (USD/MTok) default to PRICE below, override with ST/price.json; batch = 50 percent."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import fcntl, json, os, random, subprocess, sys, threading, time, urllib.request, urllib.error
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
ST = os.environ.get("APIDRAFT_ST", f"{_G6_ROOT}/tmp/g6t1131")
AGENT = os.environ.get("G6_AGENT", "g6t1131")
LEDGER_LOCK = threading.Lock()
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
MODEL = "claude-sonnet-5-5"
API = "https://api.anthropic.com/v1"
PRICE = dict(inp=2.0, out=10.0, cw5=2.5, cw1h=4.0, cr=0.10)   # per MTok, Sonnet 5.5 base prices (platform.claude.com pricing page, 12-20); override in ST/price.json
BATCH_DISC = 0.5
CAP_ARM = CAP_ALL = float(os.environ.get("APIDRAFT_CAP", "150"))
HDR_CAP = 24000
FENCE = chr(96) * 3


def price():
    p = dict(PRICE)
    f = ST + "/price.json"
    if os.path.exists(f):
        p.update(json.load(open(f)))
    return p


def key():
    k = os.environ.get("ANTHROPIC_API_KEY", "").strip()
    if not k:
        sys.exit("set ANTHROPIC_API_KEY")
    return k


def http(method, url, body=None, raw=False):
    h = {"x-api-key": key(), "anthropic-version": "2023-06-01", "content-type": "application/json"}
    req = urllib.request.Request(url, data=None if body is None else json.dumps(body).encode(), headers=h, method=method)
    try:
        with urllib.request.urlopen(req, timeout=120) as r:
            d = r.read()
            return d if raw else json.loads(d)
    except urllib.error.HTTPError as e:
        msg = e.read()[:400].decode("utf8", "replace")
        raise SystemExit("HTTP %d %s" % (e.code, msg))      # never includes headers


def sh(cmd, timeout=300):
    env = dict(os.environ, G6_AGENT=AGENT)
    r = subprocess.run(["nice", "-n", "19"] + cmd, cwd=ROOT, env=env, capture_output=True, text=True, timeout=timeout)
    return r.stdout + r.stderr


def best_rows():
    rows = {}
    for i, l in enumerate(open(BEST)):
        if i == 0:
            continue
        f = l.rstrip("\n").split("\t")
        rows[f[0]] = dict(where=f[0], status=f[2], diffs=f[3], size=f[4], path=f[6], aligned=int(f[7]) if len(f) > 7 and f[7].isdigit() else -1)
    return rows


def ledger_add(rec):
    """append one record; usage/judged records are deduped by (kind, batch, custom_id) (g6t1131: two pollers double-counted)"""
    with LEDGER_LOCK:
        if rec.get("kind") in ("usage", "judged") and rec.get("cid"):
            if any(r.get("kind") == rec["kind"] and r.get("cid") == rec["cid"] and r.get("batch") == rec.get("batch") for r in ledger()):
                return False
        with open(ST + "/ledger.jsonl", "a") as f:
            f.write(json.dumps(rec) + "\n")
    return True


def ledger():
    f = ST + "/ledger.jsonl"
    return [json.loads(l) for l in open(f)] if os.path.exists(f) else []


def prefix_text():
    pb = ROOT + "/docs/playbook/"
    parts = ["You write C++ for an armcc 4.1 (ARM, -O3 -Otime, --cpu=MPCore) decompilation of Pokemon Omega Ruby / Alpha Sapphire (3DS). "
             "Goal: C++ source whose compiled code matches the game's ARM code word for word (aligned distance 0), written as real, "
             "port-ready 64-bit-correct C++ (real types and classes, no int/pointer casts, no inline asm, no pragmas, no raw .word, "
             "no local struct re-declarations: types live in the shared headers under include/). Never fake a match.\n"
             "OUTPUT FORMAT: reply with ONE complete C++ source file in a single " + FENCE + "cpp block and nothing else of substance. "
             "Keep the first line of the current draft ('//! WHERE SYMBOL') unchanged, and keep its #include lines and Ghidra typedefs. "
             "Keep the function's behaviour identical to the game (same calls, same argument counts, same stores).\n"]
    for n in ["armcc_rules.md", "index.md"] + sorted(x for x in os.listdir(pb) if x[1:2] == "_"):
        parts.append("\n===== playbook/%s =====\n%s" % (n, open(pb + n).read()))
    return "".join(parts)


def headers_for(src):
    out, seen = [], set()
    for l in src.splitlines():
        if l.startswith("#include") and '"' in l:
            n = l.split('"')[1]
            p = ROOT + "/include/" + n
            if n not in seen and os.path.isfile(p):
                seen.add(n)
                out.append("// ----- include/%s\n%s" % (n, open(p).read()))
    return "\n".join(out)[:HDR_CAP]


def row_part(where, rnd, draft_path=None):
    r = best_rows()[where]
    path = draft_path or r["path"]
    src = open(path).read()[:30000]
    spec = "%s=%s" % (where, draft_path) if draft_path else where
    diff = sh(["python3", "tools/g6/fm_show.py", "--diff", "--nosrc", spec])
    full = sh(["python3", "tools/g6/fm_show.py", "--nosrc", spec]) if not draft_path else ""
    probe = sh(["python3", "tools/g6/calleeproto.py", "probe", where])[:3000]
    t = "ROW %s (round %d). Current aligned distance %s.\n\n" % (where, rnd, r["aligned"])
    t += "== current draft (%s) ==\n%s\n\n" % ("round-1 answer" if draft_path else "kept best", src)
    t += "== checker diff (GAME left, OURS right; only differing lines +-2) ==\n%s\n\n" % diff[:9000]
    if full:
        t += "== full game listing / ours (truncated) ==\n%s\n\n" % full[:9000]
    t += "== callee prototype evidence ==\n%s\n\n" % probe
    t += "== shared headers used by the draft ==\n%s\n\n" % headers_for(src)
    return t + "Write the improved full source file now."


def request(where, rnd, draft_path=None, ttl="1h"):
    return {"custom_id": where.replace(":", "_") + "_r%d" % rnd,
            "params": {"model": MODEL, "max_tokens": 16000,
                       "system": [{"type": "text", "text": prefix_text(), "cache_control": {"type": "ephemeral", "ttl": ttl}}],
                       "messages": [{"role": "user", "content": row_part(where, rnd, draft_path)}]}}


def cost(u, batch):
    p = price()
    cw = u.get("cache_creation_input_tokens", 0) or 0
    cw1 = (u.get("cache_creation") or {}).get("ephemeral_1h_input_tokens", 0) or 0
    c = (u.get("input_tokens", 0) * p["inp"] + u.get("output_tokens", 0) * p["out"] + (cw - cw1) * p["cw5"] + cw1 * p["cw1h"]
         + (u.get("cache_read_input_tokens", 0) or 0) * p["cr"]) / 1e6
    return c * (BATCH_DISC if batch else 1.0)


def spent(arm=None):
    return sum(r.get("cost", 0) for r in ledger() if r.get("kind") == "usage" and (arm is None or r["arm"] == arm))


def load_pool():
    return [(l.split("\t") + ["A", "0"])[:3] for l in open(ST + "/pool.tsv").read().splitlines()]


def cmd_pool(n, chunk, cap_frac=0.3):
    """append N fresh rows (handpick rank in ST/rank.tsv, skip list ST/skip.txt, rows already pooled) as chunk CHUNK; per-module cap"""
    os.makedirs(ST, exist_ok=True)
    pf = ST + "/pool.tsv"
    have = {l.split("\t")[0] for l in open(pf).read().splitlines()} if os.path.exists(pf) else set()
    skip = {l.strip() for l in open(ST + "/skip.txt")} if os.path.exists(ST + "/skip.txt") else set()
    best = best_rows()
    cnt, out = {}, []
    for l in open(ST + "/rank.tsv").read().splitlines()[1:]:
        w = l.split("\t")[2]
        if w in have or w in skip or w not in best or best[w]["status"] != "differ":
            continue
        m = w.split(":")[0] if ":" in w else "code"
        if cnt.get(m, 0) >= max(1, int(n * cap_frac)):
            continue
        cnt[m] = cnt.get(m, 0) + 1
        out.append(w)
        if len(out) >= n:
            break
    with open(pf, "a") as f:
        for w in out:
            f.write("%s\tA\t%d\n" % (w, chunk))
    print("pool chunk", chunk, "rows", len(out), "modules", dict(sorted(cnt.items(), key=lambda x: -x[1])[:8]))


def pending_rows(arm, rnd, limit, chunk=None):
    led = ledger()
    done = {r["where"] for r in led if r.get("kind") == "sent" and r["round"] == rnd}
    ok = {r["where"] for r in led if r.get("kind") == "judged" and r["round"] == 1 and r.get("compiled") and r.get("after", 0) > 0}
    rows = [w for w, a, c in load_pool() if a == arm and w not in done and (rnd == 1 or w in ok) and (chunk is None or int(c) == chunk)]
    return rows[:limit]


def cmd_submit(arm, rnd, limit, dry, chunk=None):
    if spent("A") >= CAP_ARM or spent() >= CAP_ALL:
        raise SystemExit("cap reached: A %.2f all %.2f" % (spent("A"), spent()))
    rows = pending_rows(arm, rnd, limit, chunk)
    cached = {}
    if os.path.exists(ST + "/dry.jsonl"):
        for l in open(ST + "/dry.jsonl").read().splitlines():
            x = json.loads(l)
            cached[x["custom_id"]] = x
    def build(w):
        return cached.get(w.replace(":", "_") + "_r%d" % rnd) or request(w, rnd, (ST + "/ans/%s_r1.cpp" % w.replace(":", "_")) if rnd == 2 else None)
    with ThreadPoolExecutor(int(os.environ.get("APIDRAFT_BUILD_JOBS", "4"))) as ex:   # g6t1134: 4-way request building
        reqs = list(ex.map(build, rows))
    if not reqs:
        print("nothing to submit")
        return
    if dry:
        print("dry: %d requests, prefix chars %d, first row chars %d" % (len(reqs), len(prefix_text()), len(reqs[0]["params"]["messages"][0]["content"])))
        open(ST + "/dry.jsonl", "w").write("\n".join(json.dumps(r) for r in reqs))
        return
    b = http("POST", API + "/messages/batches", {"requests": reqs})
    for w in rows:
        ledger_add(dict(kind="sent", where=w, round=rnd, arm="A", batch=b["id"], t=time.time()))
    ledger_add(dict(kind="batch", id=b["id"], round=rnd, n=len(reqs), t=time.time()))
    print("submitted", b["id"], len(reqs))


def parse_code(text):
    if FENCE not in text:
        return None
    a = text.split(FENCE, 2)[1]
    if a.startswith(("cpp", "c++")):
        a = a.split("\n", 1)[1]
    return a


def judge(where, rnd, text):
    os.makedirs(ST + "/ans", exist_ok=True)
    f = ST + "/ans/%s_r%d.cpp" % (where.replace(":", "_"), rnd)
    code = parse_code(text)
    if code is None:
        return dict(compiled=False, note="no code block")
    open(f, "w").write(code)
    before = best_rows()[where]["aligned"]
    out = sh(["python3", "tools/g6/hand_judge.py", where, f, "--flags", "--offer", "--agent", AGENT], 900)
    after = best_rows().get(where, {}).get("aligned", before)
    res = [l for l in out.splitlines() if l.startswith("RESULT")]
    ver = [l for l in out.splitlines() if "OFFER" in l or "GAME VERDICT" in l or "STOP" in l]
    compiled = bool(res) and "error" not in res[-1] and "None" not in res[-1].split("aligned")[0]
    return dict(compiled=compiled, before=before, after=after, result=(res[-1] if res else out[-200:])[:300], verdict=(ver[-1] if ver else "")[:300])


def cmd_poll():
    lk = open(ST + "/poll.lock", "w")
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        raise SystemExit("another poll is running (poll.lock held)")
    led = ledger()
    done = {r["id"] for r in led if r.get("kind") == "batch_done"}
    for r in [r for r in led if r.get("kind") == "batch" and r["id"] not in done]:
        b = http("GET", API + "/messages/batches/" + r["id"])
        print(r["id"], b["processing_status"], b.get("request_counts"))
        if b["processing_status"] != "ended":
            continue
        pool = {w.replace(":", "_"): w for w, a, c in load_pool()}
        have = {x.get("cid") for x in ledger() if x.get("kind") == "judged" and x.get("batch") == r["id"]}
        jobs = []
        for l in http("GET", b["results_url"], raw=True).decode().splitlines():
            x = json.loads(l)
            cid = x["custom_id"]
            rnd = int(cid.rsplit("_r", 1)[1])
            w = pool.get(cid.rsplit("_r", 1)[0])
            res = x["result"]
            if res["type"] != "succeeded":
                ledger_add(dict(kind="usage", arm="A", where=w, round=rnd, cost=0, err=res["type"], batch=r["id"], cid=cid))
                continue
            m = res["message"]
            u = m["usage"]
            c = cost(u, True)
            ledger_add(dict(kind="usage", arm="A", where=w, round=rnd, cost=c, inp=u.get("input_tokens"), out=u.get("output_tokens"),
                            cread=u.get("cache_read_input_tokens"), cwrite=u.get("cache_creation_input_tokens"),
                            cw1h=(u.get("cache_creation") or {}).get("ephemeral_1h_input_tokens"), batch=r["id"], cid=cid))
            if cid not in have:
                jobs.append((w, rnd, cid, "".join(p.get("text", "") for p in m["content"] if p["type"] == "text"), c))

        def one(job):
            w, rnd, cid, text, c = job
            j = judge(w, rnd, text)
            ledger_add(dict(kind="judged", arm="A", where=w, round=rnd, batch=r["id"], cid=cid, **j))
            print(" ", w, "r%d" % rnd, "$%.4f" % c, j.get("result", j.get("note", ""))[-80:], j.get("verdict", "")[:60], flush=True)
        with ThreadPoolExecutor(int(os.environ.get("APIDRAFT_JOBS", "4"))) as ex:
            list(ex.map(one, jobs))
        ledger_add(dict(kind="batch_done", id=r["id"]))


def cmd_status(chunk=None):
    led = ledger()
    ws = {w for w, a, c in load_pool() if chunk is None or int(c) == chunk}
    u = [r for r in led if r.get("kind") == "usage" and r.get("where") in ws]
    j = [r for r in led if r.get("kind") == "judged" and r.get("where") in ws]
    gain = sum(max(0, r.get("before", 0) - r.get("after", 0)) for r in j)
    kept = sum(1 for r in j if r.get("after", 9e9) < r.get("before", 0))
    match = sum(1 for r in j if r.get("after") == 0 and r.get("before", 0) > 0)
    tot = sum(r["cost"] for r in u)
    print("chunk %s: $%.3f (total all chunks $%.2f) rows %d requests %d judged %d kept %d matches %d aligned_gain %d cache_read_tok %d %s" % (
        chunk, tot, spent(), len(ws), len(u), len(j), kept, match, gain, sum(r.get("cread") or 0 for r in u), "$/aligned %.4f" % (tot / gain) if gain else ""))


def main(a):
    os.makedirs(ST, exist_ok=True)
    g = lambda k, d: a[a.index(k) + 1] if k in a else d
    c = a[0] if a else "status"
    if c == "pool":
        cmd_pool(int(g("--n", 300)), int(g("--chunk", 1)))
    elif c == "submit":
        cmd_submit(g("--arm", "A"), int(g("--round", 1)), int(g("--limit", 9999)), "--dry" in a, int(g("--chunk", 0)) or None)
    elif c == "poll":
        cmd_poll()
    elif c == "status":
        cmd_status(int(g("--chunk", 0)) or None)
    elif c == "count":
        r = request(a[1], 1)
        print(http("POST", API + "/messages/count_tokens", dict(model=MODEL, system=r["params"]["system"], messages=r["params"]["messages"])))
    else:
        print(__doc__)


if __name__ == "__main__":
    main(sys.argv[1:])
