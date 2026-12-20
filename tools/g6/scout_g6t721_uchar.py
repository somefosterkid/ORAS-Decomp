"""g6t721 uchar: plain char is unsigned in the game (unsigned_chars makes 304 of 8,778 CRO differ drafts closer, g6t707,
no address clustering: a per-draft source type error, not a file flag). Ghidra writes *(char *)(p + 0x1c), (char)x and
char c; for byte accesses the game does with ldrb/strb and zero-extension; armcc's plain char is signed (ldrsb / sxtb).
Variants (variants(text) -> [(label, text)], bucketrun module):
  ucall   every plain char type word becomes unsigned char (the source form of --unsigned_chars)
  uccast  only casts: (char *), (char), (char **)
  ucdecl  only declarations / parameters at the start of a line: char name, char *name
Not touched: signed char, unsigned char, char inside string or character literals and comments, //! and # lines.
Mangling: a defined function whose parameter list has a plain char changes its symbol; the judge drops that variant
(symbol missing), nothing is forced."""
import re

CHAR = re.compile(r"(?<![\w'\"])(?<!unsigned )(?<!signed )char\b")
CAST = re.compile(r"\((?<!unsigned )(?<!signed )char(\s*\**)\)")
DECL = re.compile(r"^(\s*(?:\{\s*)?)(?<!unsigned )(?<!signed )char(?=\s+\**\w)")


def _mask(line):
    """the line with string / character literals and // comments blanked (same length)"""
    out, i, n = [], 0, len(line)
    while i < n:
        c = line[i]
        if line.startswith("//", i):
            out.append(" " * (n - i)); break
        if c in "\"'":
            j = i + 1
            while j < n and line[j] != c:
                j += 2 if line[j] == "\\" else 1
            j = min(j, n - 1)
            out.append(" " * (j - i + 1)); i = j + 1
            continue
        out.append(c); i += 1
    return "".join(out)


def _sub(line, rx, repl):
    m = _mask(line)
    pieces, last, hit = [], 0, False
    for g in rx.finditer(m):
        pieces.append(line[last:g.start()]); pieces.append(g.expand(repl)); last = g.end(); hit = True
    pieces.append(line[last:])
    return "".join(pieces), hit


def variants(text):
    lines = text.split("\n")
    out = []
    for label, rx, repl in (("ucall", CHAR, "unsigned char"),
                            ("uccast", CAST, r"(unsigned char\1)"),
                            ("ucdecl", DECL, r"\1unsigned char")):
        new, any_hit = [], False
        for l in lines:
            if l.lstrip().startswith("//!") or l.lstrip().startswith("#"):
                new.append(l); continue
            s, h = _sub(l, rx, repl)
            new.append(s); any_hit |= h
        if any_hit:
            out.append((label, "\n".join(new)))
    return out
