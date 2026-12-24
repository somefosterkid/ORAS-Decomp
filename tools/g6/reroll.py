"""g6t1170 (tool:reroll): re-roll a draft's hand-written x2 unrolled loop (odd element first, then pairs).

armcc 4.1 -O3 -Otime unrolls simple loops by 2 itself; Ghidra / m2c drafts spell the unrolled form out
(if (n & 1) { B } k = n >> 1; while k: B B), which never matches.  When B is provably one iteration (only pointer /
counter advances, loads and stores; the pair loop advances every variable by twice as much and stores twice as
often) the two parts become ONE counted loop over B.  Forms: braces (for / do / while) and m2c's goto form.
  variants(text)                               [(label, text)]  (quirkfix.variants style)
  python3 -I tools/g6/reroll.py census         rows with the form, by outcome
  python3 -I tools/g6/reroll.py run [--sample N] [--jobs J] [WHERE...]   judged; better ones offered (origin reroll)
"""
import re
import sys
from pathlib import Path

ODD = r"(?P<x>[^;{}\n]*?)\s*&\s*1[Uu]?\b"
OPEN_B = re.compile(r"^[ \t]*if \(+(?P<neg>!\(+)?" + ODD.replace("(?P<x>", "(?P<x>(?!!)") + r"\)*(?:\s*!=\s*0[Uu]?)?\)*\s*\{", re.M)
OPEN_G = re.compile(r"^[ \t]*if \((?P<neg>!\()?\(*" + ODD.replace("(?P<x>", "(?P<x>(?!!)") + r"\)*\) goto (?P<lab>\w+);\n", re.M)
GOTOBR = re.compile(r"if \((.*)\) \{\s*goto (\w+);\s*\}")
CALL = re.compile(r"\b(?!if\b|for\b|while\b|sizeof\b|M2C_FIELD\b)[A-Za-z_]\w*\s*\(")
STORE = re.compile(r"^(?:\*|M2C_FIELD\(|[\w.]+(?:->|\[))[^=]*(?<![=!<>])=(?!=)")
ADV = [re.compile(p) for p in (
    r"^(?P<v>\w+) \+= (?P<k>-?(?:0x)?[0-9a-fA-F]+)$",
    r"^(?P<v>\w+) = (?P=v) \+ (?P<k>-?(?:0x)?[0-9a-fA-F]+)$",
    r"^(?P<v>\w+) = (?:\([^()]*\))?\(\((?:u8|char|byte) \*\)\s*\(?(?P=v)\)? \+ (?P<k>-?(?:0x)?[0-9a-fA-F]+)\)$",
)]


def close(t, i):
    """index after the brace matching t[i] == '{'"""
    d = 0
    for j in range(i, len(t)):
        if t[j] == "{":
            d += 1
        elif t[j] == "}":
            d -= 1
            if not d:
                return j + 1
    return None


def stmts(block):
    if "{" in block or "}" in block:
        return None
    return [" ".join(s.split()) for s in block.split(";") if s.strip()]


def effect(sts, counter):
    """(advance per variable, number of stores) of a straight-line statement list, or None."""
    adv, stores = {}, 0
    for s in sts:
        if counter and re.match(r"^(?:%s (?:-=|\+=) -?1|%s = %s [-+] -?1)$" % ((counter,) * 3), s):
            continue
        for rx in ADV:
            m = rx.match(s)
            if m:
                adv[m["v"]] = adv.get(m["v"], 0) + int(m["k"], 0)
                break
        else:
            if re.match(r"^(?:goto|return|break|continue|switch|else)\b", s) or CALL.search(s):
                return None
            if STORE.match(s):
                stores += 1
            elif not re.match(r"^\w+ = [^=]", s):
                return None
    return adv, stores


def unit(body, pairs, counter):
    b, p = stmts(body), stmts(pairs)
    if not b or not p:
        return None
    eb, ep = effect(b, None), effect(p, counter)
    if not eb or not ep or not (eb[1] or eb[0]):
        return None
    if ep[1] != 2 * eb[1] or ep[0] != {v: 2 * k for v, k in eb[0].items()} or counter in eb[0]:
        return None
    return b


def norm(e):
    e = re.sub(r"\((?:u8|u16|u32|s8|s16|s32|int|uint|unsigned int|unsigned)\)", "", e)
    return re.sub(r"[\s()]", "", e)


def count_ok(x, neg_runs_b_on_even, n):
    """the pair count is n >> 1; n is the trip count iff the extra iteration runs exactly when n is odd."""
    x, n = norm(x), norm(n)
    if not neg_runs_b_on_even:
        return n == x
    return n in (x + "+1", x + "-1")


def brace_sites(t):
    for m in OPEN_B.finditer(t):
        e = close(t, m.end() - 1)
        if not e:
            continue
        body = t[m.end():e - 1]
        rest = t[e:]
        # optional 'k = n >> 1;' then the pair loop
        h = re.match(r"\s*(?:(?P<k0>\w+) = (?P<n0>[^;{}]*?) >> 1;)?\s*(?:"
                     r"(?P<for>for \((?P<init>[^;{}]*); (?P<k1>\w+) != 0;\s*(?P<step>[^)]*)\)\s*\{)|"
                     r"(?P<ifdo>if \((?P<k2>\w+) != 0[Uu]?\)\s*\{\s*do\s*\{)|"
                     r"(?P<wh>while \((?P<k3>\w+) != 0[Uu]?\)\s*\{))", rest)
        if not h:
            continue
        o = e + h.end() - 1
        c = close(t, o)
        if not c:
            continue
        pairs = t[o + 1:c - 1]
        k = h["k1"] or h["k2"] or h["k3"]
        end = c
        if h["ifdo"]:
            tail = re.match(r"\s*while \(\w+ != 0[Uu]?\);\s*\}", t[c:])
            if not tail:
                continue
            end = c + tail.end()
        init = h["init"]
        if init:
            im = re.match(r"^\s*(\w+) = (.*?) >> 1$", init, re.S)
            if init.strip() and (not im or im[1] != k):
                continue
        if not (h["k0"] == k or (init and init.strip())):
            continue
        n = h["n0"] if h["k0"] == k else init and re.match(r"^\s*\w+ = (.*?) >> 1$", init, re.S)[1]
        if not count_ok(m["x"], bool(m["neg"]), n):
            continue
        b = unit(body, pairs, k)
        if b:
            yield m.start(), end, n, k, b


def goto_sites(t):
    for m in OPEN_G.finditer(t):
        lab = m["lab"]
        h = re.compile(r"(?P<body>[^{}:]*?)^%s:\n\s*(?:if \(\((?P<k>\w+) = (?P<n>[^;{}]*?) >> 1\) == 0\) goto (?P<out>\w+);|"
                       r"(?P<k4>\w+) = (?P<n4>[^;{}]*?) >> 1;\s*if \((?P=k4) == 0\) goto (?P<out4>\w+);)\s*"
                       r"(?:goto (?P<l0>\w+);\s*(?P<skip>\w+):\s*goto (?P<out2>\w+);\s*)?"
                       r"(?P<loop>\w+):\n(?P<pairs>[^{}:]*?)if \((?P<k5>\w+) != 0\) goto (?P=loop);" % lab, re.M).match(t, m.end())
        if not h:
            continue
        k, out, n = h["k"] or h["k4"], h["out"] or h["out4"], h["n"] or h["n4"]
        drop = [lab, h["loop"]]
        if h["skip"]:       # 'if (k == 0) goto A; goto loop; A: goto out;'
            if h["skip"] != out or h["l0"] != h["loop"]:
                continue
            drop, out = [lab, out], h["out2"]
        # the labels we drop must have no other users
        if any(len(re.findall(r"goto %s;" % x, t)) != 1 for x in drop if x != h["loop"]):
            continue
        if len(re.findall(r"goto %s;" % h["loop"], t)) != (2 if h["skip"] else 1):
            continue
        if h["k5"] != k or not count_ok(m["x"], not m["neg"], n):
            continue
        b = unit(h["body"], h["pairs"], k)
        if not b:
            continue
        tail = re.match(r"\s*%s:\n" % out, t[h.end():])
        if tail:
            end = h.end() + tail.end() - 1
            keep = len(re.findall(r"goto %s;" % out, t)) > (0 if h["skip"] else 1)
            yield m.start(), end, n, k, b, out if keep else ""
        else:       # the loop exit falls into something else: jump there
            yield m.start(), h.end(), n, k, b, "goto " + out


def clean(x):
    x = x.strip()
    while x.count("(") > x.count(")"):
        x = x[x.index("(") + 1:]
    return x


def forms(x, k, b):
    body = "".join("        %s;\n" % s for s in b)
    yield "for", "    for (%s = %s; %s != 0; %s--) {\n%s    }\n" % (k, x, k, k, body)
    yield "do", "    %s = %s;\n    if (%s != 0) {\n    do {\n%s    } while (--%s != 0);\n    }\n" % (k, x, k, body, k)
    yield "idx", "    for (s32 rr_i = 0; rr_i < (s32)(%s); rr_i++) {\n%s    }\n" % (x, body)
    yield "uidx", "    for (u32 rr_i = 0; rr_i < (u32)(%s); rr_i++) {\n%s    }\n" % (x, body)


def sites(t):
    t = GOTOBR.sub(r"if (\1) goto \2;", t)
    s = [(a, z, x, k, b, "") for a, z, x, k, b in brace_sites(t)]
    s += [(a, z, x, k, b, out) for a, z, x, k, b, out in goto_sites(t)]
    return sorted(s)


def variants(text):
    text = GOTOBR.sub(r"if (\1) goto \2;", text)
    found = sites(text)
    if not found:
        return []
    made = {}
    for a, z, x, k, b, out in reversed(found):
        fs = list(forms(clean(x), k, b))
        for name, code in fs:
            if out.startswith("goto "):
                code += "    %s;\n" % out
            elif out:
                code += "%s:;\n" % out
            cur = made.get(name, text)
            made[name] = cur[:a] + code + cur[z:]
    return [("rr" + n, v) for n, v in made.items()]
