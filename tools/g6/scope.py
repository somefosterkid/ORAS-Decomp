"""scope: which unmatched functions are port-relevant game code, which are library or online.

  python -I tools/g6/scope.py [--out config/scope.tsv]

every unmatched game function of Rev 2 (the filter of queues.py: library game / game? / unknown,
not an import stub, has a v1.4 address, not in config/as-rev2/matched.csv) gets ONE class:

  thumb-runtime  Thumb code (the game is all ARM; only the compiler/SDK runtime is Thumb)
  sdk-svc        holds an svc instruction (a CTR kernel call wrapper)
  sdk-ipc        reads the thread-local area (mrc p15 c13,c0,3: the IPC command buffer)
  sdk            a pool string names the CTR SDK (its source paths), or only SDK/online/CRT code
                 calls it, or it sits between two SDK functions (the linker keeps a library together)
  veneer         a linker stub 'ldr pc, [pc, #-4]' (no source makes it; g6t413), before the other rules' verdicts
  fragment       a body that jumps past its listed end to a non-start (Ghidra cut one function in two)
  online         gflnet/NEX/http/boss/cecd strings, a module of the online features (evidence in
                 the report), or only online code calls it
  online-touch   game code in another module that calls an online function (glue; held back)
  lib-nw         g6t800: NintendoWare (nw::) by vtable RTTI / name order, or between two nw:: functions: NEEDED
  pawn           g6t800: a Pawn/AMX C function (matched source or kept draft defines amx_* / n_*): not needed
  lib-pead       g6t2873: pead (Nintendo's base library, address runs below): NEEDED, its own library line
  pead-unused    g6t2873: pead's stream formats and number parser: not needed
  compiler-runtime  g6t2873: the body is armcc's own helper (ARMCC_HELPERS): the compiler emits it, no source is written
  game           port-relevant game code: what workers get

Features (bytes of every function, calls, pool strings) are parsed once and cached in
$G6_ROOT/cache/scope_feat_KEY.pkl, KEY = size+mtime of the inputs.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import bisect
import bisect
import collections
import csv
import hashlib
import io
import os
import pickle
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "tools"))
import ledger as ledgers
import ramdir
import timing
from workscope import WORK_CLASSES

VER = "as-rev2"
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SDK_STR = re.compile(r"CTR_SDK|hudson|Sources[\\/]Libraries")
NET_STR = re.compile(r"gflnet|GFLNET|nn::nex|nintendowifi|^https?:|^boss:|^cecd:|UdsNode|nn::ac|Beacon|Wireless|P2p|PiaAdapter|IrAdapter|IrP2p", re.I)


TYPEINFO = re.compile(rb"(?<![\x20-\x7e])(N\d+[A-Za-z0-9_]*E)\x00")
# namespaces of the online features: netapp (the network applications), gflnet (the engine's net
# layer), nn::nex (NEX, the online service client), wifi/boss (BOSS: background downloads)
ONLINE_TI = re.compile(rb"^N(6netapp|6gflnet|2nn3nex|2nn3pia|2nn3ssl|2nn4http|2nn6socket|2nn7friends|2nn2ac|2nn4boss|2nn3nim|2nn3act|2nn3ndm)|4wifi|4boss")
ONLINE_RATIO = 0.3     # a module is an online module when this share of its type_info names is online


def starts_overlay(rows):
    """g6t889: config/<main>/starts.d (tools/g6/addstart.py, the workers' function starts) applied to the functions.csv rows, as
    functable.table() does for match.py: a start at the main address of a row re-marks its mode when the line says thumb; a start
    inside a row cuts it (the row ends there, the new row runs to the old end; rev2 start = row start + the offset). Before this
    scope.py ignored starts.d: Thumb rows stayed ARM (1.3k phantom aligned) and a missed boundary kept a 1936-byte body."""
    import functable
    # only lines tagged "scope" in their comment: tools/g6/startverify.py tags the starts it verified on the Rev 2 bytes of both games
    # (g6t893: 996 of 1665; the rest are inside matched rows or lack a prologue/reference and stay uncut)
    extra = {}
    for path in sorted(functable.STARTS_D.glob("*.txt")) if functable.STARTS_D.is_dir() else []:
        for line in path.read_text(encoding="utf-8").splitlines():
            code, _, note = line.partition("#")
            parts = code.split()
            if len(parts) >= 2 and "scope" in note:
                extra.setdefault(parts[0], []).append((int(parts[1], 16), "thumb" if "thumb" in parts[2:] else "arm"))
    if not extra:
        return rows
    out = []
    by_mod = {}
    for r in rows:
        by_mod.setdefault(r["module"], []).append(r)
    for mod, rs in by_mod.items():
        have = {int(r["main"], 16): i for i, r in enumerate(rs) if r["main"] and r["kind"] != "stub"}
        for at, mode in extra.get(mod, []):                 # first the re-marks (the split below shifts the indexes)
            if at in have and mode == "thumb":
                rs[have[at]] = dict(rs[have[at]], mode="thumb")
        # g6t1610: the split is made in Rev 2 space. The place of a start is Image.translate (what match.py judges), not row start
        # + offset (wrong for "differs" rows); a place where a row already starts is no new function; one in a gap gets its own row.
        im = None
        starts = {int(r["start"], 16) for r in rs}
        # g6t2071: AT mirrors the start of each row of RS; the row below a place was found by parsing every row for every start
        # (starts x rows: 5 s of CPU on code.bin)
        ats = [int(r["start"], 16) for r in rs]
        ordered = all(a <= b for a, b in zip(ats, ats[1:]))

        def last_below(p, keep=lambda i: True):
            """the index of the row with the highest start under P (the last of equal starts), -1 when none"""
            if ordered:
                return next((i for i in range(bisect.bisect_left(ats, p) - 1, -1, -1) if keep(i)), -1)
            return max(((v, i) for i, v in enumerate(ats) if v < p and keep(i)), default=(0, -1))[1]
        for at, mode in sorted(extra.get(mod, [])):
            if at in have:
                continue
            try:
                import config
                im = im or config.Image(mod, VER)
                p = im.translate(at)
            except Exception:
                continue
            if p in starts:
                continue
            i = last_below(p)
            r = rs[i] if i >= 0 else next(x for x in rs if x["main"])
            s, e, body = int(r["start"], 16), int(r["end"], 16), int(r["body"])
            if p >= e and (r["kind"] == "stub" or not r["main"]):     # a gap behind a linker stub: template = the last real row
                j = last_below(p, lambda k: rs[k]["kind"] != "stub" and rs[k]["main"])
                t = rs[j] if j >= 0 else next((x for x in rs if x["kind"] != "stub" and x["main"]), None)
                if t is None:
                    continue
                r = t
            elif p < e and r["kind"] == "stub" and r["main"]:     # functions behind a veneer inside its (too long) row: their own, game?
                rs[i] = dict(r, end="%08X" % p, body=str(min(body, p - s)))
                r, body = dict(r, kind="-", library="game?"), 0
                entry = functable.table().get(mod, {}).get(at)
                if not entry:
                    continue
                size = min([entry[0] - at, e - p] + [x - p for x in starts if x > p])
                starts.add(p)
                rs.insert(i + 1, dict(r, start="%08X" % p, end="%08X" % e, main="%08X" % at, body=str(size), mode=mode, name=""))
                ats.insert(i + 1, p)
                continue
            elif p < e and not r["main"]:
                continue
            if p < e and p >= s:
                cut = p - s
                rs[i] = dict(r, end="%08X" % p, body=str(min(body, cut)))
                size = body - cut if body > cut else e - p
            else:
                entry = functable.table().get(mod, {}).get(at)
                if not entry:
                    continue
                size = min([entry[0] - at] + [x - p for x in starts if x > p])
                e = p + size
            starts.add(p)
            rs.insert(i + 1, dict(r, start="%08X" % p, end="%08X" % e, main="%08X" % at, body=str(size), mode=mode, name=""))
            ats.insert(i + 1, p)
        out += rs
    return out


def read_csv(name):
    rows = list(csv.DictReader(open(ROOT / "config" / VER / name, encoding="utf-8", newline="")))
    return starts_overlay(rows) if name == "functions.csv" else rows


def thumb_calls(raw, start):
    """BL/BLX targets of a Thumb function (bl pairs)."""
    hs = struct.unpack(f"<{len(raw) // 2}H", raw[: len(raw) // 2 * 2])
    out = []
    for i in range(len(hs) - 1):
        a, b = hs[i], hs[i + 1]
        if a >> 11 == 0x1E and b >> 11 in (0x1F, 0x1D):
            off = ((a & 0x7FF) << 12) | ((b & 0x7FF) << 1)
            off = off - (1 << 23) if off & (1 << 22) else off
            out.append((start + i * 2 + 4 + off) & ~(1 if b >> 11 == 0x1D else 0))
    return out


def features():
    """{(module, start): dict(body, mode, svc, tls, strs, calls)} for every function; cached."""
    import config
    funcs = read_csv("functions.csv")
    imports = read_csv("imports.csv")
    import functable
    srcs = [ROOT / "config" / VER / "functions.csv", ROOT / "config" / VER / "imports.csv", ROOT / "orig" / VER / "exefs" / "code.bin"] \
        + (sorted(functable.STARTS_D.glob("*.txt")) if functable.STARTS_D.is_dir() else [])
    key = hashlib.sha1("|".join(f"{p.stat().st_size}:{int(p.stat().st_mtime)}" for p in srcs).encode() + b"v6").hexdigest()[:12]
    cache = ramdir.cache(G6 / "cache" / f"scope_feat_{key}.pkl")
    if cache.exists():
        return pickle.load(open(cache, "rb"))
    stubs = {(r["module"], int(r["stub"], 16)): (r["tmodule"], int(r["target"], 16)) for r in imports}
    mods = collections.defaultdict(list)
    for r in funcs:
        mods[r["module"]].append(r)
    starts = {m: sorted(int(r["start"], 16) for r in rs) for m, rs in mods.items()}

    def func_at(m, addr):
        s = starts.get(m)
        if not s:
            return None
        i = bisect.bisect_right(s, addr) - 1
        return (m, s[i]) if i >= 0 else None

    code = config.Image("code.bin", VER)
    strings = {}
    ro = code.data[code.ro - code.base: code.ro - code.base + code.ro_size]
    for m in re.finditer(rb"(?<![\x20-\x7e])[\x20-\x7e]{4,}\x00", ro):
        strings[m.start() + code.ro] = m.group()[:-1].decode()
    feat = {}
    for m, rs in mods.items():
        img = code if m == "code.bin" else config.Image(m, VER)
        for r in rs:
            s, body = int(r["start"], 16), int(r["body"])
            f = dict(body=body, mode=r["mode"], svc=0, tls=0, strs=[], calls=set(), kind=r["kind"])
            feat[(m, s)] = f
            if r["kind"] == "stub":
                continue
            raw = img.data[s - img.base: s - img.base + body]
            if r["mode"] == "thumb":
                for t in thumb_calls(raw, s):
                    c = func_at(m, t)
                    if c:
                        f["calls"].add(c)
                continue
            words = struct.unpack(f"<{len(raw) // 4}I", raw[: len(raw) // 4 * 4])
            pool = {}
            for i, w in enumerate(words):
                if w & 0x0F7F0000 == 0x051F0000:       # ldr rX, [pc, #n]: a literal-pool word
                    p = s + i * 4 + 8 + ((w & 0xFFF) if w & 0x00800000 else -(w & 0xFFF))
                    if s <= p < s + len(words) * 4:
                        pool[(p - s) // 4] = words[(p - s) // 4]
            for i, w in enumerate(words):
                if i in pool:
                    if m == "code.bin" and w in strings:
                        f["strs"].append(strings[w])
                    continue
                top = w >> 24
                if top == 0xEF and w & 0xFFFFFF < 0x100:
                    f["svc"] = 1
                elif w & 0x0FFF0FFF == 0x0E1D0F70:
                    f["tls"] = 1
                elif top >> 4 != 0xF and top & 0xF == 0xB or top & 0xFE == 0xFA:      # bl / blx imm
                    imm = w & 0xFFFFFF
                    imm = imm - 0x1000000 if imm & 0x800000 else imm
                    t = s + i * 4 + 8 + (imm << 2) + ((top & 1) << 1 if top >> 4 == 0xF else 0)
                    stub = stubs.get((m, t))
                    c = func_at(*stub) if stub else func_at(m, t)
                    if c and c != (m, s):
                        f["calls"].add(c)
    # per module: its type_info names (the game keeps RTTI) and how many are in an online namespace
    modev = {}
    for m in mods:
        if m != "code.bin":
            names = TYPEINFO.findall(config.Image(m, VER).data)
            modev[m] = (len(names), sorted({n.decode() for n in names if ONLINE_TI.search(n)}))
    feat["__modev__"] = modev
    pickle.dump(feat, open(cache, "wb"))
    return feat


# middleware namespaces by type_info name (nn::nex NEX, nn::pia PIA, SSL/HTTP/socket/friends/ac/boss/nim/act/ndm/uds)
ONLINE_CLS = re.compile(r"^N(2nn3nex|2nn3pia|2nn3ssl|2nn4http|2nn6socket|2nn7friends|2nn2ac|2nn4boss|2nn3nim|2nn3act|2nn3ndm|2nn3uds|2nn3nwm|6gflnet)")
NETAPP_CLS = re.compile(r"^N6netapp")      # online only when its callees reach online code (PSS UI stays game)
NEX_NAME = re.compile(r"Nex|Wifi")         # g6t310: a netapp class named for NEX / Wi-Fi is the online client itself


def class_seeds(feat):
    """{(code.bin, start): why}: virtual functions of every class whose type_info (or a direct base) is
    an online middleware class. Walks code.bin's type_info objects (vptr, name, [base]); a vtable is the
    words after a [offset-to-top, type_info] pair. Cached per code.bin."""
    import config
    p = ROOT / "orig" / VER / "exefs" / "code.bin"
    nst = sum(1 for k in feat if k[0] == "code.bin" and feat[k]["kind"] != "stub")
    cache = G6 / "cache" / f"scope_cls_{p.stat().st_size}_{int(p.stat().st_mtime)}_{nst}_v3.pkl"   # g6t386: keyed by the function count too
    if cache.exists():
        return pickle.load(open(cache, "rb"))
    img = config.Image("code.bin", VER)
    d, b = img.data, img.base
    W = struct.unpack(f"<{len(d) // 4}I", d[: len(d) // 4 * 4])
    end = b + len(d)
    ti = {}
    for i in range(len(W) - 1):
        n = W[i + 1]
        if b < n < end and b <= W[i] < end and d[n - b - 1] == 0:
            e = d.find(b"\0", n - b, n - b + 200)
            s = d[n - b: e]
            if re.fullmatch(rb"(N\d+[A-Za-z0-9_]*E|\d+[A-Za-z_][A-Za-z0-9_]*)", s):
                ti[b + 4 * i] = s.decode()
    onl = {}
    for a, s in ti.items():
        if ONLINE_CLS.match(s) or NETAPP_CLS.match(s):
            onl[a] = s
    for a, s in ti.items():                      # a direct base that is online
        i = (a - b) // 4
        if a not in onl and i + 2 < len(W) and W[i + 2] in onl:
            onl[a] = s + " (base " + onl[W[i + 2]] + ")"
    starts = {k[1] for k in feat if k[0] == "code.bin" and feat[k]["kind"] != "stub"}
    out = {}
    for j in range(1, len(W)):
        a = W[j]
        if a in onl and (W[j - 1] < 0x1000 or W[j - 1] > 0xFFFFF000):
            k = j + 1
            while k < len(W) and (W[k] & ~1) in starts:
                out[("code.bin", W[k] & ~1)] = ("N:" if NETAPP_CLS.match(onl[a]) else "") + onl[a]
                k += 1
    pickle.dump(out, open(cache, "wb"))
    return out


def canon(where):
    module, _, addr = where.rpartition(":")
    return (module or "code.bin", int(addr, 16))


def universe(matched=False):
    """the unmatched game functions (queues.py's filter), rows of functions.csv.
    g6t852: matched=True adds the matched rows too (r["matched"] = True) so --matched can class them."""
    done = {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config" / VER / "matched.csv", encoding="utf-8", newline=""))}
    rows = []
    for r in read_csv("functions.csv"):
        if r["library"] not in ("game", "game?", "") or r["kind"] == "stub" or not r["main"]:
            continue
        w = ("" if r["module"] == "code.bin" else r["module"] + ":") + "0x" + r["main"]
        r["matched"] = canon(w) in done
        if r["name"].startswith(("_ZN2nn", "_ZN2nw")):
            if not (matched and r["matched"]):
                continue
        elif r["matched"] and not matched:
            continue
        r["where"] = w
        rows.append(r)
    return rows


def read_anchors(path=None):
    """g6t1529: {(module, start)} of config/g6/scope_anchors.txt: places inside library code that anchor rule 2 although the function
    table lists no library row there any more (joined into the function before, or re-marked ARM)."""
    path = path or ROOT / "config" / "g6" / "scope_anchors.txt"
    if not path.exists():
        return set()
    parts = (line.partition("#")[0].split() for line in path.read_text(encoding="utf-8").splitlines())
    return {(p[0], int(p[1], 16)) for p in parts if p}


def between(order, cls, barrier, fam):
    """rule 2, the linker keeps a library together: unclassified code between two seeds of one family gets that family."""
    last, run = None, []
    for k in order:
        c = cls.get(k)
        if k in barrier and not c:
            last, run = None, []
        elif c and fam(c[0]):
            if last == fam(c[0]):
                for j in run:
                    cls[j] = (last, "between two " + last + " functions")
            last, run = fam(c[0]), []
        elif c:
            last, run = None, []
        else:
            run.append(k)


def classify(feat, rows, anchors=None):
    """{(module, start): (class, why)} for every function in rows (and the seeds of the rest)."""
    todo = {(r["module"], int(r["start"], 16)) for r in rows}
    cls = {}
    # 1. seeds, from the function's own bytes
    modev = feat.pop("__modev__")
    cseeds = {k: v for k, v in class_seeds(feat).items() if k in feat}
    netapp = {k for k, v in cseeds.items() if v.startswith("N:") and not NEX_NAME.search(v)}
    cseeds = {k: v for k, v in cseeds.items() if k not in netapp}
    for k, f in feat.items():
        if f["kind"] == "stub":
            continue
        s = " ".join(f["strs"])
        if f["mode"] == "thumb":
            cls[k] = ("thumb-runtime", "thumb")
        elif f["svc"]:
            cls[k] = ("sdk-svc", "svc")
        elif f["tls"]:
            cls[k] = ("sdk-ipc", "tls")
        elif k in cseeds:
            cls[k] = ("online", "class " + cseeds[k][:40])
        elif NET_STR.search(s):
            cls[k] = ("online", "string " + NET_STR.search(s).group()[:30])
        elif SDK_STR.search(s):
            cls[k] = ("sdk", "string CTR_SDK")
    # netapp::* (comm/validation/pgl/pss managers): online when its calls reach online code
    # (to a fixed point through other netapp functions); offline PSS UI stays game
    for _ in range(20):
        new = {k: ("online", "netapp calls online") for k in netapp if k not in cls
               and any(c in cls and cls[c][0] == "online" for c in feat[k]["calls"])}
        if not new:
            break
        cls.update(new)
    fam = lambda c: "online" if c == "online" else "sdk" if c in ("thumb-runtime", "sdk-svc", "sdk-ipc", "sdk") else None
    # barriers: code known to be the game's (matched, or a named game class)
    done = {canon(r["where"]) for r in csv.DictReader(open(ROOT / "config" / VER / "matched.csv", encoding="utf-8", newline=""))}
    by_main = {}
    for r in read_csv("functions.csv"):
        if r["main"]:
            by_main[(r["module"], int(r["start"], 16))] = r
    barrier = set()
    for k, r in by_main.items():
        w = ("" if r["module"] == "code.bin" else r["module"] + ":") + "0x" + r["main"]
        if r["library"] == "game":
            barrier.add(k)
    # 2. the linker keeps a library together: unclassified code between two seeds of one family
    anchors = read_anchors() if anchors is None else anchors
    virtual = {k for k in anchors if k not in feat}          # g6t1529: an address inside a joined function still anchors
    for k in anchors:
        if k not in cls:
            cls[k] = ("sdk", "library anchor (scope_anchors.txt)")
    order = sorted({k for k in feat if k[0] == "code.bin" and feat[k]["kind"] != "stub"} | {k for k in virtual if k[0] == "code.bin"})
    between(order, cls, barrier, fam)
    # 3. callers: code only library code calls is library code (to a fixed point)
    callers = collections.defaultdict(set)
    for k, f in feat.items():
        for c in f["calls"]:
            callers[c].add(k)
    for _ in range(20):
        new = {}
        for k in order:
            if k in cls or k in barrier or not callers.get(k):
                continue
            fs = {fam(cls[c][0]) if c in cls else None for c in callers[k]}
            if len(fs) == 1 and None not in fs:
                new[k] = (fs.pop(), "only " + (fam(cls[next(iter(callers[k]))][0]) or "") + " code calls it")
        if not new:
            break
        cls.update(new)
    # 3b. (g6t310) code.bin: game-looking code that calls an online function directly is glue (held back like the
    # CRO glue of rule 4); a run of such code's neighbours that call only SDK/online code (the NEX request
    # callbacks around netapp::rating, whose vtable has no type_info) is online itself
    for k in order:
        if k not in cls and k not in barrier and any(cls.get(c, ("",))[0] == "online" for c in feat[k]["calls"]):
            cls[k] = ("online-touch", "calls an online function")
    onl = lambda k: k in cls and cls[k][0] in ("online", "online-touch")
    libonly = lambda k: (k not in cls and k not in barrier and feat[k]["calls"]
                         and all(c in cls and fam(cls[c][0]) for c in feat[k]["calls"]))
    i = 0
    while i < len(order):
        j = i
        while j < len(order) and libonly(order[j]):
            j += 1
        if j > i and i > 0 and j < len(order) and onl(order[i - 1]) and onl(order[j]):
            for k in order[i:j]:
                cls[k] = ("online", "calls only SDK/online code, between online code")
        i = j + 1 if j > i else i + 1
    # 4. CRO modules: an online module (type_info evidence) is online whole; elsewhere a function
    # that calls an online function is glue (held back, not given to workers)
    onmods = {m for m, (n, o) in modev.items() if n and len(o) / n >= ONLINE_RATIO}
    for k in feat:
        if k[0] == "code.bin" or feat[k]["kind"] == "stub" or k in cls and cls[k][0] != "online":
            continue
        if k[0] in onmods:
            n, o = modev[k[0]]
            cls[k] = ("online", f"module {k[0]}: {len(o)}/{n} type_info names online")
        elif any(cls.get(c, ("",))[0] == "online" for c in feat[k]["calls"]):
            cls[k] = ("online-touch", "calls an online function")
    for k in virtual:
        cls.pop(k, None)
    cls["__modev__"] = (modev, onmods)
    cls["__netapp__"] = netapp
    return cls


LIB_NS = ("2nn", "2nw")                       # CTR SDK, NintendoWare: library code
KEEP_NS = ("6netapp", "6gflnet", "5xynet", "2mw")   # online / middleware namespaces: the other rules decide
WEAK_SDK = ("between two sdk functions", "only sdk code calls it")


def name_order(cls, rows, table=None):
    """g6t771: the image is laid out in mangled-name order (tools/g6/nameorder.py), so a function bracketed by two
    functions of one namespace is in that namespace.  A proven nn::/nw:: function that only the default rule made
    game becomes sdk (online when the namespace is an online one); a proven game-namespace function that only the
    weak sdk rules (neighbours, callers) made sdk becomes game.  Hard evidence (thumb, svc, tls, strings, type_info
    classes, online calls) is never overridden.  Returns {(module, start): (old class, new class)}."""
    if table is None:
        import nameorder
        table = nameorder.table(VER)
    moved = {}
    for r in rows:
        k = (r["module"], int(r["start"], 16))
        br = table.get(k)
        if not br or br[0] not in ("own", "class", "prefix") or not br[1]:
            continue
        top = br[1][0]
        lib = top in LIB_NS or top.startswith(("N2nn", "N2nw"))
        name = "N" + "".join(br[1])
        pf = "::".join(re.sub(r"^\d+", "", x) for x in br[1])
        old = cls.get(k, ("game", "no library evidence"))
        if lib and old[0] == "game":
            new = ("online" if ONLINE_TI.search(name.encode()) else "sdk", "name order: " + pf[:24])
        elif not lib and not top.startswith(KEEP_NS) and not top.startswith(("N6netapp", "N6gflnet")) \
                and old[0] == "sdk" and old[1] in WEAK_SDK:
            new = ("game", "name order: " + pf[:24])
        else:
            continue
        cls[k] = new
        moved[k] = (old[0], new[0])
    return moved


PAWN_DEF = re.compile(r'^extern "C" [\w ]+?[\s*]\b(amx_\w+|n_\w+)\([^;\n]*$', re.M)     # a definition, not a declaration
LIB_WEAK = WEAK_SDK + ("no library evidence",)


def evidence(cls, table=None, vt=None, G=None):
    """g6t800: {code.bin start: 'nw' | 'nn' | 'game'}: a function's own namespace evidence. A vtable slot owned by
    one class tree (its RTTI name), else a proven name-order bracket (own/class/prefix), else hard SDK/online
    evidence of classify (svc, tls, strings, type_info classes; not Thumb, nw:: has Thumb code) counts as 'nn'."""
    import nameorder
    if table is None:
        table = nameorder.table(VER)
    if vt is None:
        _, vt, G = nameorder.inputs(VER)
    ev = {}
    for a, c in nameorder.owners(vt, G).get("code.bin", {}).items():
        r = G[c].get("rtti") or ""
        if not r:
            continue                      # an Unk_ class without RTTI proves no namespace
        ev[a] = "nw" if r.startswith(("nw::", "N2nw")) else "nn" if r.startswith(("nn::", "N2nn")) else "game"   # classgraph rtti is demangled
    for (m, a), br in table.items():
        if m == "code.bin" and a not in ev and br[0] in ("own", "class", "prefix") and br[1]:
            t = br[1][0]
            ev[a] = "nw" if t == "2nw" or t.startswith("N2nw") else "nn" if t == "2nn" or t.startswith("N2nn") else "game"
    for k, c in cls.items():
        if isinstance(k, tuple) and k[0] == "code.bin" and k[1] not in ev and c[1] not in LIB_WEAK \
                and not c[1].startswith("name order") and c[0] in ("sdk", "sdk-svc", "sdk-ipc", "online"):      # Thumb code sits inside the nw:: bands too
            ev[k[1]] = "nn"
    return ev


def lib_split(cls, rows, ev, pawn=()):
    """g6t800 (NintendoWare is needed, the CTR SDK / Pawn are not): split the library code.
      lib-nw  a code.bin function whose own evidence is nw::, or whose nearest evidence below AND above are both
              nw:: (the linker keeps the nw objects together: bands 0x2E6E40-0x339B4C, 0x4B28D8-0x4C4470, ...)
      pawn    a function a matched source / kept draft defines as a Pawn/AMX C function (amx_*, n_*; g6t779)
    Only weak verdicts move (the sdk neighbour/caller rules, the default game rule, the name-order nw:: rule);
    hard evidence (thumb, svc, tls, strings, type_info, online calls) is never overridden.
    Returns {(module, start): (old class, new class)}."""
    es = sorted(ev)
    moved = {}
    for r in rows:
        k = (r["module"], int(r["start"], 16))
        old = cls.get(k, ("game", "no library evidence"))
        weak = old[1] in LIB_WEAK or old[1].startswith("name order")
        if not weak or k[0] != "code.bin" or old[0] not in ("sdk", "game"):
            continue
        a = k[1]
        if r["where"] in pawn:
            new = ("pawn", "Pawn/AMX " + pawn[r["where"]])
        elif ev.get(a) == "nw":
            new = ("lib-nw", "nw:: " + (old[1][12:52] if old[1].startswith("name order") else "vtable/name order"))
        elif a not in ev:
            i = bisect.bisect_left(es, a)
            if 0 < i < len(es) and ev[es[i - 1]] == "nw" and ev[es[i]] == "nw":
                new = ("lib-nw", "between two nw:: functions")
            else:
                continue
        else:
            continue
        cls[k] = new
        moved[k] = (old[0], new[0])
    return moved


def pawn_defs(match=None):
    """{where: function name}: rows whose matched source (config/as-rev2/matched.csv) or kept best draft defines a
    Pawn/AMX C function (amx_* / n_* with the Pawn header, g6t779)"""
    out = {}
    paths = []
    for r in read_csv("matched.csv"):
        paths.append((r["where"], ROOT / r["source"]))
    best = G6 / "cache" / "sweep" / "best.tsv"
    if best.exists():
        for r in csv.DictReader(open(best, encoding="utf-8", newline=""), delimiter="\t"):
            if r.get("path"):
                paths.append((r["where"], Path(r["path"])))
    for w, p in paths:
        try:
            t = p.read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        if "Pawn/" not in t:
            continue
        m = PAWN_DEF.search(t)
        if m:
            k = canon(w)
            out[("" if k[0] == "code.bin" else k[0] + ":") + "0x%08X" % k[1]] = m.group(1)
    return out


def veneers(match, rows):
    """{where}: game rows that are a linker veneer, 'ldr pc, [pc, #-4]' + the target word (g6t413). The linker makes
    them, so no source can produce them: their own class whatever the SDK-neighbour rule said (all 311 were sdk).
    A veneer is one ldr + its target word, a few chained ones at most."""
    out = set()
    for r in rows:
        if r["mode"] != "arm" or int(r["body"]) > 64:
            continue
        try:
            image, addr, main = match.locate(r["where"])
            if image.bytes(addr, 4) == b"\x04\xf0\x1f\xe5":
                out.add(r["where"])
        except BaseException:
            continue
    return out


# pead (Nintendo's base library, RTTI N4pead..): address runs in code.bin (as-rev2) around its vtables, a library line
# of its own. pead-unused: the text/binary stream formats and the number parser, built only by one static initializer
PEAD_UNUSED = ((0x3B8060, 0x3BA9C0), (0x569B9C, 0x56AF48))
# The third run ends behind its last pead vtable slot (g6t2873): the rows from 0x56AFC8 on have no pead evidence,
# call game functions and are used by game classes: they stay game
PEAD = ((0x3B7928, 0x3BD458), (0x4D3E28, 0x4D4668), (0x569B9C, 0x56AFC8))


def pead_split(cls, rows):
    """g6t2873 (): pead rows leave class game: lib-pead (worked on) / pead-unused (not)"""
    for r in rows:
        k = (r["module"], int(r["start"], 16))
        if k[0] != "code.bin" or cls.get(k, ("game",))[0] != "game":
            continue
        if any(a <= k[1] < b for a, b in PEAD_UNUSED):
            cls[k] = ("pead-unused", "pead stream format / number parser")
        elif any(a <= k[1] < b for a, b in PEAD):
            cls[k] = ("lib-pead", "pead address run")


# g6t2873: whole function bodies armcc 4.1 b1049 -O3 -Otime emits itself (one copy per image, called by bl)
ARMCC_HELPERS = {bytes.fromhex("002091e5043091e5002080e5043080e51eff2fe1"):     # ldr r2; ldr r3; str r2; str r3; bx lr
                 "__ARM_common_memcpy4_8"}


def compiler_helpers(match, rows):
    """{where: helper name}: rows whose whole body is one of ARMCC_HELPERS"""
    out = {}
    sizes = {len(b) for b in ARMCC_HELPERS}
    for r in rows:
        if r["mode"] != "arm" or int(r["body"]) not in sizes:
            continue
        try:
            image, addr, main = match.locate(r["where"])
            name = ARMCC_HELPERS.get(image.bytes(addr, int(r["body"])))
        except BaseException:
            continue
        if name:
            out[r["where"]] = name
    return out


# g6t2873 (g6t1776 / g6t1741): one NintendoWare float-curve template, include/Unk_FloatCurve.h
NW_FLOAT_CURVE = frozenset("0x" + a for a in (
    "00543EEC 005440CC 00544208 00544430 00544614 00544758 00544978 00544B70 "
    "0054703C 00547204 00547334 0054755C 00547740 0054787C 00547A9C 00547C94").split())


def input_key():
    """g6t654: sha1 of what scope.tsv is a function of: the function table (functions.csv, imports.csv) and the matched ledger, both games"""
    h = hashlib.sha1(b"scope-key-v7")       # g6t800: lib-nw / pawn split; g6t889: + starts.d; g6t2873: pead, runtime
    import functable
    for p in sorted(functable.STARTS_D.glob("*.txt")) if functable.STARTS_D.is_dir() else []:
        h.update(p.name.encode() + p.read_bytes())
    for v in ("as-rev2", "or-rev2"):
        for n in ("functions.csv", "imports.csv", "matched.csv", "vtables.csv"):
            p = ROOT / "config" / v / n
            h.update(p.read_bytes() if p.exists() else b"-")
    p = ROOT / "config" / "g6" / "scope_anchors.txt"           # g6t1529
    h.update(p.read_bytes() if p.exists() else b"-")
    p = ROOT / "config" / "g6" / "runtime_ranges.tsv"   # g6t2873
    h.update(p.read_bytes() if p.exists() else b"-")
    p = ROOT / "config" / "g6" / "handasm.txt"          # g6t1537
    h.update(p.read_bytes() if p.exists() else b"-")
    p = ROOT / "config" / "g6" / "classgraph.json"     # g6t771: name-order rule
    h.update(p.read_bytes() if p.exists() else b"-")
    return h.hexdigest()


def fragments(match, rows):
    """{where: reason} of the queued ARM functions that jump (b, beq...) from their listed body to
    an address past it that is no function start: Ghidra cut one function in two, the listed size
    is shorter than the code that runs on (the judge wants the whole function). a function that
    ends in a tail call to a real function start is no fragment."""
    import functable
    out, images, starts = {}, {}, {}
    for r in rows:
        module, _ = match.split_where(r["where"])
        body = int(r["body"])
        if body < 8 or r["mode"] == "thumb":
            continue
        if module not in images:
            image = images[module] = match.config.Image(module, match.config.VERSION)
            table = functable.table().get(module[:-4] if module.endswith(".cro") else module, {})
            starts[module] = {image.translate(a) for a in table}
        image, known = images[module], starts[module]
        start = int(r["rev2"], 16)
        try:
            words = struct.unpack(f"<{body // 4}I", image.bytes(start, body // 4 * 4))
        except struct.error:
            continue
        for i, w in enumerate(words):
            if (w >> 24) & 0xF != 0xA or w >> 28 == 0xF:
                continue
            imm = w & 0xFFFFFF
            imm = imm - 0x1000000 if imm & 0x800000 else imm
            target = start + i * 4 + 8 + (imm << 2)
            if start + body <= target < start + body + 0x1000 and target not in known:
                out[r["where"]] = f"fragment (branches to {target:08X} past its listed end {start + body:08X}, no function start there)"
                break
    return out


def out_of_scope():
    """g6t310: canonical wheres config/scope.tsv classes as online / online-touch / SDK (tools/g6/scope.py). """
    p = ROOT / "config" / "scope.tsv"
    if not p.exists():
        return set()
    with open(p, encoding="utf-8", newline="") as f:
        return {canon(r["where"]) for r in csv.DictReader(f, delimiter="\t") if r["class"] not in WORK_CLASSES}   # g6t800: workscope (veneer/fragment/pawn too)


def main():
    import argparse
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=str(ROOT / "config" / "scope.tsv"))
    ap.add_argument("--matched", action="store_true", help="g6t852: class the MATCHED rows too and write them to config/scope_matched.tsv (workscope.learn_class reads it)")
    ap.add_argument("--if-stale", action="store_true", help="g6t654: rebuild only when the function table or the matched ledger changed since config/scope.key")
    a = ap.parse_args()
    if a.if_stale:
        if input_key() == (ROOT / "config" / "scope.key").read_text().strip() if (ROOT / "config" / "scope.key").exists() else False:
            print("scope: up to date (config/scope.key)")
            return
    t0, c0 = time.time(), time.process_time()
    feat = features()
    t1 = time.time()
    rows = universe(a.matched)
    if a.matched and a.out == str(ROOT / "config" / "scope.tsv"):
        a.out = str(ROOT / "config" / "scope_matched.tsv")
    cls = classify(feat, rows)
    modev, onmods = cls.pop("__modev__")
    netapp = cls.pop("__netapp__")
    moved = name_order(cls, rows)
    split = lib_split(cls, rows, evidence(cls), pawn_defs())     # g6t800: lib-nw (needed) / pawn split
    pead_split(cls, rows)
    t2 = time.time()
    # fragments: of what is left as game code 
    import match
    q = [dict(where=r["where"], body=r["body"], mode=r["mode"], rev2=r["start"]) for r in rows
         if cls.get((r["module"], int(r["start"], 16)), ("game",))[0] in WORK_CLASSES]     # g6t800: work scope
    frag = fragments(match, q)
    venr = veneers(match, rows)
    t3 = time.time()
    import handasm
    hand = set(handasm.load())
    import runtimelib
    rt = runtimelib.ranges()
    helpers = compiler_helpers(match, rows)
    cnt, size = collections.Counter(), collections.Counter()
    for r in rows:
        k = (r["module"], int(r["start"], 16))
        c = cls.get(k, ("game", "no library evidence"))
        if r["where"] in venr:
            c = ("veneer", "linker stub: ldr pc, [pc, #-4]")
        elif r["where"] in frag:
            c = ("fragment", frag[r["where"]][:60])
        if c[0] in WORK_CLASSES and r["where"] in hand:      # g6t1537: no C++ can match it: out of every work list
            c = ("handasm", "config/g6/handasm.txt")
        if c[0] == "game" and runtimelib.label(r["where"], rt):   # g6t2873: armcc libm / software AES
            c = ("sdk", runtimelib.label(r["where"], rt))
        if c[0] == "game" and r["where"] in NW_FLOAT_CURVE:       # g6t2873: stays in work scope
            c = ("lib-nw", "NintendoWare float-curve template (include/Unk_FloatCurve.h)")
        if c[0] == "game" and r["where"] in helpers:              # g6t2873
            c = ("compiler-runtime", "body is armcc's " + helpers[r["where"]])
        if r["name"].startswith("_ZN2nw"):
            c = ("lib-nw", "nw:: symbol")     # g6t852: named rows (matched only reach here)
        elif r["name"].startswith("_ZN2nn"):
            c = ("sdk", "nn:: symbol")
        r["cls"] = c
        cnt[c[0]] += 1
        size[c[0]] += int(r["body"])
    out = Path(a.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    with io.StringIO() as f:            # g6t1423: written only when it changed
        f.write("where\trev2\tbody\tmode\tstatus\tclass\twhy\n")
        for r in sorted(rows, key=lambda r: (r["module"], int(r["start"], 16))):
            if a.matched and not r["matched"]:
                continue
            f.write("\t".join((r["where"], r["start"], r["body"], r["mode"], r["status"], r["cls"][0], r["cls"][1])) + "\n")
        ledgers.atomic(out, f.getvalue().encode())
    lines = [f"scope of {len(rows)} {'game-table (matched + unmatched)' if a.matched else 'unmatched'} functions, {sum(size.values())} bytes (Rev 2)", f"{'class':14} {'functions':>9} {'bytes':>9}"]
    lines += [f"{c:14} {cnt[c]:9} {size[c]:9}" for c in sorted(cnt, key=lambda c: -size[c])]
    ev = collections.Counter()
    for r in rows:
        if r["cls"][0] in ("online", "online-touch"):
            w = r["cls"][1]
            ev[(r["cls"][0], "class vtable (type_info name)" if w.startswith("class ") else "module type_info ratio" if w.startswith("module ") else w)] += 1
    na = collections.Counter()
    for k in netapp:
        c = cls.get(k, ("game",))[0]
        na[c] += 1
    lines.append("netapp:: class virtual functions by outcome: " + ", ".join(f"{c} {n}" for c, n in sorted(na.items())))
    lines.append("evidence per rule (class, rule: functions):")
    lines += [f"  {c} / {w}: {n}" for (c, w), n in sorted(ev.items(), key=lambda x: -x[1])]
    lines.append("online modules (type_info names in netapp/gflnet/nn::nex/pia/ssl/http/socket/friends/ac/boss/nim/act/ndm/wifi >= %.0f%%):" % (ONLINE_RATIO * 100))
    for m in sorted(onmods):
        n, o = modev[m]
        lines.append(f"  {m}: {len(o)}/{n} e.g. {o[0]}")
    lines.append("mixed, kept as game: " + ", ".join(f"{m} {len(o)}/{n}" for m, (n, o) in sorted(modev.items()) if o and m not in onmods))
    mv = collections.Counter(moved.values())
    lines.append("name order (g6t771) moved: " + ", ".join(f"{a}->{b} {n}" for (a, b), n in sorted(mv.items())))
    sv = collections.Counter(split.values())
    lines.append("library split (g6t800) moved: " + ", ".join(f"{a}->{b} {n}" for (a, b), n in sorted(sv.items())))
    lines.append(f"features {t1 - t0:.1f} s, classify {t2 - t1:.1f} s, fragments {t3 - t2:.1f} s")
    if Path(a.out) == ROOT / "config" / "scope.tsv":
        ledgers.atomic(ROOT / "config" / "scope.key", (input_key() + "\n").encode())
        try:
            import importmap      # g6t977: imports.csv follows scope/function-table changes
            importmap.refresh()
        except Exception as e:
            print("importmap refresh skipped:", str(e)[:100])
    ledgers.atomic(out.parent / ("scope_matched_summary.txt" if a.matched else "scope_summary.txt"), ("\n".join(lines) + "\n").encode())
    print("\n".join(lines))
    timing.log("scope", time.time() - t0, time.process_time() - c0, len(rows), f"game {cnt['game']} fns {size['game']} B")
    globals()["_rows"] = rows


if __name__ == "__main__":
    main()
