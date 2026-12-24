"""sdk_surface (g6t926, tool:fsdkedge): the CTR-SDK boundary of the game, as a ranked work list for the native port.

Every function of the work scope (game + lib-nw) is scanned once for its bl/blx targets; a target whose scope class
is sdk / sdk-svc / sdk-ipc / thumb-runtime / online / online-touch is an EDGE function: the port must supply it (or
compile its matched source when it is pure). Per edge function, from the GAME BINARY ONLY:
  callers / sites   distinct calling work functions, call sites
  svc, tls          kernel calls (svc numbers) and thread-local reads of the function and its direct callees; reach = svc
                    kinds reachable through any chain of direct calls (indirect calls are not followed); tls = the
                    command buffer (mrc p15,0,rX,c13,c0,3), ipc = command headers stored before svc 0x32
  names             matched mangled symbol, vtable membership -> RTTI class (cache/classgraph), pool strings
  family            namespace of the nearest named SDK neighbours in link order (objects of one library are contiguous),
                    or of the function's own name / RTTI class / strings
  proto             what the drafters use today (m2c_draft.protos: matched source, Ghidra + paramcount + protofuse +
                    stackargs, shared headers), overridden by config/g6/sdk_names.tsv (hand-identified, evidence there)
  action            compile-as-is (no kernel call of its own or one call away), host-libc, reimplement:<layer>
                    (os-sync, os-thread, os-time, os-memory, ipc-services, host-files ...), stub, drop-online;
                    rows are ranked by callers, the network surface last (offline first)
Names are mangled symbols / RTTI names found in the binary, or DESCRIPTIVE (marked ~) from behaviour; svc names are
the public kernel call numbers. No SDK source is used. Nothing here decompiles an SDK body.
  python3 -I tools/g6/sdk_surface.py census            # scan (cached by scope key), write config/g6/sdk_surface.tsv
  python3 -I tools/g6/sdk_surface.py show ADDR...      # evidence of one edge function (hex rev2 address)
  python3 -I tools/g6/sdk_surface.py header            # write include/sdk/sdk_surface.h from config/g6/sdk_names.tsv
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t2873
import collections, csv, hashlib, pickle, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
CACHE = Path(f"{_G6_ROOT}/cache/sdk_surface")
OUT = ROOT / "config" / "g6" / "sdk_surface.tsv"
NAMES = ROOT / "config" / "g6" / "sdk_names.tsv"
HEADER = ROOT / "include" / "sdk" / "sdk_surface.h"
VER = "as-rev2"
WORK = tuple(sorted(WORK_CLASSES))
EDGE = ("sdk", "sdk-svc", "sdk-ipc", "thumb-runtime", "online", "online-touch", "pead-unused", "compiler-runtime")
# public kernel call numbers (the svc instruction's immediate): the port's kernel layer
SVC = {0x01: "ControlMemory", 0x02: "QueryMemory", 0x03: "ExitProcess", 0x08: "CreateThread", 0x09: "ExitThread",
       0x0A: "SleepThread", 0x0B: "GetThreadPriority", 0x0C: "SetThreadPriority", 0x13: "CreateMutex",
       0x14: "ReleaseMutex", 0x15: "CreateSemaphore", 0x16: "ReleaseSemaphore", 0x17: "CreateEvent",
       0x18: "SignalEvent", 0x19: "ClearEvent", 0x1A: "CreateTimer", 0x1B: "SetTimer", 0x1C: "CancelTimer",
       0x1D: "ClearTimer", 0x1E: "CreateMemoryBlock", 0x1F: "MapMemoryBlock", 0x20: "UnmapMemoryBlock",
       0x21: "CreateAddressArbiter", 0x22: "ArbitrateAddress", 0x23: "CloseHandle", 0x24: "WaitSynchronization1",
       0x25: "WaitSynchronizationN", 0x27: "DuplicateHandle", 0x28: "GetSystemTick", 0x2A: "GetSystemInfo",
       0x2B: "GetProcessInfo", 0x2D: "ConnectToPort", 0x32: "SendSyncRequest", 0x35: "GetProcessId",
       0x37: "GetThreadId", 0x38: "GetResourceLimit", 0x39: "GetResourceLimitLimitValues",
       0x3A: "GetResourceLimitCurrentValues", 0x3C: "Break", 0x3D: "OutputDebugString"}
FAM = [(r"N2nn2fs|fs_", "fs"), (r"N2nn2os|os_", "os"), (r"N2nn(2gx|2gr|4ulcd|3gxl)|gx_|gr_", "gx"),
       (r"N2nn3hid|hid_", "hid"), (r"N2nn(3snd|3dsp|4csnd)|snd_|dsp_", "snd"), (r"N2nn4math|math_", "math"),
       (r"N2nn3fnd|fnd_", "heap"), (r"N2nn(6applet|3apt)|applet_|apt_", "applet"), (r"N2nn3cfg|cfg_", "cfg"),
       (r"N2nn3ptm|ptm_", "ptm"), (r"N2nn3srv|srv_", "srv"), (r"N2nn(3dbg|3err)|dbg_|err_", "dbg"),
       (r"N2nn4util|util_", "util"), (r"N2nn4font|font_", "font"), (r"N2nn2cx|cx_", "cx"), (r"N2nn2ro|ro_", "ro"),
       (r"N2nn2pl|pl_", "pl"), (r"N2nn3svc|svc_", "svc"), (r"N2nn(3mic|6camera|3y2r|2ir|3nfp|4extd)", "device"),
       (r"N2nn(2ac|3ndm|7friends|4boss|4http|6socket|3ssl|3uds|3nex|3act|3cec|4news|2ec|5olv|3dlp|3rdt|3nim|2am)|"
        r"N2nn3nex|3nex|6netapp|6gflnet", "online"),
       (r"N4__rw|St\d|N3std|__cxxabi|__aeabi|N10__cxxabiv", "libc"), (r"N2nw", "nw")]
ACTION = {"fs": "reimplement:host-files (romfs dir, save dir, sdmc dir)", "os": "reimplement:host-threads",
          "gx": "reimplement:gpu (command list -> host renderer)", "hid": "reimplement:host-input",
          "snd": "reimplement:host-audio", "math": "compile-as-is", "heap": "compile-as-is",
          "applet": "stub (single process, no HOME menu)", "cfg": "stub (settings file)", "ptm": "stub (battery, pedometer)",
          "srv": "reimplement:ipc-router (service name -> backend)", "dbg": "host-libc (stderr, abort)",
          "util": "compile-as-is", "font": "compile-as-is (shared font from user dump)", "cx": "compile-as-is",
          "ro": "drop (modules linked statically)", "pl": "stub (shared font, play coins)",
          "svc": "reimplement:kernel-shim", "device": "stub (no camera/mic/ir)", "online": "drop-online",
          "libc": "host-libc", "nw": "compile-as-is"}


NESTED = re.compile(r"(?:^|[ZI_ ])N(?:K)?(\d+)")


def family(text):
    """API family of a mangled / RTTI name or SDK source string: the nn:: table, else the game's own namespace
    (gfl::grp -> "gfl::grp", battleinst -> "game::battleinst"): code the port compiles, not an SDK surface"""
    for rx, f in FAM:
        if re.search(rx, text):
            return f
    m = NESTED.search(text)
    if not m:
        return ""
    i = m.end() - len(m.group(1)); parts = []
    while len(parts) < 2:
        d = re.match(r"\d+", text[i:])
        if not d:
            break
        n = int(d.group(0)); j = i + len(d.group(0))
        parts.append(text[j:j + n]); i = j + n
    if not parts or not re.fullmatch(r"[A-Za-z_]\w*", parts[0]) or parts[0].startswith(("_GLOBAL", "Unk_")):
        return ""               # Unk_*: our own placeholder class names in matched symbols, not names from the binary
    if parts[0] == "nn":
        return "nn::" + parts[1] if len(parts) > 1 else "nn"
    if parts[0] == "gfl":
        return "gfl::" + parts[1] if len(parts) > 1 and parts[1][:1].islower() else "gfl"
    return "game::" + parts[0]


def layer(svc, tls):
    """the host layer behind a set of kernel calls (the first group that fits)"""
    s = set(svc)
    if 0x32 in s:
        return "ipc-services"
    if s & {0x08, 0x09, 0x0B, 0x0C, 0x35, 0x37}:
        return "os-thread"
    if s & {0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x21, 0x22, 0x24, 0x25}:
        return "os-sync"
    if s & {0x0A, 0x28, 0x1A, 0x1B, 0x1C, 0x1D}:
        return "os-time"
    if s & {0x01, 0x02, 0x1E, 0x1F, 0x20}:
        return "os-memory"
    if s & {0x03, 0x3C, 0x3D}:
        return "os-debug"
    if s:
        return "os-handle"
    return "os-thread (thread-local block)" if tls else ""


def modof(w):
    return w.split(":")[0] if ":" in w else "code.bin"


def scope():
    sc, by = {}, {}
    for nm in ("scope_matched.tsv", "scope.tsv"):
        for r in csv.DictReader(open(ROOT / "config" / nm), delimiter="\t"):
            sc[r["where"]] = r; by[(modof(r["where"]), int(r["rev2"], 16))] = r
    return sc, by


def scan(job):
    """one function: calls, svc numbers, tls read, pool strings, ipc header candidates"""
    where, body, mode = job
    try:
        import match, calltax
        image, addr, _ = match.locate(where)
        code = image.bytes(addr, body)
        calls = [k for _, k in calltax.game_calls(image, code, addr, tails=True)] if mode == "arm" else []
        svc, tls, strs, ipc = set(), False, [], []
        if mode == "arm":
            for off in range(0, len(code) & ~3, 4):
                w = int.from_bytes(code[off:off + 4], "little")
                if (w & 0xFFFFFF00) == 0xEF000000:
                    svc.add(w & 0xFFFFFF)
                elif (w & 0xFFFF0FFF) == 0xEE1D0F70:
                    tls = True
                elif image.name == "code.bin" and 0x00100000 <= w < 0x00800000 and not image.in_code(w):
                    try:
                        s = image.bytes(w, 48).split(b"\0")[0]
                    except Exception:
                        continue
                    if len(s) >= 4 and all(32 <= c < 127 for c in s):
                        strs.append(s.decode())
                elif tls and (w >> 16) and (w >> 16) < 0x1000 and not (w & 0xF000) and (w & 0xFFFF) < 0x1000:
                    ipc.append(w)
        else:
            for off in range(0, len(code) & ~1, 2):
                h = int.from_bytes(code[off:off + 2], "little")
                if (h >> 8) == 0xDF:
                    svc.add(h & 0xFF)
        return where, calls, sorted(svc), tls, strs[:4], ipc[:3]
    except Exception as e:
        return where, repr(e)[:100], [], False, [], []


def rtti_of_functions():
    """{(module, rev2 start): RTTI class name} from vtables.csv + the classgraph cache (vtable -> type_info name)"""
    out = {}
    try:
        cg = pickle.load(open(f"{_G6_ROOT}/cache/classgraph_%s.pkl" % VER, "rb"))["found"]
    except OSError:
        return out
    vt = {}
    for mod, v in cg.items():
        names, tabs = v[0], v[1]
        for t in tabs:
            ref = t[2]
            if ref[0] == "here" and ref[1] in names:
                vt[(mod, t[0])] = names[ref[1]][0]
    near = collections.defaultdict(list)
    for (mod, a), n in vt.items():
        near[mod].append((a, n))
    for m in near:
        near[m].sort()
    import bisect
    for r in csv.DictReader(open(ROOT / "config" / VER / "vtables.csv")):
        if ":" not in r["target"]:
            continue
        tm, ta = r["target"].split(":")
        lst = near.get(r["module"], [])
        a = int(r["vtable"], 16)
        i = bisect.bisect_right(lst, (a + 8, "~")) - 1
        if 0 <= i and a - lst[i][0] <= 8 and abs(a - lst[i][0]) <= 8:
            out.setdefault((tm, int(ta, 16)), lst[i][1])
    return out


def load():
    """the cached scan of every scope function (one parse per scope state)"""
    key = hashlib.sha1(b"".join((ROOT / "config" / n).read_bytes() for n in ("scope.tsv", "scope_matched.tsv"))).hexdigest()[:12]
    p = CACHE / ("scan_v2_%s.pkl" % key)         # v2: svc immediates below 0x100 only
    if p.exists():
        return pickle.load(open(p, "rb"))
    import multiprocessing, poolsize
    from concurrent.futures import ProcessPoolExecutor
    sc, by = scope()
    jobs = [(w, int(r["body"]), r["mode"]) for w, r in sc.items() if 0 < int(r["body"]) < 1 << 17]
    n = min(4, poolsize.workers(400, items=len(jobs)))
    res = {}
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork")) as ex:
        for x in ex.map(scan, jobs, chunksize=128):
            res[x[0]] = x[1:]
    CACHE.mkdir(parents=True, exist_ok=True)
    pickle.dump(res, open(p, "wb"))
    return res


def build():
    t0 = time.time()
    sc, by = scope()
    res = load()
    print("scan %d functions %.1f s" % (len(res), time.time() - t0)); t1 = time.time()
    imp = {}
    for r in csv.DictReader(open(ROOT / "config" / VER / "imports.csv")):
        imp[(r["module"], int(r["stub"], 16))] = (r["tmodule"], int(r["target"], 16))
    matched = {r["where"]: r for r in csv.DictReader(open(ROOT / "config" / VER / "matched.csv"))}
    main_of = {}
    for r in csv.DictReader(open(ROOT / "config" / VER / "functions.csv")):
        main_of[(r["module"], int(r["start"], 16))] = r["main"]

    def target(mod, k):
        a = k[2] if k[0] == "i" else k[1]
        return imp.get((mod, a), (mod, a))
    graph, callers, sites = {}, collections.defaultdict(set), collections.Counter()
    for w, (calls, svc, tls, strs, ipc) in res.items():
        if isinstance(calls, str):
            continue
        mod = modof(w); r = sc[w]
        ts = [target(mod, k) for k in calls]
        graph[(mod, int(r["rev2"], 16))] = ts
        if r["class"] in WORK:
            for t in ts:
                callers[t].add(w); sites[t] += 1
    info = {(modof(w), int(sc[w]["rev2"], 16)): v for w, v in res.items() if not isinstance(v[0], str)}
    memo = {}

    def reach(k, depth=0):
        """(svc set, tls) reachable from k"""
        if k in memo:
            return memo[k]
        memo[k] = (frozenset(), False)          # cycle guard
        v = info.get(k)
        if not v:
            return memo[k]
        s, t = set(v[1]), v[2]
        if depth < 12:
            for c in graph.get(k, ()):
                if c != k:
                    cs, ct = reach(c, depth + 1); s |= cs; t = t or ct
        memo[k] = (frozenset(s), t)
        return memo[k]
    sys.setrecursionlimit(10000)

    def ipcs(k, depth):
        """command-header candidates (pool words shaped id<<16 | sizes) of the thread-local readers within 3 calls"""
        v = info.get(k)
        out = set()
        if v and v[4] and (0x32 in v[1] or any(0x32 in info.get(c, ((), ()))[1] for c in graph.get(k, ()))):
            out = set(v[4])         # only a function that sends the request itself (svc 0x32 here or one call away)
        if depth < 3:
            for c in graph.get(k, ()):
                if c != k:
                    out |= ipcs(c, depth + 1)
        return out
    rtti = rtti_of_functions()
    # anchors in link order: named code.bin functions (mangled symbol, RTTI class, SDK source-path strings)
    anchors = []
    for k, r in by.items():
        if k[0] != "code.bin":
            continue
        txt = " ".join(filter(None, [matched.get(r["where"], {}).get("symbol", "") if matched.get(r["where"], {}).get("symbol", "").startswith("_Z") else "",
                                     rtti.get(k, ""), " ".join(info.get(k, ([], [], 0, [], []))[3]),
                                     r["why"] if r["why"].startswith("name order") else ""]))
        f = family(txt)
        if f:
            anchors.append((k[1], f, txt[:50]))
    anchors.sort()
    import bisect
    hand = {}
    if NAMES.exists():
        for r in csv.DictReader(open(NAMES), delimiter="\t"):
            hand[int(r["rev2"], 16)] = r
    rows = []
    for k, ws in callers.items():
        r = by.get(k)
        if not r or r["class"] not in EDGE:
            continue
        v = info.get(k, ([], [], False, [], []))
        far, fartls = reach(k)
        # near: the function's own svc / thread-local read, or those of a direct callee (a wrapper one call away)
        svc, tls = set(v[1]), v[2]
        for c in graph.get(k, ()):
            cv = info.get(c)
            if cv:
                svc |= set(cv[1]); tls = tls or cv[2]
        sym = matched.get(r["where"], {}).get("symbol", "")
        own = " ".join(filter(None, [sym if sym.startswith("_Z") else "", rtti.get(k, ""), " ".join(v[3])]))
        fam, ev = family(own), "own" if family(own) else ""
        if not fam and k[0] == "code.bin":
            i = bisect.bisect_left(anchors, (k[1],))
            lo = anchors[i - 1] if i else None; hi = anchors[i] if i < len(anchors) else None
            if lo and hi and lo[1] == hi[1] and hi[0] - lo[0] < 0x4000:
                fam, ev = lo[1], "link order %08X..%08X" % (lo[0], hi[0])
            elif lo and hi:
                fam, ev = "", "between %s@%08X and %s@%08X" % (lo[1], lo[0], hi[1], hi[0])
        if r["class"].startswith("online"):
            fam = "online"
        elif r["class"] == "thumb-runtime" and not fam:
            fam = "libc"
        elif r["class"] == "sdk-svc" and not fam:
            fam = "svc"
        h = hand.get(k[1]) if k[0] == "code.bin" else None
        if not h and r["class"] == "sdk-svc" and len(v[1]) == 1 and int(r["body"]) <= 24:
            h = {"name": "~svc::" + SVC.get(v[1][0], "%02X" % v[1][0]), "family": "svc", "evidence": "svc 0x%02X wrapper" % v[1][0],
                 "proto": "", "does": "kernel call 0x%02X" % v[1][0], "action": ""}
        if h and h["family"]:
            fam, ev = h["family"], "hand: " + h["evidence"]
        hdrs = sorted(ipcs(k, 0))[:4] if 0x32 in far else []
        if not fam and hdrs and all(x >> 24 == 0x08 for x in hdrs):
            fam, ev = "fs", "ipc headers 08xxxxxx (file-server command range)"
        pure = not far and not fartls
        near = bool(svc) or tls
        if fam == "online":
            act = "drop-online"
        elif pure:
            act = "host-libc" if fam == "libc" else "compile-as-is (pure: no kernel call reachable)"
        elif not near:
            act = "compile-as-is (kernel only through callees: %d svc kinds%s)" % (len(far), ", tls" if fartls else "")
        elif fam in ACTION and fam != "svc":
            act = ACTION[fam]
        else:
            act = "reimplement:" + layer(svc, tls)
        rows.append({"rev2": "%s:%08X" % k if k[0] != "code.bin" else "%08X" % k[1], "main": main_of.get(k, ""),
                     "callers": len(ws), "sites": sites[k], "class": r["class"], "body": r["body"],
                     "matched": "1" if where_matched(matched, r) else "0", "family": fam, "family_evidence": ev,
                     "name": (h["name"] if h else "") or (sym if sym.startswith("_Z") else "") or ("~" + rtti[k] + "::vf" if k in rtti else ""),
                     "svc": ",".join("%02X:%s" % (x, SVC.get(x, "?")) for x in sorted(svc)[:8]), "tls": "1" if tls else "0",
                     "reach": "%d%s" % (len(far), "+tls" if fartls else ""),
                     "ipc": ",".join("%08X" % x for x in hdrs), "strings": " | ".join(v[3])[:80],
                     "proto": h["proto"] if h else "", "does": h["does"] if h else "", "action": (h["action"] if h and h["action"] else act)})
    # offline first: the network surface (drop-online) goes to the end of the list
    rows.sort(key=lambda x: (x["action"] == "drop-online", -x["callers"], -x["sites"], x["rev2"]))
    print("edge %d functions, %d sites, build %.1f s" % (len(rows), sum(x["sites"] for x in rows), time.time() - t1))
    return rows


def where_matched(matched, r):
    return r["where"] in matched


COLS = ["rev2", "main", "callers", "sites", "class", "body", "matched", "family", "family_evidence", "name", "proto",
        "does", "action", "svc", "tls", "reach", "ipc", "strings"]


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else "census"
    if cmd in ("census", "show"):
        rows = build()
        if cmd == "show":
            want = {a.upper().replace("0X", "").zfill(8) for a in sys.argv[2:]}
            for x in rows:
                if x["rev2"] in want:
                    print("\n".join("  %-16s %s" % (c, x[c]) for c in COLS)); print()
            return
        with open(OUT, "w", newline="") as f:
            w = csv.DictWriter(f, COLS, delimiter="\t", lineterminator="\n"); w.writeheader(); w.writerows(rows)
        c = collections.Counter(); s = collections.Counter(); a = collections.Counter(); asites = collections.Counter()
        for x in rows:
            c[x["family"] or "?"] += 1; s[x["family"] or "?"] += x["sites"]
            k = x["action"].split(" (")[0]; a[k] += 1; asites[k] += x["sites"]
        print("action: functions / sites")
        for k, n in a.most_common():
            print("  %-44s %5d %6d" % (k, n, asites[k]))
        print("family: functions / sites")
        for f, n in c.most_common():
            print("  %-8s %5d %6d" % (f, n, s[f]))
        print("named %d, hand-identified %d, matched %d" % (sum(1 for x in rows if x["name"]), sum(1 for x in rows if x["does"]), sum(1 for x in rows if x["matched"] == "1")))
        print("wrote", OUT)
    elif cmd == "header":
        write_headers()
    elif cmd == "callers":
        # WHEREs of the work-scope callers of the given rev2 addresses (code.bin), one per line
        sc, by = scope(); res = load()
        want = {int(a, 16) for a in sys.argv[2:]}
        imp = {}
        for r in csv.DictReader(open(ROOT / "config" / VER / "imports.csv")):
            if r["tmodule"] == "code.bin":
                imp[(r["module"], int(r["stub"], 16))] = int(r["target"], 16)
        for w, v in res.items():
            if isinstance(v[0], str) or sc[w]["class"] not in WORK:
                continue
            mod = modof(w)
            for k in v[0]:
                a = k[2] if k[0] == "i" else k[1]
                if (imp.get((mod, a)) if mod != "code.bin" else a) in want:
                    print(w); break


MARK = "// generated by tools/g6/sdk_surface.py header from config/g6/sdk_names.tsv (g6t926)"


def write_headers():
    """include/proto/sub_<main>.h (the one-declaration convention protos.table / calleeproto / argfix167 read) for the
    sdk_names.tsv rows flagged header=1. A header written by someone else is kept and reported."""
    n = kept = 0
    for r in csv.DictReader(open(NAMES), delimiter="\t"):
        if r["header"] != "1" or not r["proto"]:
            continue
        name = "sub_" + r["main"]
        assert re.search(r"\b%s\(" % name, r["proto"]) and r["proto"].endswith(";"), r["proto"]
        p = ROOT / "include" / "proto" / (name + ".h")
        g = "INCLUDE_PROTO_%s_H" % name.upper()
        inc = "types.h"
        if re.search(r"\b(Vec[234]|Mtx3[34]f?|Mtx44)\b", r["proto"]):
            inc = "MathTypes.h"     # g6t933: the float math helpers take the shared vector/matrix types
        elif re.search(r"\bTimeSpan\b", r["proto"]):
            inc = "TimeSpan.h"      # g6t2727: by value, an s64 parameter makes armcc keep a literal span in a saved register
        text = "%s\n// %s: %s\n// evidence: %s\n#ifndef %s\n#define %s\n\n#include \"%s\"\n\n%s\n\n#endif\n" % (
            MARK, r["name"], r["does"], r["evidence"], g, g, inc, r["proto"])
        if p.exists() and MARK not in p.read_text():
            kept += 1; print("kept foreign header", p.name); continue
        if not p.exists() or p.read_text() != text:
            p.write_text(text); n += 1
    print("headers written %d, foreign kept %d" % (n, kept))


if __name__ == "__main__":
    main()
