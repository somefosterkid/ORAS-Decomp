"""landlint_retype.py (g6t214): shared callee headers (include/<mod>/sub_*.h) written in rounds 1-2 type parameters as
s32/u32 where the drafts pass pointers. The armcc #167 errors of the staged drafts say which argument (line + caret
column) of which callee is a pointer; that parameter becomes void * (const void * when a const pointer is passed).
Every landed source that includes a retyped header is rejudged on both games; a header that breaks one is put back
and the (callee, parameter) blocked. Also gmap(): Ghidra's type names (sbyte, undefined8 ...) -> types.h types."""
import re, csv, json, subprocess, collections
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]

GH = {"undefined": "u8", "undefined1": "u8", "undefined2": "u16", "undefined3": "u32", "undefined4": "u32",
      "undefined8": "u64", "byte": "u8", "sbyte": "s8", "ushort": "u16", "uint": "u32", "ulong": "u32",
      "ulonglong": "u64", "longlong": "s64", "uchar": "u8"}
_GRE = re.compile(r"\b(%s)\b" % "|".join(sorted(GH, key=len, reverse=True)))
_PRE = re.compile(r"^(typedef u8 undefined; typedef u8 undefined1;.*|typedef u8 byte; typedef u16 ushort;.*|"
                  r"typedef unsigned long long ulonglong; typedef long long longlong;.*)\n", re.M)

def gmap(text):
    """Ghidra typedef names -> our types; the prelude typedef lines go (the names no longer occur)"""
    if not _GRE.search(text): return text
    text = _PRE.sub("", text)
    return _GRE.sub(lambda m: GH[m.group(1)], text)

def gmap_headers():
    n = 0
    for p in ROOT.glob("include/*/sub_*.h"):
        try: t = p.read_text()
        except UnicodeDecodeError: continue
        if _GRE.search(t):
            p.write_text(gmap(t), encoding="utf-8", newline="\n"); n += 1
    return n

ERR = re.compile(r'^"([^"]+)", line (\d+): Error:\s+#167: argument of type "([^"]*)" is incompatible with parameter of type "(s32|u32|int|unsigned int)"\n(.*)\n(\s*)\^', re.M)

def which_call(line, col):
    st = []
    for i, ch in enumerate(line[:col]):
        if ch == "(":
            m = re.search(r"(\w+)\s*$", line[:i]); st.append([m.group(1) if m else None, 0])
        elif ch == ")":
            if st: st.pop()
        elif ch == "," and st: st[-1][1] += 1
    if st and st[-1][0] and st[-1][0].startswith("sub_"): return st[-1][0], st[-1][1]
    return None

def evidence(logs):
    """{(callee, idx): set(arg types)}, unresolved count"""
    ev = collections.defaultdict(set); bad = 0
    for log in logs:
        for m in ERR.finditer(log):
            line = m.group(5)
            # the echo is indented by 2 in the log; the caret line is indented the same
            col = len(m.group(6)) - 2 if False else len(m.group(6))
            r = which_call(line, col)
            if not r: bad += 1; continue
            ev[r].add(m.group(3))
    return ev, bad

def header_path(name):
    r = subprocess.run(["git", "grep", "--untracked", "-lE", "-e", r"extern \"C\" [^;]*\b%s\(" % name, "--", "include"], cwd=ROOT, capture_output=True, text=True)
    fs = [f for f in r.stdout.split() if f.rsplit("/", 1)[-1] == name + ".h"] or r.stdout.split()
    return fs[0] if fs else None

def retype_text(text, name, idx, ty):
    m = re.search(r'(extern "C" [^;(]*\b%s\()([^)]*)(\);)' % re.escape(name), text)
    if not m: return None
    ps = [p.strip() for p in m.group(2).split(",")]
    if idx >= len(ps) or not re.match(r"^(s32|u32|int)\s+\w+$", ps[idx]): return None
    nm = ps[idx].split()[-1]
    ps[idx] = "%s%s" % (ty if ty.endswith("*") else ty + " ", nm)
    return text[:m.start()] + m.group(1) + ", ".join(ps) + m.group(3) + text[m.end():]

def pick(types):
    t = {gmap(x) for x in types}
    return "const void *" if any(x.startswith("const ") for x in t) else "void *"

def landed_rows(headers):
    """matched rows of every tracked source that includes one of the headers"""
    names = ['"%s"' % h[len("include/"):] for h in headers]
    srcs = set()
    for nm in names:
        r = subprocess.run(["git", "grep", "-lF", "-e", "#include " + nm, "--", "src"], cwd=ROOT, capture_output=True, text=True)
        srcs |= set(r.stdout.split())
    rows = {}
    for v in ("as-rev2", "or-rev2"):
        with open(ROOT / "config" / v / "matched.csv", encoding="utf-8") as f:
            for r in csv.DictReader(f):
                if r["source"] in srcs: rows.setdefault((r["where"], r["symbol"]), dict(where=r["where"], sym=r["symbol"], path=r["source"], v=set()))["v"].add(v)
    return list(rows.values()), srcs
