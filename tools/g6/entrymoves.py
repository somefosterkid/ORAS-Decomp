"""entrymoves.py (g6t3906): the address of a table entry written out at every use, and the reverse.

  entry   T *e = &self->m_entries[i]; .. e->m_4 .. e->m_8 ..   -> .. (&self->m_entries[i])->m_4 ..   any number of uses
          u8 *p = base + i * N; .. M2C_FIELD(p, T, K)          -> .. M2C_FIELD(base + i * N, T, K)
          the same address at two or more places of a block    -> one local before the first of them

armcc folds the table's offset into the load only when the address is written at the use (DllHeading:0x00000D18, 98 to 50). The fold
move of structmoves.py stops at four uses and twelve tokens; this one takes the rest. The address may read locals only (nothing it
reads is written before the last use, no load, no call), so where it is computed does not change its value."""
import functools
import re
from pathlib import Path

import structmoves
from srctree import Move

WEIGHT = {"entry": 0.2}
USES = 40
INCLUDE = Path(__file__).resolve().parents[2] / "include"


def scaled(S, a, b):
    """an index or a multiplication in the address"""
    return any(S.s[n] == "[" or S.s[n] == "*" and n > a and S.s[n + 1] not in ("*", ")", "&", ">") and (S.k[n - 1] != "op" or S.s[n - 1] in (")", "]") and
               not S._typeparen(opener(S, n - 1))) for n in range(a, b)) and any(S.s[n] in ("+", "&") for n in range(a, b))


@functools.lru_cache(None)
def header(name):
    try:
        t = (INCLUDE / name).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return ""
    return t


@functools.lru_cache(4)
def declared(text):
    """the text of a draft with all headers it includes"""
    seen, todo, out = set(), re.findall(r'(?m)^\s*#\s*include\s+"([^"\n]+)"', text), [text]
    while todo:
        n = todo.pop()
        if n not in seen:
            seen.add(n)
            out.append(header(n))
            todo += re.findall(r'(?m)^\s*#\s*include\s+"([^"\n]+)"', out[-1])
    return "\n".join(out)


@functools.lru_cache(4096)
def isarray(name, decl):
    """declared as an array, nowhere as a pointer: indexing it reads nothing"""
    return bool(re.search(r"\b%s\[[^\]]*\](?:\[[^\]]*\])*;" % name, decl)) and not re.search(r"\*\s*(?:const\s+)?%s;" % name, decl)


def taken(S, v):
    """is the address of the local itself taken (&v, not &v->m or &v[i])?"""
    return any(n and S.s[n - 1] == "&" and S.s[n + 1] not in ("->", "[") and (n < 2 or S.s[n - 2] in "(,=" or S.k[n - 2] == "op" and S.s[n - 2] not in ")]")
               for n in S.uses.get(v, ()))


def address(S, a, b, text, chain=False):
    """the locals an address expression reads; None when it reads memory, calls or writes"""
    reads, n, decl = set(), a, None
    while n < b:
        x, nx = S.s[n], S.s[n + 1]
        if S.k[n] == "op":
            if x == "(" and S._typeparen(n):
                n = S.close[n] + 1
                continue
            if x == "[" and S.s[n - 1] == ")" or x == "*" and (n == a or S.k[n - 1] == "op" and S.s[n - 1] not in (")", "]")) or x in ("?", "++", "--", "=", "&&", "||"):
                return None
            n += 1
            continue
        if S.k[n] != "id":
            n += 1
            continue
        if n and S.s[n - 1] in (".", "->"):
            if nx in ("->", "("):
                return None
            if nx == "[":
                decl = decl or declared(text)
                if not isarray(x, decl):
                    return None
            n += 1
            continue
        amp = n == a and chain or n > a and S.s[n - 1] == "&" and (n - 1 == a or S.k[n - 2] == "op" and S.s[n - 2] not in ")]" or S.s[n - 2] == ")" and S._typeparen(opener(S, n - 2)))
        if nx in ("(", "::") or x == "this" and nx != "->" or nx in ("->", ".") and not amp:
            return None
        if x in S.loc:
            if taken(S, x) or nx == "[" and not amp:
                return None
            reads.add(x)
        elif x != "this" and not re.match(r"[A-Z][A-Z0-9_]*$", x):
            if not amp or nx == "[" and not isarray(x, declared(text)):
                return None
        n += 1
    return reads


def opener(S, c):
    return next((o for o, e in S.close.items() if e == c), 0)


def steady(S, reads, items):
    return not any((S.f(x).writes & reads) or S.f(x).label for x in items)


def sametype(S, a, b, ty):
    """does the expression have the type of the local already? (no cast is added)"""
    while S.s[a] == "(" and S.close[a] == b - 1:
        a, b = a + 1, b - 1
    plain = lambda t: structmoves.norm(re.sub(r"\bconst\b", "", t))
    if S.s[a] == "&":
        return True
    if S.s[a] == "(" and S._typeparen(a):
        return plain(S.text(a + 1, S.close[a])) == plain(ty)
    while S.s[a] == "(":
        a += 1
        if S.s[a] == "(" and S._typeparen(a):
            return plain(S.text(a + 1, S.close[a])) == plain(ty)
    return S.s[a] in S.loc and plain(S.loc[S.s[a]][0]) == plain(ty)


def written_out(S, text):
    folded = {m.edits[0][0] for m in structmoves.fold(S, {})}
    for v, (ty, ptr, arr, d) in S.loc.items():
        if d is None or arr or not ptr or "&" in ty or taken(S, v):
            continue
        ds = structmoves.defs(S, v)
        if not ds or len(ds) != 1:
            continue
        st, ra, rb = ds[0]
        li = st.up
        if not li.braces or not scaled(S, ra, rb):
            continue
        us = [n for n in S.uses[v] if not S._declname(n) and not (st.a <= n < ra)]
        if not us or len(us) > USES or any(n < st.b for n in us) or us[-1] >= li.items[-1].b or st.a in folded:
            continue
        j = next(x for x in range(st.i + 1, len(li.items)) if li.items[x].a <= us[-1] < li.items[x].b)
        E = address(S, ra, rb, text)
        if E is None or v in E or not steady(S, E, li.items[st.i + 1:j + 1]):
            continue
        t = S.text(ra, rb)
        if not sametype(S, ra, rb, ty):
            continue
        new = "(%s)" % t
        ed, sp = [(st.a, st.b, "")] + [(n, n + 2, t[1:].strip() + ".") if S.s[ra] == "&" and S.s[n + 1] == "->" else (n, n + 1, new) for n in us], [(st.a, li.items[j].b)]
        if d is not st and "," not in S.s[d.a:d.b] and "=" not in S.s[d.a:d.b]:
            ed.append((d.a, d.b, ""))
            sp.append((d.a, d.b))
        yield Move("entry", ed, sp)


def held(S, text):
    """base + i * N in brackets, twice or more in one block -> u8 *entry"""
    at = {}
    for n in range(len(S.s)):
        if S.s[n] != "(" or n not in S.close or S.k[n - 1] == "id" and S.s[n - 1] != "M2C_FIELD":
            continue
        a, b = n + 1, S.close[n]
        if S.s[n - 1] == "M2C_FIELD":
            b = next((q for q in range(a, b) if S.s[q] == "," and not any(p < q < S.close.get(p, 0) for p in range(a, q))), b)
        if S.s[a] not in S.loc or S.s[a + 1] != "+" or not S.loc[S.s[a]][1] or not scaled(S, a, b) or b - a > 12:
            continue
        E = address(S, a, b, text)
        if E is not None:
            at.setdefault(S.text(a, b), []).append((a, b, E))
    for word, ps in at.items():
        if len(ps) > 1:
            ty = S.loc[S.s[ps[0][0]]][0]
            yield from local(S, word, ps, ps[0][2], ty if ty.endswith("*") else ty + " ", word, 0)


def local(S, text, ps, reads, ty, value, dot):
    st = next(iter(S.by_token(ps[0][0])), None)
    while st is not None and not st.up.braces:
        st = st.up.up
    if st is None or any(d[3] is st for d in S.loc.values()):
        return
    li = st.up
    ps = [p for p in ps if p[0] < li.items[-1].b]
    j = next(x for x in range(st.i, len(li.items)) if li.items[x].a <= ps[-1][0] < li.items[x].b)
    if len(ps) < 2 or not steady(S, reads, li.items[st.i:j + 1]):
        return
    w, k = "entry", 2
    while w in S.s:
        w, k = "entry%d" % k, k + 1
    yield Move("entry", [(st.a, st.a, "%s%s = %s;\n" % (ty, w, value))] + [(p[0], p[1] + dot, w + "->" * dot) for p in ps], [(st.a, li.items[j].b)], [w])


def member(S, text):
    """p->m_entries[i].f twice or more in one block -> T *entry = &p->m_entries[i]"""
    at = {}
    for n in range(2, len(S.s) - 1):
        if S.s[n] != "[" or S.k[n - 1] != "id" or S.s[n - 2] not in ("->", ".") or S.s[S.close[n] + 1] != ".":
            continue
        a = n - 1
        while S.s[a - 1] in ("->", ".") and S.k[a - 2] == "id":
            a -= 2
        if S.s[a - 1] in ("->", ".") or S.k[a] != "id":
            continue
        b = S.close[n] + 1
        if address(S, a, b, text, True) is not None:
            at.setdefault(S.text(a, b), []).append((a, b, S.s[n - 1]))
    for word, ps in at.items():
        types = set(re.findall(r"(?m)^\s*(?:struct |class )?(\w+) %s\[" % ps[0][2], declared(text)))
        if len(ps) > 1 and len(types) == 1:
            yield from local(S, word, ps, address(S, *ps[0][:2], text, True), types.pop() + " *", "&" + word, 1)


def moves(row, st):
    return list(member(st.S, st.text)) + list(written_out(st.S, st.text)) + list(held(st.S, st.text))
