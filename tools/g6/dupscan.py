"""find classes/structs that are the same object under two names or layouts.

  python3 -I tools/g6/dupscan.py [-n N] [--all]      # ranked list (by matched functions in files that use them)
signals (all from the headers, cached in $G6_CACHE/dupscan4*.json by file content + tool code):
  same_name   one name defined with a body in two headers
  vtable      two names carrying the same vtable address (Unk_X_vtable_000E57E0 / '//vtable 000E57E0')
  layout      two types whose named members agree at every shared offset (>=3 shared, none in conflict,
              same polymorphic-or-not), found by computing member offsets with ARM sizes
  pointee     pointer members at one offset of two layout-equal classes that point to different types:
              those two types are the same object (propagated to a fixed point)
rank = number of //! matched-function markers in the src files that mention either name.
library: scan(root) -> list of dict(kind, a, b, evidence, score); lint_warn(root) -> text lines.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import json
import os
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import ramdir  # noqa: E402

ROOT = Path(os.environ.get("G6_ROOT_REPO", Path(__file__).resolve().parents[2]))
CACHE = Path(os.environ.get("G6_CACHE", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/cache"))
PRIM = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "int": 4,
        "float": 4, "unsigned": 4, "short": 2, "u64": 8, "s64": 8, "f64": 8, "double": 8, "uint": 4}
HEAD = re.compile(r"^[ \t]*(?:typedef\s+)?(class|struct)\s+(\w+)\s*(:[^;{]*)?\{", re.M)
VT = re.compile(r"(?i:vtable)_([0-9A-Fa-f]{6,8})")
VTC = re.compile(r"//\s*vtable[^0-9A-Fa-f\n]*([0-9A-Fa-f]{6,8})")
MEM = re.compile(r"^\s*(?:const\s+)?(?:struct\s+|class\s+)?([\w:]+)\s*(\*+)?\s*(\w+)\s*(\[[^\]]*\])?\s*;")


def strip(t):
    return re.sub(r"/\*.*?\*/|//[^\n]*", "", t, flags=re.S)


def body_of(text, i):
    d = 0
    for j in range(i, len(text)):
        c = text[j]
        if c == "{":
            d += 1
        elif c == "}":
            d -= 1
            if d == 0:
                return text[i + 1:j]
    return text[i + 1:]


def parse_header(path, text):
    """-> {name: {file, kind, vt(list), virt, bases, members[[name,type,ptr,count]], nested}}"""
    out = {}
    clean = strip(text)
    vts = {}
    for m in HEAD.finditer(clean):
        name = m.group(2)
        b = body_of(clean, m.end() - 1)
        # drop nested braces (member functions bodies, nested types) for the member scan
        flat, d = [], 0
        for c in b:
            if c == "{":
                d += 1
            elif c == "}":
                d -= 1
            elif d == 0:
                flat.append(c)
        flat = "".join(flat)
        members, virt = [], bool(re.search(r"\bvirtual\b", flat))
        for stmt in flat.split(";"):
            s = stmt.strip().replace("\n", " ")
            if not s or "(" in s or s.startswith(("typedef", "using", "friend", "public", "private", "static", "enum", "template")):
                if s.startswith(("public:", "private:", "protected:")) and "(" not in s:
                    s = s.split(":", 1)[1].strip()
                else:
                    continue
            s = re.sub(r"^(public|private|protected)\s*:\s*", "", s)
            mm = MEM.match(s + ";")
            if not mm:
                members.append(None)  # unparseable: layout unknown from here
                continue
            ty, ptr, nm, arr = mm.groups()
            cnt = 1
            if arr:
                v = arr.strip("[] ")
                cnt = v
            if ":" in s.split(nm)[-1][:3]:
                members.append(None)
                continue
            members.append([nm, ty, len(ptr or ""), cnt])
        out[name] = {"file": path, "virt": virt, "bases": (m.group(3) or "").strip(": ").strip(), "members": members}
    for m in VTC.finditer(text):
        # attach a //vtable comment to the nearest class head before it
        heads = [(h.start(), h.group(2)) for h in HEAD.finditer(text) if h.start() < m.start()]
        if heads:
            vts.setdefault(heads[-1][1], []).append(m.group(1).upper().lstrip("0") or "0")
    for n, d in out.items():
        d["vt"] = sorted(set([v.upper().lstrip("0") for v in VT.findall(n)] + vts.get(n, [])))
    return out


def tree(top, ext):
    """paths of the EXT files under TOP, in the order sorted(Path.rglob) gives"""
    out = []
    for d, _, names in os.walk(top):
        out += [os.path.join(d, n) for n in names if n.endswith(ext)]
    out.sort(key=lambda p: p.split(os.sep))
    return out


def read_tree(root):
    """-> (key, headers, srcs): each a list of (rel, sha1, bytes). KEY hashes this tool and every name + content, so it is
    the same in every worktree that holds the same files, whatever their dates."""
    h = hashlib.sha1(Path(__file__).read_bytes())
    out, pre = [], len(os.path.join(str(root), ""))
    for sub, ext in (("include", ".h"), ("src", ".cpp")):
        files = []
        for p in tree(os.path.join(str(root), sub), ext):
            with open(p, "rb") as f:
                b = f.read()
            s = hashlib.sha1(b).hexdigest()
            rel = p[pre:]
            h.update(f"{rel}\0{s}\n".encode())
            files.append((rel, s, b))
        out.append(files)
    return h.hexdigest(), out[0], out[1]


def read_json(path):
    try:
        return json.loads(path.read_text())
    except Exception:
        return {}


def write_json(path, data):
    """whole file or nothing: other worktrees read and write the same cache at the same time"""
    try:
        path.parent.mkdir(parents=True, exist_ok=True)
        tmp = path.with_name(f"{path.name}.{os.getpid()}")
        tmp.write_text(json.dumps(data))
        tmp.replace(path)
    except OSError:
        pass


def text_of(b):
    return b.decode("utf-8", errors="replace").replace("\r\n", "\n").replace("\r", "\n")


def load(root, snap=None):
    """-> (defs, srcs). Parsed files are cached by content hash (+ this tool's), shared by all worktrees."""
    _, heads, sources = snap or read_tree(root)
    cache = ramdir.cache(CACHE / "dupscan4.json")
    old = read_json(cache)
    tool = hashlib.sha1(Path(__file__).read_bytes()).hexdigest()
    if old.get("tool") != tool:
        old = {}
    new, types, srcnew, fresh = {}, {}, {}, 0
    for rel, s, b in heads:
        e = old.get("h", {}).get(s)
        if e is None:
            e = parse_header(rel, text_of(b))
            fresh += 1
        new[s] = e
        types[rel] = {n: dict(d, file=rel) for n, d in e.items()}
    parsed = {}
    for rel, s, b in sources:
        e = old.get("s", {}).get(s)
        if e is None:
            t = text_of(b)
            e = {"marks": len(re.findall(r"^//!", t, re.M)), "ids": sorted(set(re.findall(r"\b[A-Za-z_]\w*_\w+\b", t)))}
            fresh += 1
        parsed[s] = srcnew[rel] = e
    if fresh:
        write_json(cache, {"tool": tool, "h": new, "s": parsed})
    defs = {}
    for rel, ts in types.items():
        for n, d in ts.items():
            defs.setdefault(n, []).append(d)
    return defs, srcnew


def evalc(v, defs, memo):
    if isinstance(v, int):
        return v
    if v is None:
        return None
    def sz(m):
        n = m.group(1)
        if n in PRIM:
            return str(PRIM[n])
        if n in defs:
            s = layout(defs, n, memo)[0]
            if s is not None:
                return str(s)
        return "?"
    v = re.sub(r"sizeof\s*\(\s*(\w+)\s*\)", sz, v)
    if not re.fullmatch(r"[0-9a-fA-FxX+\-*()/ ]+", v):
        return None
    try:
        r = int(eval(v.replace("/", "//"), {"__builtins__": {}}))
    except Exception:
        return None
    return r if r >= 0 else None


def layout(defs, name, memo, stack=()):
    """-> (size or None, {offset: (member, tag, size)}, virt) ; offsets valid up to the first unknown."""
    if name in memo:
        return memo[name]
    memo[name] = (None, {}, False)
    d = defs[name][0]
    if d["bases"]:
        r = (None, {}, d["virt"])
        memo[name] = r
        return r
    off, offs = (4, {0: ("<vptr>", "vptr", 4)}) if d["virt"] else (0, {})
    ok = True
    for m in d["members"]:
        if m is None:
            ok = False
            break
        nm, ty, ptr, cnt = m
        if ptr:
            sz, tag, al = 4, "ptr:" + ty, 4
        elif ty in PRIM:
            sz, tag, al = PRIM[ty], ty, PRIM[ty]
        elif ty in defs and ty != name:
            sub = layout(defs, ty, memo)
            if sub[0] is None:
                ok = False
                break
            sz, tag, al = sub[0], "struct:" + ty, 4 if sub[0] % 4 == 0 else 1
        else:
            ok = False
            break
        cnt = evalc(cnt, defs, memo)
        if cnt is None:
            ok = False
            break
        al = min(al, 8)
        off = (off + al - 1) // al * al
        isp = bool(re.match(r"(unk|m_)?_?(pad|unk)\w*", nm)) and tag in ("u8", "s8", "char")
        if cnt != 1:
            tag = "arr:" + tag
            sz *= cnt
        if not isp and sz and not re.match(r"unk_", nm):
            offs[off] = (nm, tag, sz)
        off += sz
    r = (off if ok else None, offs, d["virt"])
    memo[name] = r
    return r


def compat(la, lb):
    """number of shared offsets if the layouts do not conflict, else -1"""
    if la[2] != lb[2]:
        return -1
    shared = 0
    for o, (n, t, s) in la[1].items():
        if o == 0 and t == "vptr":
            continue
        x = lb[1].get(o)
        if not x:
            continue
        if x[2] != s or (t.startswith("ptr:") != x[1].startswith("ptr:")):
            return -1
        shared += 1
    # a member of one that lies inside a member of the other is a conflict
    for o, (n, t, s) in la[1].items():
        for o2, (n2, t2, s2) in lb[1].items():
            if o != o2 and o < o2 < o + s and not t.startswith("arr:"):
                return -1
    return shared


def scan(root=ROOT):
    """the ranked candidates; the last 6 results are kept by content key, so an unchanged tree is only read and hashed"""
    snap = read_tree(root)
    cache = ramdir.cache(CACHE / "dupscan4_res.json")
    old = read_json(cache)
    if snap[0] in old:
        return old[snap[0]]
    out = find(*load(root, snap))
    old = read_json(cache)      # another worktree may have written while this one scanned
    keep = list(old.items())[-5:]
    write_json(cache, dict(keep + [(snap[0], out)]))
    return out


def find(defs, srcs):
    out, seen = [], set()

    def add(kind, a, b, ev):
        k = tuple(sorted((a, b)))
        if a == b or k in seen:
            return
        seen.add(k)
        out.append({"kind": kind, "a": k[0], "b": k[1], "evidence": ev})

    for n, ds in defs.items():
        files = sorted({d["file"] for d in ds})
        if len(files) > 1:
            out.append({"kind": "same_name", "a": n, "b": n, "evidence": " ".join(files)})
    byvt = {}
    for n, ds in defs.items():
        for v in ds[0]["vt"]:
            byvt.setdefault(v, set()).add(n)
    for v, ns in byvt.items():
        ns = sorted(ns)
        for i in range(len(ns)):
            for j in range(i + 1, len(ns)):
                add("vtable", ns[i], ns[j], "vtable " + v)
    memo = {}
    lay = {n: layout(defs, n, memo) for n in defs}
    cand = [n for n, l in lay.items() if len(l[1]) >= 3]
    pairs = []
    # bucket by (member offsets of pointer/word members) to avoid n^2: use offsets with >=3 shared
    byoff = {}
    for n in cand:
        for o in lay[n][1]:
            byoff.setdefault(o, []).append(n)
    tried = set()
    for o, ns in byoff.items():
        if len(ns) > 400:
            continue
        for i in range(len(ns)):
            for j in range(i + 1, len(ns)):
                k = (ns[i], ns[j])
                if k in tried:
                    continue
                tried.add(k)
                a, b = ns[i], ns[j]
                c = compat(lay[a], lay[b])
                small = min(len(lay[a][1]), len(lay[b][1]))
                if c >= 3 and c >= 0.6 * small and not (defs[a][0]['vt'] and defs[b][0]['vt'] and defs[a][0]['vt'] != defs[b][0]['vt']):
                    sa, sb = lay[a][0], lay[b][0]
                    tiny = (sa is not None and sa < 0x20) and (sb is not None and sb < 0x20)
                    add("layout-small" if tiny else "layout", a, b, f"{c} members agree, sizes {sa}/{sb}")
                    pairs.append((a, b))
    # pointee propagation
    work = list(pairs) + [(x["a"], x["b"]) for x in out if x["kind"] == "vtable"]
    while work:
        a, b = work.pop()
        if a not in lay or b not in lay:
            continue
        for o, (n, t, s) in lay[a][1].items():
            x = lb = lay[b][1].get(o)
            if x and t.startswith("ptr:") and x[1].startswith("ptr:") and t != x[1]:
                ta, tb = t[4:], x[1][4:]
                if ta in defs and tb in defs and ta != tb and tuple(sorted((ta, tb))) not in seen:
                    add("pointee", ta, tb, f"{a}+0x{o:x} / {b}+0x{o:x}")
                    work.append((ta, tb))
    # rank = marks of the sources that mention either name (g6t1302: a set per source per pair was most of the run).
    # A name's sources are the bits of one int; the marks are split into bit planes, so a pair costs ~10 int ops.
    names = {n for x in out for n in (x["a"], x["b"])}
    size = len(srcs) // 8 + 1
    bits = {n: bytearray(size) for n in names}
    planes = {}
    for i, e in enumerate(srcs.values()):
        byte, bit = i >> 3, 1 << (i & 7)
        for n in names.intersection(e["ids"]):
            bits[n][byte] |= bit
        m, k = e["marks"], 0
        while m:
            if m & 1:
                planes.setdefault(k, bytearray(size))[byte] |= bit
            m, k = m >> 1, k + 1
    mask = {n: int.from_bytes(v, "little") for n, v in bits.items()}
    weights = [(k, int.from_bytes(v, "little")) for k, v in planes.items()]
    for x in out:
        u = mask[x["a"]] | mask[x["b"]]
        x["score"] = sum((u & w).bit_count() << k for k, w in weights)
    out.sort(key=lambda x: (-x["score"], x["kind"], x["a"]))
    return out


def new_this_warn(root, headers):
    """g6t294 (g6w326): a NEW include/MODULE/*_this_*.h whose class agrees (>= 3 shared members, none in conflict,
    >= 75% of its members) with a class already defined in include/MODULE/ or named in a source that uses the new
    one: the same object written twice (Unk_DllTownmap_this_00007130 was Unk_DllTownmap_vtable_0000F1A4). -> lines"""
    heads = [h for h in headers if "_this_" in Path(h).name and h.startswith("include/") and h.endswith(".h")]
    if not heads:
        return []
    defs, srcs = load(root)
    memo, out = {}, []
    for h in heads:
        mod = str(Path(h).parent)
        new = [n for n, ds in defs.items() if any(d["file"] == h for d in ds)]
        for n in (x for x in new if "_this_" in x):
            users = [s for s, e in srcs.items() if n in e["ids"]]
            cands = {m for m, ds in defs.items() if any(str(Path(d["file"]).parent) == mod for d in ds)}
            for s in users:
                cands |= {i for i in srcs[s]["ids"] if i in defs}
            la = layout(defs, n, memo)
            for m in sorted(cands - set(new)):
                lb = layout(defs, m, memo)
                c = compat(la, lb)
                if c >= 3 and c >= 0.75 * len(la[1]):
                    out.append(f"dupscan: new {h}: {n} agrees with {m} at {c} of its {len(la[1])} members "
                               f"({defs[m][0]['file']}): use/extend that class, do not add a second layout")
    return out


def lint_warn(root=ROOT, limit=20):
    r = [x for x in scan(root) if x["kind"] != "layout-small"]
    return [f"dupscan: {x['kind']} {x['a']} == {x['b']} ({x['score']} matched fns) {x['evidence']}" for x in r[:limit]], len(r)


def main():
    import time
    t0 = time.time()
    n = 40
    a = sys.argv[1:]
    if "-n" in a:
        n = int(a[a.index("-n") + 1])
    if "--all" in a:
        n = 10 ** 9
    r = scan()
    if "--all" not in a:
        r = [x for x in r if x["kind"] != "layout-small"]
    for x in r[:n]:
        print(f"{x['score']:5d} {x['kind']:9s} {x['a']} == {x['b']}  [{x['evidence']}]")
    print(f"dupscan: {len(r)} candidates, {time.time() - t0:.2f} s")


if __name__ == "__main__":
    main()
