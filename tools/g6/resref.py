#!/usr/bin/env python3
"""resref.py (g6t3696): self-relative lookups of a draft written as nw::gfx::ResOffsetRef (include/nw_gfx_ResPtr.h).

The game's lookup returns a handle by value, an empty one from the default constructor: every lookup of a function then shares one
zero register (moveq rX, rZero). Pointer ternaries, ResOffset, ResOffsetOr and literal zeros compile to something else. Sites:
  ResOffset / ResOffsetOr / ResOffsetOnce / ResOffsetShared <T>(field, ..), ResOffsetHandle<T>(field).m_Data
  field.Get(), field.Ptr(), Value<T>(i), ValuePtr<T>(i)
  (X != 0) ? (T) (P + X) : 0            X the offset, P the address of the field it was loaded from
  if (X != 0) { Y = P + X; } else { Y = 0; }   the same turned round, and without the else when Y is X or was set to 0

  resref.py sites FILE              the sites of one draft
  resref.py row WHERE OUTDIR        judge all sites together, each alone, then the closer ones together; the best text goes to OUTDIR"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import subprocess
import sys
from pathlib import Path

G6 = Path(f"{_G6_ROOT}")
HERE = Path(__file__).resolve().parent
INCLUDE = '#include "nw_gfx_ResPtr.h"\n'
MAX_SITES = 14


def close(s, i):
    """index after the bracket that opens at s[i]"""
    pairs, depth = {"(": ")", "{": "}", "<": ">", "[": "]"}, 0
    a, b = s[i], pairs[s[i]]
    for k in range(i, len(s)):
        depth += (s[k] == a) - (s[k] == b)
        if depth == 0:
            return k + 1
    return -1


def split(s, sep=","):
    out, depth, a = [], 0, 0
    for k, c in enumerate(s):
        depth += (c in "([{<") - (c in ")]}" or c == ">" and s[k - 1] != "-")
        if c == sep and depth == 0:
            out.append(s[a:k])
            a = k + 1
    return [x.strip() for x in out + [s[a:]]]


def strip(e):
    """e without brackets around all of it, and the pointer or integer cast in front"""
    e, cast = e.strip(), ""
    while True:
        if e.startswith("(") and close(e, 0) == len(e):
            e = e[1:-1].strip()
            continue
        m = re.match(r"\(\s*((?:const\s+)?(?:unsigned\s+)?[A-Za-z_][\w:]*[\s*]*)\)\s*(?=[\w(*&])", e)
        if m and not cast and (m[1].rstrip().endswith("*") or m[1].strip() in ("int", "s32", "u32", "uint")):
            rest = e[m.end():]
            if len(split(rest, "+")) > 1 and not rest.startswith("("):
                return e, cast
            if rest.startswith("(") and close(rest, 0) != len(rest):
                return e, cast
            cast, e = m[1].strip(), rest
            continue
        return e, cast


def lookup(e, x, typ):
    """P + X -> the lookup of the field at P, cast to what e was"""
    e, cast = strip(e)
    parts = split(e, "+")
    bare = [strip(p)[0] for p in parts]
    if len(parts) < 2 or bare.count(x) != 1:
        return None
    parts.pop(bare.index(x))
    if any(re.search(r"\b%s\b" % re.escape(x), p) for p in parts):
        return None
    field = parts[0] if len(parts) == 1 else "(%s)" % " + ".join(parts)
    if not re.match(r"[\w(&]", field):
        return None
    return "(%s) nw::gfx::ResOffsetRef<void>((const s32 *) %s).m_Data" % (cast or typ or "int", field)


def tested(c):
    """(offset, True where the offset is set) of a condition: E, E != 0, !(E == 0), E == 0"""
    c, flip = strip(c)[0], False
    while c.startswith("!") and not c.startswith("!="):
        c, flip = strip(c[1:])[0], not flip
    m = re.fullmatch(r"(.+?)\s*(!=|==)\s*0", c, re.S)
    if m and m[1].count("(") == m[1].count(")"):
        c, flip = strip(m[1])[0], flip != (m[2] == "==")
    return c, not flip


def wide(s, types, null):
    """the ternary, if / else and return forms whose offset is an expression (field->m_0, *field), not a local"""
    out, flat = [], lambda t: re.sub(r"\s+", "", t)

    def look(x, e):
        e, cast = strip(e)
        parts = split(e, "+")
        at = [k for k, p in enumerate(parts) if flat(strip(p)[0]) == flat(x)]
        if len(at) != 1 or len(parts) < 2 or not re.search(r"\w", x):
            return None
        rest = [p for k, p in enumerate(parts) if k != at[0]]
        field = rest[0] if len(rest) == 1 else "(%s)" % " + ".join(rest)
        typ = cast or next((types[w] for w in re.findall(r"\w+", field) if "*" in types.get(w, "")), "")
        return typ and "(%s) nw::gfx::ResOffsetRef<void>((const s32 *) %s).m_Data" % (typ, field)
    for m in re.finditer(r"\?", s):
        depth, a = 0, m.start()
        while a > 0:
            c = s[a - 1]
            depth += (c in ")]") - (c in "([")
            if depth < 0 or depth == 0 and (c in ";{}," or c == "=" and s[a - 2] not in "!=<>" and s[a] != "="):
                break
            a -= 1
        text = s[a:m.start()]
        skip = re.match(r"\s*(?:return\b)?\s*", text).end()
        q = re.match(r"((?:[^?:;]|::)*):(?!:)\s*(%s|\w+)(?=\s*[;),])" % null, s[m.end():])
        if not q or text.count("(") != text.count(")"):
            continue
        x, on = tested(text[skip:])
        new = on and look(x, q[1])
        if new:
            out.append((a + skip, m.end() + q.end(), new))
    for m in re.finditer(r"\bif \(", s):
        b = close(s, m.end() - 1)
        x, on = tested(s[m.end():b - 1])
        q = re.match(r"\s*\{\s*(return|\w+ =) ([^;{}]*);\s*\}\s*(else\b)?\s*(\{?)\s*(return|\w+ =) ([^;{}]*);", s[b:])
        if not q or q[1] != q[5] or (q[1] != "return" and not q[3]):
            continue
        end = b + q.end()
        if q[4]:
            t = re.match(r"\s*\}", s[end:])
            if not t:
                continue
            end += t.end()
        e, z = (q[2], q[6]) if on else (q[6], q[2])
        new = re.fullmatch(null + r"|\w+", z.strip()) and look(x, e)
        if new:
            out.append((m.start(), end, "%s %s;" % (q[1], new)))
    return out


def sites(s):
    """[(from, to, text)]"""
    out, types = [], {}
    for m in re.finditer(r"((?:const )?\b\w+ ?\*+) ?(\w+)(?=\s*[,)])", s):
        types[m[2]] = m[1]
    for m in re.finditer(r"(?m)^\s*((?:const )?\w+(?: \*+| \*const)?) ?\b(\w+)(?: = [^;]*)?;", s):
        types[m[2]] = m[1]
    for m in re.finditer(r"(?:nw::gfx::)?ResOffset(Or|Once|Shared|Handle)?<", s):
        b = close(s, m.end() - 1)
        if b < 0 or s[b:b + 1] != "(":
            continue
        e = close(s, b)
        if m[1] == "Handle" and not s.startswith(".m_Data", e):
            continue
        out.append((m.start(), e, "nw::gfx::ResOffsetRef<%s>(%s)%s" % (s[m.end():b - 1], split(s[b + 1:e - 1])[0], "" if m[1] == "Handle" else ".m_Data")))
    for m in re.finditer(r"(?<=\.)(?:Get|Ptr)\(\)|(?<=->)(?:Get|Ptr)\(\)", s):
        out.append((m.start(), m.end(), "Ref().m_Data"))
    for m in re.finditer(r"(?:(?<=\.)|(?<=->))GetOr\(", s):
        out.append((m.start(), close(s, m.end() - 1), "Ref().m_Data"))
    for m in re.finditer(r"\bValue(?:Ptr)?<", s):
        b = close(s, m.end() - 1)
        if s[b:b + 1] == "(":
            e = close(s, b)
            out.append((m.start(), e, "ValueRef<%s.m_Data" % s[m.end():e]))
    for m in re.finditer(r"\?", s):
        c = re.search(r"\(?\s*(?:\(s32\)\s*)?\b(\w+)\s*(?:!=\s*(?:0|\(\w+ \*\) ?0x0)\s*)?\)?\s*$", s[max(0, m.start() - 60):m.start()])
        q = re.match(r"([^?:;]*(?:::[^?:;]*)*):(?!:)\s*(\w+|\(\w+ \*\) ?\w+)(?=\s*[;),])", s[m.end():])
        if not c or not q:
            continue
        base = [types[w] for w in re.findall(r"\w+", q[1]) if "*" in types.get(w, "")]
        new = lookup(q[1], c[1], base[0] if base else "")
        if new:
            text = c[0]
            opened = text.count("(") - text.count(")")
            a = m.start() - len(text) + (len(text) - len(text.lstrip()) if opened <= 0 else text.rindex("(") + 1 if opened == 1 and text.count(")") == 0 else 0)
            out.append((a, m.end() + q.end(), new))
    null = r"(?:0|\(\w+ ?\*+\) ?(?:0x)?0)"
    for m in re.finditer(r"if \(\(?(?:\(s32\) )?(\w+)( != | == )%s\)? ?\{\s*(\w+) = ([^;{}]*);\s*\}(\s*else \{\s*(\w+) = ([^;{}]*);\s*\})?" % null, s):
        x, op, y, e, other, y2, e2 = m.groups()
        if other and y2 != y:
            continue
        if op == " == ":
            if not other:
                continue
            e, e2 = e2, e
        if not other and y != x:
            before = re.findall(r"\b%s = ([^;]*);" % re.escape(y), s[:m.start()])
            if not before or not re.fullmatch(null, before[-1].strip()):
                continue
        if other and not re.fullmatch(null, e2.strip()) and not re.fullmatch(r"\w+", e2.strip()):
            continue
        new = lookup(e, x, types.get(y, ""))
        if new:
            out.append((m.start(), m.end(), "%s = %s;" % (y, new)))
    out += wide(s, types, null)
    out.sort()
    keep = []
    for t in out:
        if not keep or t[0] >= keep[-1][1]:
            keep.append(t)
    return keep


def write(s, chosen):
    for a, b, t in sorted(chosen, reverse=True):
        s = s[:a] + t + s[b:]
    if "nw_gfx_ResPtr.h" not in s:
        k = s.rfind("\n#include ", 0, s.find("{") if "{" in s else None)
        k = s.find("\n", k + 1) + 1 if k >= 0 else s.find("\n", s.find("//! ")) + 1
        s = s[:k] + INCLUDE + s[k:]
    return s


def wanted(lines):
    """the game selects between P + X and a null: addne and moveq of one register within three instructions"""
    for k, t in enumerate(lines):
        m = re.match(r"addne (\w+), \w+, \w+$", t)
        if m and any(re.match(r"moveq %s, " % m[1], x) for x in lines[max(0, k - 2):k + 3]):
            return True
    return False


def screen(where, files):
    r = subprocess.run([sys.executable, str(HERE / "hand_judge.py"), where, "--screen", *map(str, files)], capture_output=True, text=True).stdout
    got = {}
    for m in re.finditer(r"SCREEN (\w+)\s+words=(\S+)\s+aligned=(\S+)\s+flags=\S+\s+(\S+)", r):
        if m[1] in ("match", "differ") and m[3].isdigit():
            got[m[4]] = (int(m[3]), int(m[2]))
    return got


def row(where, outdir):
    name = where.replace(":", "_")
    path = G6 / "cache/sweep/best" / (name + ".cpp")
    s = path.read_text(encoding="utf-8")
    todo = sites(s)
    if not todo:
        print("ROW %s no site" % where)
        return
    if len(todo) > MAX_SITES:
        todo = todo[:MAX_SITES]
    out = Path(outdir)
    out.mkdir(parents=True, exist_ok=True)
    sets = [tuple(range(len(todo)))] + ([(k,) for k in range(len(todo))] if len(todo) > 1 else [])
    files = {}
    for c in sets:
        f = out / ("%s.%s.cpp" % (name, "all" if c == sets[0] else c[0]))
        f.write_text(write(s, [todo[k] for k in c]), encoding="utf-8")
        files[str(f)] = c
    got = screen(where, [path, *files])
    base = got.pop(str(path), (10 ** 6, 0))
    good = sorted((v, f) for f, v in got.items() if v < base)
    alone = [files[f][0] for v, f in good if len(files[f]) == 1]
    more, seen = [], set(sets)
    ok = [files[f][0] for f in got if len(files[f]) == 1]
    for c in [tuple(sorted(alone[:n])) for n in range(2, len(alone) + 1)] + [tuple(sorted(ok))]:
        if len(c) > 1 and c not in seen:
            seen.add(c)
            f = out / ("%s.m%d.cpp" % (name, len(more)))
            f.write_text(write(s, [todo[k] for k in c]), encoding="utf-8")
            more.append(f)
    if more:
        got.update(screen(where, more))
    best = min(((v, f) for f, v in got.items()), default=(base, ""))
    print("ROW %s sites %d compiled %d base %s best %s %s" % (where, len(todo), len(got), base, best[0], best[1] if best[0] < base else "-"))


if __name__ == "__main__":
    if sys.argv[1] == "sites":
        text = Path(sys.argv[2]).read_text(encoding="utf-8")
        for a, b, t in sites(text):
            print(" ".join(text[a:b].split()), " ->", t)
    else:
        row(sys.argv[2], sys.argv[3])
