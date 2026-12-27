"""causeforms.py (g6t8202): two causes of the hand finishes of 12-26 (g6t8182-g6t8192) as whole-text moves, run by wordsearch.py and
structsearch.py through moves.d/80_causeforms.py. texts(kind, row, st) -> [(label, whole text)].
  constref  a by-value scalar or pointer parameter of a draft's inline helper -> const T & (on all open rows with a helper: 7 % nearer)
  level2    a helper called with literals -> one more inline level between the calls and it (60 rows: 5 % nearer)
Measured and not kept (no finish, under 5 % nearer): a clearing loop, a const u64 & setter, a helper made external, a single-use local put
back, a helper argument named, two levels in front of a plain callee, f32 records split into locals, a result record returned by value."""
import re

KINDS = ("constref", "level2")
LIMIT = 24
HEAD = re.compile(r"^(?P<q>(?:static |__forceinline |__inline |inline )+)(?P<ret>[\w:]+(?: [\w:]+)*(?: ?[\*&]+ ?| ))(?P<name>\w+)\((?P<par>[^()]*)\)\s*\{", re.M)
SCALAR = r"(?:const )?(?:u8|s8|u16|s16|u32|s32|u64|s64|f32|bool|int|float|char)\b"


def close(text, i, a="{", b="}"):
    """the index after the B that closes the A at text[i]"""
    n = 0
    for j in range(i, len(text)):
        n += (text[j] == a) - (text[j] == b)
        if not n:
            return j + 1
    return len(text)


def helpers(text):
    """(match, end) of every inline function the draft defines"""
    return [(m, close(text, m.end() - 1)) for m in HEAD.finditer(text)]


def constref(text):
    every = []
    for m, end in helpers(text):
        body = text[m.end():end]
        pars = [p.strip() for p in m["par"].split(",")] if m["par"].strip() else []
        for k, p in enumerate(pars):
            e = re.match(r"(.*?)\b(\w+)$", p)
            if not e or "&" in p or "[" in p:
                continue
            t, n = e[1].strip(), e[2]
            if not (t.endswith("*") or re.fullmatch(SCALAR, t)):
                continue
            if re.search(r"(?<![\w.>])%s\s*(?:[-+*/|&^]?=(?!=)|\+\+|--)|(?:\+\+|--)%s\b|(?<![\w&])&\s*%s\b(?![\[.\-])" % (n, n, n), body):
                continue
            new = "%s const &%s" % (t, n) if t.endswith("*") else "const %s &%s" % (t.replace("const ", ""), n)
            every.append((m.start("par"), m.end("par"), k, new, m["name"]))

    def put(chosen):
        out, by = text, {}
        for a, b, k, new, _ in chosen:
            by.setdefault((a, b), {})[k] = new
        for (a, b), ch in sorted(by.items(), reverse=True):
            pars = [p.strip() for p in text[a:b].split(",")]
            out = out[:a] + ", ".join(ch.get(k, p) for k, p in enumerate(pars)) + out[b:]
        return out
    for c in every:
        yield "constref %s %d" % (c[4], c[2]), put([c])
    for name in dict.fromkeys(c[4] for c in every):
        mine = [c for c in every if c[4] == name]
        if len(mine) > 1:
            yield "constref %s all" % name, put(mine)


def split_args(s):
    out, d, a = [], 0, 0
    for i, c in enumerate(s):
        d += c in "([<" and not (c == "<" and s[i + 1:i + 2] in " <=") 
        d -= c in ")]" or c == ">" and s[i - 1] not in "- >="
        if c == "," and not d:
            out.append(s[a:i])
            a = i + 1
    return [x.strip() for x in out + [s[a:]] if x.strip()]


def calls(text, name):
    """(start of name, start of the arguments, their end) of every call of NAME outside its own head"""
    heads = {m.start("name") for m, _ in helpers(text)}
    for m in re.finditer(r"(?<![\w.>:])%s\(" % name, text):
        if m.start() not in heads:
            yield m.start(), m.end(), close(text, m.end() - 1, "(", ")") - 1


def level2(text):
    for m, end in helpers(text):
        pars = split_args(m["par"])
        sites = list(calls(text, m["name"]))
        if not sites or not pars or not any(re.fullmatch(r"-?(0x[0-9a-fA-F]+|\d+)u?|true|false|[\d\.]+f", x) for _, a, b in sites for x in split_args(text[a:b])):
            continue
        names = [re.search(r"(\w+)$", p) for p in pars]
        if not all(names):
            continue
        ret = m["ret"].strip()
        for tag, ps in (("value", pars), ("cref", [("const %s &%s" % (p.rsplit(" ", 1)[0].replace("const ", ""), names[i][1])) if re.fullmatch(SCALAR + r" \w+", p) else p for i, p in enumerate(pars)])):
            if tag == "cref" and ps == pars:
                continue
            outer = "\nstatic __forceinline %s %sVia(%s) {\n    %s%s(%s);\n}\n" % (ret, m["name"], ", ".join(ps), "" if ret == "void" else "return ", m["name"], ", ".join(x[1] for x in names))
            out = text
            for s, a, b in reversed(sites):
                if not m.start() <= s < end:
                    out = out[:s] + m["name"] + "Via(" + out[a:]
            yield "level2 %s %s" % (m["name"], tag), out[:end] + outer + out[end:]


def texts(kind, row, st):
    out = []
    for label, t in globals()[kind](st.text):
        if t != st.text:
            out.append((label, t))
        if len(out) >= LIMIT:
            break
    return out
