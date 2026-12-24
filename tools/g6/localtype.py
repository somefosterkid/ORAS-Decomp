#!/usr/bin/env python3
"""g6t1308: warnings about a draft's own types and about kept drafts a header change breaks. Warnings only, nothing is refused.
    localtype.py FILE...        the local struct/class/union lines of each file
    localtype.py --kept [DAYS]  kept drafts (best.tsv) written today (or in the last DAYS days) that declare one"""
import os
import re
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
TYPE = re.compile(r"\b(struct|class|union)\s+(?:(?:__packed|__align\s*\(\s*\d+\s*\))\s+)*([A-Za-z_]\w*)?\s*(?:final\s*)?"
                  r"(?::(?!:)[^;{}()=]*)?\{")
_INDEX = {}


def code(text):
    """TEXT without comments, string contents and preprocessor lines"""
    text = re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"', lambda m: '""' if m.group(0)[0] == '"' else " ", text, flags=re.S)
    return re.sub(r"^[ \t]*#(?:[^\n]*\\\n)*[^\n]*", "", text, flags=re.M)


HEAD = re.compile(r"(?:\b(?:typedef|__packed)\s+|\b__align\s*\(\s*\d+\s*\)\s*|\btemplate\s*<[^;{}]*>\s*)+\Z")
VTABLE = re.compile(r"(?<![0-9A-Fa-f])00[0-9A-F]{6}(?![0-9A-Fa-f])")


def _scan(s):
    """(name or '', body, start, end) of the definitions in S (= code(text)); start..end also covers what stands
    before the keyword (template <..>, typedef, __packed) and after the brace, up to the ';'"""
    for m in TYPE.finditer(s):
        depth, k = 1, m.end()
        while k < len(s) and depth:
            depth += {"{": 1, "}": -1}.get(s[k], 0)
            k += 1
        name = m.group(2)
        if not name:        # typedef struct { ... } Name;
            t = re.match(r"\s*([A-Za-z_]\w*)", s[k:])
            name = t.group(1) if t else ""
        head = HEAD.search(s, max(0, m.start() - 200), m.start())
        end = s.find(";", k)
        yield name, s[m.end():k - 1], head.start() if head else m.start(), end + 1 if end >= 0 else k


def types(text):
    """[(name or '', body)] of the struct/class/union definitions in C++ TEXT"""
    return [(name, body) for name, body, _, _ in _scan(code(text))]


def defs(text):
    """[(name or '', whole definition with white space normalised)]: equal strings = the same definition"""
    s = code(text)
    return [(name, " ".join(re.findall(r"\w+|[^\w\s]", s[a:b]))) for name, _, a, b in _scan(s)]


def local_defs(text):
    """defs(TEXT) without m2c's own helper (m2c_bake.BITWISE_BC, allowed by its exact definition only)"""
    import m2c_bake
    allowed = set(defs(m2c_bake.BITWISE_BC))
    return [d for d in defs(text) if d not in allowed]


def place(name, definition, where, root=ROOT):
    """where the refused type NAME belongs: the shared header that has its class or vtable address, else a new one"""
    names, lays = index(root)
    if name in names:
        return "include/%s already has %s: when its members agree with yours (compare them) include it and delete yours, else extend it" % (names[name], name)
    base = Path(root) / "include"
    for addr in sorted(set(VTABLE.findall(name + " " + definition))):
        for p in sorted(base.rglob("*.h")):
            if re.search(addr, p.read_text(encoding="utf-8", errors="replace"), re.I):
                return "include/%s has vtable %s: look whether it is this class, then include it and use it" % (p.relative_to(base).as_posix(), addr)
    lay = next((layout(body) for n, body in types(definition) if n == name), None)
    if lay in lays:
        return ("include/%s has %s with the same member types: use it if it is this class, else add include/%s/%s.h"
                % (lays[lay] + (where.split(":")[0] if ":" in where else "main", name or "<Name>")))
    mod = where.split(":")[0] if ":" in where else "main"
    return "no shared header has it: add it to include/%s/%s.h and include that" % (mod, name or "<Name>")


def layout(body):
    """the member types of BODY in order (names dropped), None when it has under 2 typed members"""
    while "{" in body:
        cut = re.sub(r"\{[^{}]*\}", ";", body)
        if cut == body:
            break
        body = cut
    out = []
    for st in body.split(";"):
        st = re.sub(r"\b(?:public|private|protected)\s*:|\b(?:const|mutable|volatile|struct|class)\b", " ", st).strip()
        if not st or "(" in st or st.split()[0] in ("static", "typedef", "friend", "using", "enum", "template"):
            continue
        parts = st.split(",")
        m = re.match(r"(.*?[\s*&])(\w+\s*(?:\[[^\]]*\])*)$", parts[0].strip(), re.S)
        if not m:
            continue
        base = re.sub(r"\s+", "", m.group(1))
        for d in [m.group(2)] + parts[1:]:
            typ = "*" if "*" in base or "*" in d or "&" in base else base
            out.append((typ, "".join(re.findall(r"\[[^\]]*\]", d))))
    typed = [t for t, n in out if not (t in ("u8", "char") and n)]
    return tuple(out) if len(typed) >= 2 else None


def index(root=ROOT):
    """({name: header}, {layout: header}) of include/, read once"""
    if root not in _INDEX:
        names, lays = {}, {}
        for d, _, files in os.walk(str(Path(root) / "include")):
            for f in files:
                p = os.path.join(d, f)
                rel = os.path.relpath(p, str(Path(root) / "include"))
                for n, body in types(open(p, encoding="utf-8", errors="replace").read()):
                    if n:
                        names.setdefault(n, rel)
                    l = layout(body)
                    if l:
                        lays.setdefault(l, (rel, n))
        _INDEX[root] = (names, lays)
    return _INDEX[root]


def lines(text, root=ROOT):
    """one warning line per local type of TEXT, with the closest header when the name or the member types match"""
    found = types(text)
    if not found:
        return []
    names, lays = index(root)
    out = []
    for name, body in found[:6]:
        hint = ""
        l = layout(body)
        if name in names:
            hint = " (include/%s already has a %s)" % (names[name], name)
        elif l and l in lays:
            hint = " (same member types: %s in include/%s)" % (lays[l][1], lays[l][0])
        out.append("local struct %s: move it to include/<Module>/ or use the existing header%s" % (name or "(unnamed)", hint))
    if len(found) > 6:
        out.append("local struct: %d more" % (len(found) - 6))
    return out


def users(headers, drafts, root=ROOT):
    """the DRAFTS ([(where, path)]) that include one of HEADERS (names under include/), directly or through other headers"""
    inc = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"([^"]+)"', re.M)
    want = set(headers)
    graph = {}
    base = Path(root) / "include"
    for d, _, files in os.walk(str(base)):
        for f in files:
            p = os.path.join(d, f)
            graph[os.path.relpath(p, str(base))] = set(inc.findall(open(p, encoding="utf-8", errors="replace").read()))
    while True:
        more = {h for h, i in graph.items() if h not in want and i & want}
        if not more:
            break
        want |= more
    out = []
    for where, path in drafts:
        try:
            text = open(path, encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        if want & set(inc.findall(text)):
            out.append((where, path))
    return out


def broken(headers, table, skip=(), limit=150, root=ROOT):
    """[where] of the kept drafts (TABLE = bestof.table()) that use HEADERS and no longer compile with this tree's headers,
    plus the number of users found (only the first LIMIT are compiled)"""
    drafts = [(w, r["path"]) for w, r in table.items() if w not in skip and r.get("path") and r.get("status") != "error"]
    use = users(headers, drafts, root)
    import objcache
    got = objcache.build([p for _, p in use[:limit]], log=False)
    return sorted(w for w, p in use[:limit] if not (got.get(p) or (None,))[0]), len(use)


def main(argv):
    if argv[:1] == ["--kept"]:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import bestof
        t = time.localtime()
        since = time.mktime((t.tm_year, t.tm_mon, t.tm_mday, 0, 0, 0, 0, 0, -1)) - 86400 * (int(argv[1]) - 1 if argv[1:] else 0)
        n, bad = 0, []
        for w, r in bestof.table().items():
            try:
                if os.stat(r["path"]).st_mtime < since:
                    continue
                n += 1
                if types(open(r["path"], encoding="utf-8", errors="replace").read()):
                    bad.append((w, r["origin"]))
            except OSError:
                continue
        print("%d of %d kept drafts written since %s declare a local struct/class/union" % (len(bad), n, time.strftime("%m-%d", time.localtime(since))))
        hand = [(w, o) for w, o in bad if o.startswith("hand_")]
        print("by hand origins: %d; e.g. %s" % (len(hand), " ".join("%s(%s)" % x for x in hand[:8])))
        return
    for p in argv:
        for l in lines(Path(p).read_text(encoding="utf-8", errors="replace")):
            print("%s: %s" % (p, l))


if __name__ == "__main__":
    main(sys.argv[1:])
