"""cl_g6t218 (g6t218): field reloads, as a variant module of farfix.rescore (combine.py joins the better ones).

  python3 -I tools/g6/cl_g6t218.py --rescore [--jobs=N] [--members=FILE] [WHERE...]

uncache: a draft local assigned once from a field read ('t = M2C_FIELD(a, T, o);', 't = a->f;',
't = *(T *)((u8 *)a + o);') is replaced by the field expression itself, so the compiler reads the field where the
draft uses it (the game reloads a field after a call or a store through another pointer; a cached local keeps
it in a register). Two forms per local: every use (the local is dropped) and only the uses after the first call
that follows the assignment ('call'). Skipped when the base or the field is written after the assignment (the
re-read would change the meaning) or the local is used before its assignment or has its address taken.
m64sp: cl_g6t215.mul64 joined with scout_g6t211.spfill (the 8-byte frame of the mul64 drafts is an out-object).
armcc 4.1 probes (cache/g6t218/reload*.py): a load after vtable stores in a dtor is hoisted above the stores
whenever the compiler can tell the offsets apart (any store/load types, -Ospace, --cpu 6K/ARM1136J-S, inline
member/base dtors); only a store through another pointer keeps it below. No source form found for the 31
dtors of that shape yet.
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ORIGIN = "cl_g6t218"
LABEL = "c18_"
MAXLOCALS = 4
FIELD = re.compile(r"^([ \t]*)(\w+) = (M2C_FIELD\((\w+), [^;]*?, (\w+)\)|(\w+)->\w+(?:\.\w+)*"
                   r"|\*\(\w+ \*+\)\(\(u8 \*\)(\w+) \+ (\w+)\));[ \t]*\n", re.M)
CALL = re.compile(r"\b(?!M2C_FIELD\b|if\b|while\b|for\b|switch\b|return\b|sizeof\b)\w+\(")
KEYWORDS = {"if", "while", "for", "switch", "return", "sizeof", "else", "do"}


def _written(name, text):
    return re.search(r"(?<![=!<>])\b%s\s*(?:[-+*/%%&|^]|<<|>>)?=(?!=)|\b%s\s*(?:\+\+|--)|(?:\+\+|--)\s*%s\b"
                     % (name, name, name), text) is not None


def _field_written(m, text):
    if m.group(4):          # M2C_FIELD(base, T, off) = ...
        return re.search(r"M2C_FIELD\(%s, [^;]*?, %s\)\s*=(?!=)" % (m.group(4), m.group(5)), text) is not None
    return re.search(re.escape(m.group(3)) + r"\s*=(?!=)", text) is not None


def uncache(text, k, call_only=False):
    """the k-th field-cached local replaced by its field read (see the module doc); None if not applicable."""
    ms = list(FIELD.finditer(text))
    if k >= len(ms):
        return None
    m = ms[k]
    name, expr = m.group(2), m.group(3)
    base = m.group(4) or m.group(6) or m.group(7)
    if name in KEYWORDS or name == base:
        return None
    head, tail = text[:m.start()], text[m.end():]
    body0 = head.rfind("{")
    if body0 < 0:
        return None
    decl = re.compile(r"^[ \t]*[\w \t\*]*\b%s;[ \t]*\n" % name, re.M)
    if re.search(r"\b%s\b" % name, decl.sub("", head[body0:], count=1)):
        return None                                     # used before its assignment
    uses = [u.start() for u in re.finditer(r"\b%s\b" % name, tail)]
    if not uses:
        return None
    span = tail[:uses[-1]]          # writes after the last use do not change what a re-read sees
    if re.search(r"&\s*%s\b" % name, text) or _written(name, tail) or _written(base, span) \
            or _field_written(m, span):
        return None
    rep = "(%s)" % expr
    if call_only:
        c = CALL.search(tail)
        nl = tail.find("\n", c.end()) if c else -1
        if nl < 0:
            return None
        after = re.sub(r"\b%s\b" % name, lambda _: rep, tail[nl:])
        if after == tail[nl:]:
            return None
        return head + m.group(0) + tail[:nl] + after
    new_tail = re.sub(r"\b%s\b" % name, lambda _: rep, tail)
    return head[:body0] + decl.sub("", head[body0:], count=1) + new_tail


def _edit(k, co):
    return lambda text: uncache(text, k, co) or text


def m64sp(text):
    """mul64: cl_g6t215's u64 product argument with the game's frame (scout_g6t211.spfill): the 8-byte frame the
    mul64 drafts missed is an out-object (a 64-bit tick) m2c declared as 's32 sp0;'"""
    import cl_g6t215
    import scout_g6t211
    new = cl_g6t215.mul64(text)
    return scout_g6t211.spfill(new) if new != cl_g6t215.prelude(text) else text


EDITS = [(("uc%d" % k) + ("call" if co else ""), _edit(k, co)) for k in range(MAXLOCALS) for co in (False, True)] \
    + [("m64sp", m64sp)]


def variants(text):
    out, seen = [], {text}
    try:
        new = m64sp(text)
        if new != text:
            seen.add(new)
            out.append((LABEL + "m64sp", new))
    except (RecursionError, ValueError, re.error):
        pass
    n = min(MAXLOCALS, len(FIELD.findall(text)))
    for k in range(n):
        for lab, co in (("uc%d" % k, False), ("uc%dcall" % k, True)):
            try:
                new = uncache(text, k, co)
            except (RecursionError, ValueError, re.error):
                continue
            if new and new not in seen:
                seen.add(new)
                out.append((LABEL + lab, new))
    return out


def main():
    if "--land" in sys.argv:            # the kept matches into src/ (paths printed for landlint / record.py)
        import loopfix
        return loopfix.land(ORIGIN)
    import farfix
    import poolsize
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    only = {a for a in sys.argv[1:] if not a.startswith("--")}
    for a in sys.argv:
        if a.startswith("--members="):
            only |= set(Path(a[10:]).read_text().split())
    farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                   src=sys.modules[__name__])


if __name__ == "__main__":
    main()
