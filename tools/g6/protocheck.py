#!/usr/bin/env python3
"""protocheck.py: one declaration per function (g6t229).
Collects every column-0 function declaration/definition in include/ and src/ (extern "C" or C++),
reports (1) symbols declared with different normalized signatures (conflicts) and (2) local
prototypes in .cpp that duplicate a header declaration. '...' (unprototyped) is not a type, so it is
counted only as a duplicate. Cached by (mtime,size): second run is well under a second.
(3) g6t257: aliased addresses (one address under several spellings/signatures/declaration sites; --aliases [mod:ADDR..]),
ratcheted per address by protocheck_alias_baseline.json (--alias-baseline-write).
usage: protocheck.py [-n N] [--json] [--spellings] [--baseline-write] [--alias-baseline-write] [--aliases [mod:ADDR ...]] [--check]
ratchet: protocheck_baseline.json
library: scan(root) -> (decls, conflicts, dups); check(root) -> (fails, line)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib, json, os, re, sys, time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import ramdir  # noqa: E402

ROOT = Path(os.environ.get("G6_ROOT_REPO", Path(__file__).resolve().parents[2]))
# one file per tree: entries are keyed by path + mtime, every tree threw the others' out of the shared 6 MB file (g6t1377)
CACHE = Path(os.environ.get("G6_CACHE", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/cache")) / f"protocheck_{hashlib.sha1(str(ROOT).encode()).hexdigest()[:12]}.json"
BASE = Path(__file__).resolve().parent / "protocheck_baseline.json"
DECL = re.compile(r'^(?:extern[ \t]+"C"[ \t]+|extern[ \t]+)?((?:const[ \t]+|struct[ \t]+|unsigned[ \t]+)*[A-Za-z_][\w:]*(?:<[^>;{}]*>)?[ \t]*[*&]*(?:[ \t]*const)?[ \t*&]+)'
                  r'([A-Za-z_]\w*)[ \t]*\(([^;(){}]*(?:\([^()]*\)[^;(){}]*)*)\)[ \t]*(const)?[ \t]*(;|\{|$)', re.M)
INC = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)
BAD = {"return", "else", "if", "while", "for", "switch", "typedef", "using", "case", "delete", "new", "sizeof", "namespace", "define"}


def strip(t):
    return re.sub(r"/\*.*?\*/|//[^\n]*", lambda m: re.sub(r"[^\n]", " ", m.group(0)), t, flags=re.S)


def norm_type(s):
    s = re.sub(r"\s+", " ", s).strip()
    s = re.sub(r"\s*([*&])\s*", r" \1", s).replace("* *", "**").replace(" *", "*").replace(" &", "&")
    return s.replace("struct ", "").strip()


def norm_params(p):
    p = re.sub(r"\s+", " ", p).strip()
    if p in ("", "void"):
        return "void"
    if p == "...":
        return "..."
    out = []
    for a in re.split(r",(?![^(]*\))", p):
        a = a.split("=")[0].strip()
        if "(" not in a:
            m = re.match(r"^(.*?[\w>*&\s])\s*([*&]*)\s*(\w+)\s*(\[[^\]]*\])?$", a)
            toks = a.replace("*", " * ").replace("&", " & ").split()
            if len(toks) >= 2 and re.match(r"^[A-Za-z_]\w*$", toks[-1]) and toks[-1] not in ("int", "char", "short", "long", "void", "const", "unsigned") \
                    and not (len(toks) == 2 and toks[0] in ("unsigned", "const", "struct")) and toks[-2] not in ("struct", "const", "unsigned", "::"):
                a = " ".join(toks[:-1])
        out.append(norm_type(a))
    return ", ".join(out)


def parse(text):
    r = []
    t = strip(text)
    for m in DECL.finditer(t):
        name = m.group(2)
        rt = norm_type(m.group(1)).replace("extern ", "")
        if name in BAD or rt.split(" ")[0] in BAD or "::" in name or rt in ("", "else"):
            continue
        line = t.count("\n", 0, m.start(2)) + 1
        r.append((name, rt, norm_params(m.group(3)), m.group(5) == ";", line))
    return r


def scan(root=ROOT, use_cache=True):
    cache = {}
    at = ramdir.cache(CACHE)
    if use_cache and at.exists():
        try:
            cache = json.loads(at.read_text())
        except Exception:
            cache = {}
    new = {}
    decls, incs = {}, {}
    for sub in ("include", "src"):
        for dp, _, fs in os.walk(root / sub):
            for f in fs:
                if not f.endswith((".h", ".hpp", ".cpp")):
                    continue
                p = os.path.join(dp, f)
                if "/generated/" in p:     # tiny_*/family_* stub batches declare same-name overloads per stub on purpose
                    continue
                st = os.stat(p)
                key = f"{st.st_mtime_ns}:{st.st_size}"
                rel = os.path.relpath(p, root)
                c = cache.get(p)
                if c and len(c) == 3 and c[0] == key:
                    new[p] = c
                    ds, inc = c[1], c[2]
                else:
                    txt = open(p, errors="replace").read()
                    ds = parse(txt)
                    inc = INC.findall(txt)
                    new[p] = [key, ds, inc]
                incs[rel] = inc
                for d in ds:
                    decls.setdefault(d[0], []).append((rel, *d[1:]))
    if use_cache and new != cache:
        try:
            at.parent.mkdir(parents=True, exist_ok=True)
            at.write_text(json.dumps(new))
        except Exception:
            pass
    scan.incs = incs
    closure = {}

    def clo(f, seen):
        if f in closure:
            return closure[f]
        r = set()
        for i in incs.get(f, ()):
            for cand in ("include/" + i, os.path.join(os.path.dirname(f), i)):
                if cand in incs and cand not in r:
                    r.add(cand)
                    if cand not in seen:
                        r |= clo(cand, seen | {f})
        closure[f] = r
        return r

    conflicts, dups = {}, {}
    for name, ds in decls.items():
        if len(ds) < 2:
            continue
        hd = [d for d in ds if d[0].endswith((".h", ".hpp"))]
        bad = False
        hs = {(d[1], d[2]) for d in hd if d[2] != "..."}
        if len(hs) > 1:
            bad = True
        else:
            for d in ds:
                if d[0].endswith(".cpp") and d[2] != "..." and hs and (d[1], d[2]) not in hs:
                    c = clo(d[0], frozenset())
                    if any(h[0] in c for h in hd):
                        bad = True
                        break
                if d[0].endswith(".cpp") and d[2] != "..." and not bad:
                    own = {(e[1], e[2]) for e in ds if e[0] == d[0] and e[2] != "..."}
                    if len(own) > 1:
                        bad = True
                        break
        if bad:
            conflicts[name] = ds
        hdr = [d for d in ds if d[0].endswith((".h", ".hpp")) and d[3]]
        if hdr:
            for d in ds:
                if d[0].endswith(".cpp") and d[3] and any(h[0] in clo(d[0], frozenset()) for h in hdr):
                    dups.setdefault(d[0], []).append(name)
    return decls, conflicts, dups


ADDR = re.compile(r"^(?:sub|f)_(?:([A-Za-z]\w*?)_)?([0-9A-Fa-f]{8})$")
ABASE = Path(__file__).resolve().parent / "protocheck_alias_baseline.json"


def _module(rel, tok):
    """the program a sub_/f_ name means: its own module token (main = code.bin), else the folder it is declared in."""
    if tok:
        return "code.bin" if tok == "main" else tok
    p = rel.split("/")
    if len(p) > 2 and p[0] in ("src", "include") and p[1] != "proto":
        return "code.bin" if p[1] == "main" else p[1]
    return "?"


ZPLAIN = re.compile(r"_Z(\d+)([A-Za-z_]\w*)$")


def plain_of(name):
    """g6t325: the C++ name a global extern "C" _Z<len><name><params> spelling stands for (the same linker symbol as
    a C++ declaration of <name>), else NAME. Only the unnested form (no N...E), as honesty.alias_headers."""
    m = ZPLAIN.match(name)
    if m:
        n = int(m.group(1))
        if len(m.group(2)) >= n:
            return m.group(2)[:n]
    return name


def spellings(decls):
    """g6t325: {plain: [_Z spellings]} of every function declared both mangled and plain (the honesty rule refuses
    new ones; these are the ones already in the tree)"""
    out = {}
    for name in decls:
        p = plain_of(name)
        if p != name and p in decls:
            out.setdefault(p, []).append(name)
    return out


def aliases(decls):
    """g6t257: {"module:ADDR": [(name, file, ret, params, is_decl, line)]} of every address whose declarations are not
    one shared declaration: more than one spelling (sub_X, sub_main_X, f_Mod_X), more than one signature, more than
    one header, or local .cpp prototypes (with or without a header). The judge maps all spellings to one address
    (match.py symbol_address), so each is the same function under another linkage name."""
    g = {}
    for name, ds in decls.items():
        m = ADDR.match(plain_of(name))
        if m:
            for d in ds:
                g.setdefault(f"{_module(d[0], m.group(1))}:{m.group(2).upper()}", []).append((name, *d))
    out = {}
    for k, v in g.items():
        names = {x[0] for x in v}
        sigs = {(x[2], x[3]) for x in v if x[3] != "..."}
        hdrs = {x[1] for x in v if x[1].endswith((".h", ".hpp"))}
        loc = {x[1] for x in v if x[1].endswith(".cpp") and x[4]}
        if len(names) > 1 or len(sigs) > 1 or len(hdrs) > 1 or (loc and hdrs) or len(loc) > 1:
            out[k] = v
    return out


def alias_counts(root=ROOT):
    """{address: declaration sites} of every aliased address (the ratchet's unit)."""
    decls, _, _ = scan(root)
    return {k: len(v) for k, v in sorted(aliases(decls).items())}


def counts(root=ROOT):
    _, conf, dups = scan(root)
    return {"conflicts": sorted(conf), "dups": {f: len(v) for f, v in sorted(dups.items())}}


def check(root=ROOT):
    """ratchet: no new conflicting symbol, no file with more duplicate local prototypes than the baseline."""
    t = time.time()
    c = counts(root)
    b = json.loads(BASE.read_text()) if BASE.exists() else {"conflicts": [], "dups": {}}
    fails = []
    for s in c["conflicts"]:
        if s not in set(b["conflicts"]):
            fails.append(f"protocheck: new conflicting declarations of {s}")
    for f, n in c["dups"].items():
        if n > b["dups"].get(f, 0):
            fails.append(f"protocheck: {f} has {n} local prototypes duplicating a header (baseline {b['dups'].get(f, 0)})")
    a = alias_counts(root)
    ab = json.loads(ABASE.read_text()) if ABASE.exists() else {}
    for k, n in a.items():     # g6t257: no new aliased address, no aliased address with more declaration sites
        if k not in ab:
            fails.append(f"protocheck: {k} newly aliased (more than one declaration/spelling; protocheck.py --aliases {k})")
        elif n > ab[k]:
            fails.append(f"protocheck: {k} has {n} declaration sites (baseline {ab[k]}; protocheck.py --aliases {k})")
    line = (f"protocheck (warning): {len(c['conflicts'])} conflicting symbols, {sum(c['dups'].values())} duplicate local prototypes "
            f"in {len(c['dups'])} files, {len(a)} aliased addresses ({sum(a.values())} sites), {time.time() - t:.2f} s")
    return fails, line


def main():
    a = sys.argv[1:]
    n = int(a[a.index("-n") + 1]) if "-n" in a else 30
    t0 = time.time()
    decls, conf, dups = scan()
    if "--baseline-write" in a:
        BASE.write_text(json.dumps(counts(), indent=0, sort_keys=True) + "\n")
    if "--baseline-write" in a or "--alias-baseline-write" in a:
        ABASE.write_text(json.dumps(alias_counts(), indent=0, sort_keys=True) + "\n")
    if "--spellings" in a:    # g6t325: functions declared under both spellings (_Z<len><name><params> and <name>)
        sp = spellings(decls)
        for p in sorted(sp):
            for z in sp[p]:
                print(f"{p}  {len(decls[p])} plain sites  <->  {z}  {len(decls[z])} sites: "
                      + ", ".join(sorted({d[0] for d in decls[z]})[:3]))
        print(f"protocheck: {len(sp)} functions declared under both spellings, {time.time() - t0:.2f} s")
        return
    if "--aliases" in a:      # g6t257: aliased addresses, most declaration sites first (or the named ones)
        al = aliases(decls)
        want = [x for x in a[a.index("--aliases") + 1:] if ":" in x]
        keys = want or sorted(al, key=lambda k: (-len(al[k]), k))[:n]
        for k in keys:
            v = al.get(k, [])
            print(f"{k}  {len(v)} sites, {len({x[0] for x in v})} spellings, {len({(x[2], x[3]) for x in v})} signatures")
            for x in v:
                print(f"    {x[1]}:{x[5]}  {x[2]} {x[0]}({x[3]}){'' if x[4] else '  [def]'}")
        print(f"protocheck: {len(al)} aliased addresses, {sum(len(v) for v in al.values())} declaration sites, {time.time() - t0:.2f} s")
        return
    for name in sorted(conf)[:n]:
        print(name)
        for d in conf[name]:
            print(f"    {d[0]}:{d[4]}  {d[1]} ({d[2]}){'' if d[3] else '  [def]'}")
    print(f"protocheck: {len(decls)} symbols, {len(conf)} conflicting, {sum(len(v) for v in dups.values())} duplicate local prototypes in {len(dups)} files, {time.time() - t0:.2f} s")


if __name__ == "__main__":
    main()
