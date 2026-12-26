"""g6t1070 handpick: rank work-scope differ rows by predicted hand fixability (for cheap hand workers).

    python3 -I tools/g6/handpick.py --module DllBattle --n 20     # ranked list of one module (default n 20)
    python3 -I tools/g6/handpick.py --n 40                        # all modules
    python3 -I tools/g6/handpick.py --why WHERE                   # features + score of one row
    python3 -I tools/g6/handpick.py fit                           # refit weights on the hand-pilot outcomes, print CV
Score = logistic model over cheap features (no compile): aligned band (10-45 good), game body (frame size = by-value
stack structs, jump tables = state machines, homed r0-r3 = varargs, bl count), draft text (goto count, Ghidra (...)
prototypes, m2c sp slots, Unk_/undefined blobs, class header include), meaning_wrong.tsv kinds (farity/argshift/
dropped = callee arity fixes, a cheap win) and the row's own hand history (rows hand agents already gave up on rank
lower). Labels: cache/sweep/hand_attempts.tsv + reports/lessons/*_rows.tsv of the hand pilots (kept = 1).
Skips: status match/match?/error/hack, rows outside workscope, rows listed in --skip FILE (first column where;
default cache/sweep/stale_rows.tsv when present, g6t1069 stalematch) and rows with a claims.tsv 'row:' claim.
Game-body features are cached in $G6_ROOT/cache/handpick/game.pkl (game bytes never change).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, json, math, os, pickle, re, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import ramdir  # noqa: E402  first: .pyc files to RAM
SWEEP = Path(f"{_G6_ROOT}/cache/sweep")
CACHE = Path(f"{_G6_ROOT}/cache/handpick")
WEIGHTS = ROOT / "config" / "g6" / "handpick_weights.json"
REPORTS = Path(f"{_G6_ROOT}/reports")
PILOTS = ("g6t1035 g6t1036 g6t1039 g6t1040 g6t1041 g6t1044 g6t1045 g6t1046 g6t1048 g6t1049 g6t1052 g6t1053 "
          "g6t1054 g6t1063 g6t1064 g6t1065 g6t1066").split()
# round 6/7 hand agents (g6t1083 v2): their rows files carry the skip reasons the v2 negative features encode;
# cmd_fit holds them out to report top-20 precision of old vs new weights
ROUND67 = "g6t1073 g6t1074 g6t1075 g6t1076 g6t1080 g6t1081".split()
csv.field_size_limit(1 << 28)

# prior weights (pilot lessons), used until the fit command writes config/g6/handpick_weights.json
PRIOR = {"bias": -1.5, "band": 1.2, "small": 0.3, "logal": -0.4, "loggw": -0.3, "frame32": -0.8, "jt": -1.0, "lenmis": -0.8,
         "homed": 0.4, "condrate": -2.0, "copy": 0.5, "vfp": 0.0, "nbl": 0.0, "goto": -0.6, "dots": 0.3,
         "spslot": -0.4, "unk": -0.5, "hdr": 0.6, "cls": 0.3, "arity": 0.8, "mwother": 0.2, "tried": -0.7,
         "gaveup": -1.0,
         # v2 negatives (g6t1083, from round-6/7 skip reasons): dtor storing several vptrs, adjustor thunk, bitfield
         # clears, ctor with by-value stack args, a row whose kept draft is already hand-tuned, same length as the
         # game (register/scheduling-only diff)
         "vptrs": -0.8, "thunk": -1.5, "bic": -0.5, "bigctor": -0.8, "dtor": -0.4, "handkept": -0.5, "samelen": -0.3}
FEATS = list(PRIOR)

FRAME = re.compile(r"^sub sp, sp, #(0x[0-9a-f]+|\d+)")
CALL = re.compile(r"^blx?\s")
COND = re.compile(r"^b(?:eq|ne|hi|lo|hs|ls|ge|lt|gt|le|mi|pl|cc|cs|vs|vc)\s")
JT = re.compile(r"^(?:add|ldr)ls pc")
CMPI = re.compile(r"^cmp (r\d+), #(\w+)")
COPY = re.compile(r"^(?:vldmia|vstmia|ldm|stm)(?!db)")
VFP = re.compile(r"^v")
LITLD = re.compile(r"^ldr (r\d+), \[pc")
STR0 = re.compile(r"^str (r\d+), \[r\d+\]$")
STMR = re.compile(r"^stm(?:ia)? r\d+!?, \{([^}]*)\}")
SPLD = re.compile(r"^v?ldr\w* \w+, \[sp, #(0x[0-9a-f]+|\d+)\]")
THUNK = re.compile(r"^(?:add|sub) r0, r0, #")


def v2_feats(gl):
    """{vptrs, thunk, bic, stkargs} of a game body: stores of pc-literal-loaded regs to [rX] (vtable pointers),
    an adjustor thunk (this +- k; b), bic count (bitfield clears), loads of caller stack args (> 4 args)"""
    lit, vp = set(), 0
    for x in gl:
        m = LITLD.match(x)
        if m:
            lit.add(m.group(1)); continue
        m = STR0.match(x)
        if m and m.group(1) in lit:
            vp += 1; continue
        m = STMR.match(x)
        if m:
            vp += sum(1 for r in m.group(1).replace(" ", "").split(",") if r in lit)
    push = next((x for x in gl if x.startswith("push")), "")
    npush = push.count(",") + 1 if push else 0
    fr = sum(int(m.group(1), 0) for m in (FRAME.match(x) for x in gl) if m)
    stk = sum(1 for m in (SPLD.match(x) for x in gl) if m and int(m.group(1), 0) >= fr + 4 * npush and npush)
    return {"vptrs": vp, "thunk": int(len(gl) <= 3 and bool(gl) and bool(THUNK.match(gl[0]))),
            "bic": sum(1 for x in gl if x.startswith("bic")), "stkargs": stk}


def game_feats(where):
    """{gw, frame, homed, nbl, ncond, jt, copy, vfp} of the game body (capstone over the game image)"""
    import match, functable, farclass
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    if not entry:
        return None
    tlen = image.translate_end(entry[0]) - addr
    gl = [t for _, t, _ in farclass.items(match.disasm(image.bytes(addr, tlen), addr, False, skipdata=True), addr, False)]
    fr = sum(int(m.group(1), 0) for m in (FRAME.match(x) for x in gl) if m)
    push = next((x for x in gl if x.startswith("push")), "")
    return {"gw": len(gl), "frame": fr, "homed": int("{r0" in push), "nbl": sum(1 for x in gl if CALL.match(x)),
            "ncond": sum(1 for x in gl if COND.match(x)), "jt": cmpchain(gl),
            "copy": sum(1 for x in gl if COPY.match(x)), "vfp": sum(1 for x in gl if VFP.match(x)), **v2_feats(gl)}


def cmpchain(gl):
    """longest set of distinct cmp immediates against one register (a switch lowered to a compare chain or a
    jump table guard = a state machine; the game has no addls-pc tables in the hand rows, g6t1070)"""
    regs = {}
    for x in gl:
        m = CMPI.match(x)
        if m:
            regs.setdefault(m.group(1), set()).add(m.group(2))
        elif JT.match(x):
            return 99
    return max((len(v) for v in regs.values()), default=0)


def text_feats(text, module):
    return {"goto": len(re.findall(r"\bgoto\b", text)), "dots": text.count("(...)"),
            "spslot": len(re.findall(r"M2C_FIELD\(&sp|\bsp[0-9A-Fa-f]{1,3}\b", text)),
            "unk": len(re.findall(r"\bUnk_\w+|\bundefined[1248]?\b|\bunk_[0-9a-fA-F]+", text)),
            "hdr": int(bool(re.search(r'#include\s+"%s/' % re.escape(module), text))) if module else 0,
            "cls": int(bool(re.search(r"\b\w+::\w+\s*\(", text))),
            "ctor": int(bool(re.search(r"\b(\w+)::\1\s*\(", text))), "dtor": int(bool(re.search(r"::~\w+\s*\(", text)))}


def vector(row):
    """feature dict -> model inputs (names in FEATS)"""
    al = row.get("al") or 0
    g = row.get("game") or {}
    gw = max(g.get("gw", 1), 1)
    kinds = row.get("mw", "")
    return {"bias": 1.0, "band": float(10 <= al <= 45), "small": float(al < 10), "logal": math.log1p(al),
            "loggw": math.log1p(gw), "frame32": float(g.get("frame", 0) >= 32), "jt": float(g.get("jt", 0) >= 4),
            "lenmis": min(abs(math.log(max(row.get("ow", gw), 1) / gw)), 2.0),
            "homed": float(g.get("homed", 0)), "condrate": g.get("ncond", 0) / gw, "copy": float(g.get("copy", 0) > 0),
            "vfp": float(g.get("vfp", 0) > 0), "nbl": min(g.get("nbl", 0), 10) / 10.0,
            "goto": min(row.get("goto", 0), 5) / 5.0, "dots": float(row.get("dots", 0) > 0),
            "spslot": float(row.get("spslot", 0) > 0), "unk": min(row.get("unk", 0), 10) / 10.0,
            "hdr": float(row.get("hdr", 0)), "cls": float(row.get("cls", 0)),
            "arity": float(bool(re.search(r"farity|argshift|dropped", kinds))),
            "mwother": float(bool(kinds) and not re.search(r"farity|argshift|dropped", kinds)),
            "tried": float(row.get("tried", 0) > 0), "gaveup": float(row.get("gaveup", 0) > 0),
            "vptrs": float(g.get("vptrs", 0) >= 2), "thunk": float(g.get("thunk", 0)), "bic": float(g.get("bic", 0) >= 2),
            "bigctor": float(g.get("stkargs", 0) >= 2),     # >= 2 caller stack args (ctor-ness is not in the drafts)
            "dtor": float(bool(row.get("dtor"))), "handkept": float(row.get("handkept", 0)),
            "samelen": float(row.get("ow", -1) == gw)}


def score(row, w):
    v = vector(row)
    z = sum(w.get(k, 0.0) * x for k, x in v.items())
    return 1.0 / (1.0 + math.exp(-max(-30.0, min(30.0, z))))


def weights():
    try:
        return json.loads(WEIGHTS.read_text())["w"]
    except (OSError, ValueError, KeyError):
        return dict(PRIOR)


def module_of(where):
    return where.split(":")[0] if ":" in where else "code.bin"


# ---------------------------------------------------------------------------------------------- data loading
def load_best():
    with open(SWEEP / "best.tsv") as f:
        return {r["where"]: r for r in csv.DictReader(f, delimiter="\t")}


def load_mw():
    out = {}
    try:
        with open(SWEEP / "meaning_wrong.tsv") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                out[r["where"]] = (r.get("key", ""), r.get("kinds", ""))
    except OSError:
        pass
    return out


def load_attempts():
    """{where: (n attempts, n kept, hand agents, first time)} of cache/sweep/hand_attempts.tsv"""
    out = {}
    try:
        with open(SWEEP / "hand_attempts.tsv") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                n, k, ag, t0 = out.get(r["where"], (0, 0, set(), 1e18))
                ag.add(r["agent"])
                out[r["where"]] = (n + 1, k + int(r["kept"] == "1"), ag, min(t0, float(r["time"] or 0)))
    except OSError:
        pass
    return out


def load_skip(path):
    s = set()
    for p in [path] if path else [SWEEP / "stale_rows.tsv"]:
        try:
            for ln in open(p):
                if ln.strip() and not ln.startswith("where"):
                    s.add(ln.split("\t")[0].strip())
        except OSError:
            pass
    try:
        for ln in open(REPORTS / "claims.tsv"):
            k = ln.split("\t")[0]
            if k.startswith("row:"):
                s.add(k[4:])
    except OSError:
        pass
    return {skip_where(w) for w in s}


def skip_where(w):
    """g6t1109: a skip/claim entry in the best.tsv form (DllBag:0x104D4 -> DllBag:0x000104D4); other text unchanged"""
    m = ROWFILE.match(w + "\t")
    return rowfile_where(m) if m else w


def game_cache(wheres, log=True):
    """game features of WHERES, from/into game.pkl (only missing rows are disassembled)"""
    CACHE.mkdir(parents=True, exist_ok=True)
    p = CACHE / "game3.pkl"      # game3: v2 features (vptrs/thunk/bic/stkargs)
    try:
        c = pickle.loads(p.read_bytes())
    except (OSError, EOFError, pickle.PickleError):
        c = {}
    miss = [w for w in wheres if w not in c]
    t = time.time()
    for w in miss:
        try:
            c[w] = game_feats(w)
        except Exception:      # a row the function table cannot locate
            c[w] = None
    if miss:
        p.write_bytes(pickle.dumps(c))
        if log:
            print("handpick: game features of %d rows in %.1f s" % (len(miss), time.time() - t), file=sys.stderr)
    return c


def build_row(where, b, mw, att, game, text=None, al=None):
    if text is None:
        try:
            text = Path(b["path"]).read_text(errors="replace")
        except OSError:
            text = ""
    row = {"where": where, "al": int(al if al is not None else (b.get("aligned") or 0) or 0), "game": game.get(where),
           "ow": int(b.get("size") or 0) // 4 or None}
    if row["ow"] is None:
        row.pop("ow")
    row.update(text_feats(text, module_of(where) if ":" in where else ""))
    row["handkept"] = int(str(b.get("origin", "")).startswith("hand"))
    key, kinds = mw.get(where, ("", ""))
    row["mw"] = kinds if key == b.get("key") or not key else ""
    a = att.get(where)
    row["tried"] = a[0] if a else 0
    row["gaveup"] = int(bool(a) and a[1] == 0 and a[0] >= 2)
    return row


def candidates(best, skip):
    import workscope
    import samecode
    ws = workscope.work_set() - set(samecode.rows())
    return [w for w, b in best.items() if b["status"] == "differ" and w in ws and w not in skip]


# ---------------------------------------------------------------------------------------------- labels + fit
ROWFILE = re.compile(r"^((?:Dll\w+:)?)0x([0-9A-Fa-f]{1,8})\t(.*)$")


def rowfile_where(m):
    """WHERE of a rows-file match; short addresses (0x10E20) are padded to the best.tsv form"""
    return "%s0x%08X" % (m.group(1), int(m.group(2), 16))


def pilot_labels(everyone=False, more=()):
    """{where: (label 0/1, first attempt epoch or None)} from hand_attempts (pilot agents, or every agent when EVERYONE) and pilot *_rows.tsv"""
    lab = {}
    with open(SWEEP / "hand_attempts.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["agent"] in PILOTS or (everyone):
                y, t, ma = lab.get(r["where"], (0, 1e18, None))
                k = r["kept"] == "1"
                al = int(r["aligned"]) if k and (r.get("aligned") or "").isdigit() else None
                ma = al if ma is None else (ma if al is None else min(ma, al))
                lab[r["where"]] = (max(y, int(k)), min(t, float(r["time"] or 0)), ma)
    for a in PILOTS + ROUND67 + list(more):
        p = REPORTS / "lessons" / ("%s_rows.tsv" % a)
        if not p.exists():
            continue
        for ln in p.read_text(errors="replace").splitlines():
            m = ROWFILE.match(ln)
            if not m:
                continue
            kept = bool(re.search(r"\bKEPT\b|(?<!not )\bkept\b", m.group(3)))
            w = rowfile_where(m)
            y, t, ma = lab.get(w, (0, None, None))
            lab[w] = (max(y, int(kept)), t, ma)
    return lab


def round67_set():
    """rows the round-6/7 hand agents touched (hand_attempts + their rows files): the v2 hold-out set"""
    out = set()
    with open(SWEEP / "hand_attempts.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["agent"] in ROUND67:
                out.add(r["where"])
    for a in ROUND67:
        p = REPORTS / "lessons" / ("%s_rows.tsv" % a)
        if p.exists():
            for ln in p.read_text(errors="replace").splitlines():
                m = ROWFILE.match(ln)
                if m:
                    out.add(rowfile_where(m))
    return out


def pre_state(where, t0, hist):
    """(aligned, draft text) of the row before the pilots touched it (best_history entry before t0)"""
    if t0 is None or t0 >= 1e17:
        return None, None
    prev = None
    for ts, key, al, _, _ in hist.get(where, ()):
        if ts < t0:
            prev = (key, al)
    if not prev:
        return None, None
    try:
        text = (SWEEP / "best_hist" / ("%s.cpp" % prev[0])).read_text(errors="replace")
    except OSError:
        text = None
    return prev[1], text


def load_hist(wheres):
    import datetime
    h = {}
    with open(SWEEP / "best_history.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            w = r["where"]
            if w in wheres and (r.get("new_aligned") or "").strip().isdigit():
                ts = datetime.datetime.fromisoformat(r["time"]).timestamp()
                h.setdefault(w, []).append((ts, r["new_key"], int(r["new_aligned"]), r.get("new_origin", ""),
                                            r.get("old_size", "")))
    return h


def pre_meta(where, t0, hist):
    """(origin, size in words) of the row before T0 (g6t1083: the current origin/size leak the label - a kept hand
    draft makes origin 'hand*' and often the game's length); (None, None) when unknown"""
    if t0 is None or t0 >= 1e17:
        return None, None
    origin = size = None
    for ts, key, al, org, osz in hist.get(where, ()):
        if ts < t0:
            origin = org
        elif size is None and str(osz).isdigit():
            size = int(osz) // 4
    return origin, size


def labeled_rows(everyone=False, more=()):
    best = load_best()
    lab = pilot_labels(everyone, more)
    pil = pilot_labels() if everyone else lab
    wheres = [w for w in lab if w in best]
    hist = load_hist(set(wheres))
    game = game_cache(wheres)
    out = []
    for w in wheres:
        y, t0, ma = lab[w]
        al, text = pre_state(w, t0, hist)
        kept = y
        if y and al is not None and ma is not None and al - ma < max(2, 0.2 * al):
            y = 0       # kept, but a token gain (words only or < 20 percent aligned): not what a hand worker needs
        r = build_row(w, best[w], {}, {}, game, text=text, al=al)
        org, osz = pre_meta(w, t0, hist)
        r["handkept"] = int(bool(org) and org.startswith("hand"))
        if osz:
            r["ow"] = osz
        elif text is None or al is None:
            r.pop("ow", None)     # no pre-state: the current size would leak the label (samelen/lenmis read ow)
        r["y"], r["kept"] = y, kept
        r["pilot"] = w in pil
        out.append(r)
    return out


def fit(rows, l2=1.0, iters=800, lr=0.5):
    """logistic regression by gradient descent with L2 toward PRIOR (small data: the prior keeps it sane)"""
    import numpy as np
    X = np.array([[vector(r)[k] for k in FEATS] for r in rows], dtype=float)
    y = np.array([r["y"] for r in rows], dtype=float)
    w0 = np.array([PRIOR[k] for k in FEATS])
    w = w0.copy()
    n = max(len(rows), 1)
    for _ in range(iters):
        p = 1.0 / (1.0 + np.exp(-np.clip(X @ w, -30, 30)))
        w -= lr * (X.T @ (p - y) / n + l2 * (w - w0) / n)
    return {k: float(v) for k, v in zip(FEATS, w)}


def precision_at(rows, w, n=20):
    rk = sorted(rows, key=lambda r: -score(r, w))[:n]
    return sum(r["y"] for r in rk) / max(len(rk), 1)


def cv(rows, folds=5, w0=None):
    """k-fold by module (one module never in train and test both): top-k precision of the test folds
    (k = min(20, fold/3)); w0 = fixed weights instead of refitting"""
    mods = sorted({module_of(r["where"]) for r in rows})
    fold = {m: i % folds for i, m in enumerate(mods)}
    hits = tot = 0
    for f in range(folds):
        tr = [r for r in rows if fold[module_of(r["where"])] != f]
        te = [r for r in rows if fold[module_of(r["where"])] == f]
        if not te:
            continue
        w = w0 or fit(tr)
        k = max(1, min(20, len(te) // 3))
        rk = sorted(te, key=lambda r: -score(r, w))[:k]
        hits += sum(r["y"] for r in rk)
        tot += len(rk)
    return hits / max(tot, 1), tot


def cmd_fit():
    """fit on every hand agent's rows; validate: module-CV top-k, and fit-on-non-pilot -> top-20 of the pilot rows"""
    t = time.time()
    rows = labeled_rows(everyone=True)
    pil = [r for r in rows if r["pilot"]]
    oth = [r for r in rows if not r["pilot"]]
    base = sum(r["y"] for r in rows) / max(len(rows), 1)
    pbase = sum(r["y"] for r in pil) / max(len(pil), 1)
    pc, ntop = cv(rows)
    pp, _ = cv(rows, w0=PRIOR)
    wo = fit(oth)
    p20 = precision_at(pil, wo)
    p20prior = precision_at(pil, PRIOR)
    k20 = sum(r["kept"] for r in sorted(pil, key=lambda r: -score(r, wo))[:20]) / 20.0
    kbase = sum(r["kept"] for r in pil) / max(len(pil), 1)
    old = weights()
    r67 = round67_set()
    h67 = [r for r in rows if r["where"] in r67]
    w67 = fit([r for r in rows if r["where"] not in r67])
    k67 = min(20, len(h67))
    info67 = {"r67_n": len(h67), "r67_base": sum(r["y"] for r in h67) / max(len(h67), 1),
              "r67_top20_old": precision_at(h67, old, k67), "r67_top20_new_heldout": precision_at(h67, w67, k67),
              "r67_top20_prior": precision_at(h67, PRIOR, k67)}
    print("handpick v2 hold-out (round 6/7 rows, %d, base %.2f): top-%d precision old weights %.2f, prior %.2f,"
          " refit without them %.2f" % (len(h67), info67["r67_base"], k67, info67["r67_top20_old"],
                                       info67["r67_top20_prior"], info67["r67_top20_new_heldout"]))
    w = fit(rows)
    info = {**info67, "n": len(rows), "base": base, "cv_top": pc, "prior_cv_top": pp, "pilot_n": len(pil), "pilot_base": pbase,
            "pilot_top20_heldout": p20, "pilot_top20_prior": p20prior,
            "pilot_kept_base": kbase, "pilot_kept_top20_heldout": k20}
    WEIGHTS.write_text(json.dumps({"w": {k: round(v, 4) for k, v in w.items()},
                                   **{k: round(v, 3) for k, v in info.items()}}, indent=1) + "\n")
    print("handpick fit: %d labeled rows (kept rate %.2f): module-CV top-k precision prior %.2f, fitted %.2f (%d picks);"
          " pilot rows %d (kept rate %.2f): top-20 precision prior %.2f, fit-on-others %.2f; any-keep label: base %.2f,"
          " top-20 %.2f; %.1f s" % (len(rows), base, pp, pc, ntop, len(pil), pbase, p20prior, p20, kbase, k20,
                                    time.time() - t))


def round_wheres(lo, hi):
    """rows the hand agents g6tLO..g6tHI listed: judged (hand_attempts) or in their rows file (skipped ones too)"""
    agents = ["g6t%d" % i for i in range(lo, hi + 1)]
    out = set()
    with open(SWEEP / "hand_attempts.tsv") as f:
        out.update(r["where"] for r in csv.DictReader(f, delimiter="\t") if r["agent"] in agents)
    for a in agents:
        p = REPORTS / "lessons" / ("%s_rows.tsv" % a)
        if p.exists():
            out.update(rowfile_where(m) for m in map(ROWFILE.match, p.read_text(errors="replace").splitlines()) if m)
    return out, agents


def backtest(rows, test, weights_, top):
    """rank the TEST rows by WEIGHTS_ (None: fit on every row outside TEST): (rows kept, rows listed) in the first TOP"""
    w = weights_ or fit([r for r in rows if r["where"] not in test])
    te = sorted((r for r in rows if r["where"] in test), key=lambda r: -score(r, w))[:top]
    return sum(r["kept"] for r in te), len(te)


def cmd_backtest(lo, hi):
    """g6t1169: would the ranking have picked better rows in hand rounds LO..HI?  Run it after adding a feature: fit
    on the other rows, score rows kept per rows listed (an m2cf/blx/frag/midal set gave +-2 rows of 138: not added)"""
    test, agents = round_wheres(lo, hi)
    rows = labeled_rows(everyone=True, more=agents)
    te = [r for r in rows if r["where"] in test]
    print("handpick backtest g6t%d..%d: %d listed rows with a row in best.tsv, %d kept" % (
        lo, hi, len(te), sum(r["kept"] for r in te)))
    for top in (len(te) // 4, len(te) // 2):
        for name, w in (("hand prior", PRIOR), ("fit on the other rows", None)):
            k, m = backtest(rows, test, w, top)
            print("  top %d, %s: %d kept / %d listed = %.2f" % (top, name, k, m, k / max(m, 1)))


def cmd_rank(module, n, skipf, why, lo=8, hi=80):
    t = time.time()
    best, mw, att = load_best(), load_mw(), load_attempts()
    skip = load_skip(skipf)
    if why:
        cand = [why]
    else:
        cand = [w for w in candidates(best, skip) if not module or module_of(w) == module]
    game = game_cache(cand)
    w = weights()
    rows = [build_row(x, best[x], mw, att, game) for x in cand if x in best]
    rows = [r for r in rows if why or (r["game"] and lo <= r["al"] <= hi)]
    rows.sort(key=lambda r: -score(r, w))
    if why:
        r = rows[0]
        v = vector(r)
        print(json.dumps({k: r[k] for k in r if k != "where"}, default=str))
        print("score %.3f; contributions: %s" % (score(r, w), " ".join("%s=%+.2f" % (k, w.get(k, 0) * v[k])
                                                                       for k in FEATS if w.get(k, 0) * v[k])))
        return
    print("rank\tscore\twhere\taligned\tgame_words\tnotes")
    for i, r in enumerate(rows[:n]):
        g = r["game"] or {}
        notes = [k for k in ("goto", "dots", "spslot", "unk") if r.get(k)]
        notes += ["mw:" + r["mw"]] if r["mw"] else []
        notes += ["frame%d" % g["frame"]] if g.get("frame", 0) >= 32 else []
        notes += ["cmpchain%d" % g["jt"]] if g.get("jt", 0) >= 4 else []
        notes += ["tried%d" % r["tried"]] if r["tried"] else []
        print("%d\t%.3f\t%s\t%d\t%d\t%s" % (i + 1, score(r, w), r["where"], r["al"], g.get("gw", 0), ",".join(notes)))
    print("handpick: %d candidates%s, %.1f s" % (len(rows), " in " + module if module else "", time.time() - t),
          file=sys.stderr)


def main(argv):
    import argparse
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("cmd", nargs="?", default="rank", choices=("rank", "fit", "backtest"))
    ap.add_argument("--rounds", default="1140-1166", help="backtest: hand agents LO-HI")
    ap.add_argument("--module")
    ap.add_argument("--n", type=int, default=20)
    ap.add_argument("--skip", help="file of stale/excluded rows (first column where)")
    ap.add_argument("--why", help="features + score of one row")
    ap.add_argument("--min-al", type=int, default=8, help="aligned floor (default 8: smaller rows close little)")
    ap.add_argument("--max-al", type=int, default=80)
    a = ap.parse_args(argv)
    if a.cmd == "backtest":
        return cmd_backtest(*map(int, a.rounds.split("-")))
    if a.cmd == "fit":
        return cmd_fit()
    return cmd_rank(a.module, a.n, a.skip, a.why, a.min_al, a.max_al)


if __name__ == "__main__":
    main(sys.argv[1:])
