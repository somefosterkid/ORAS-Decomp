"""inlinefix: put armcc's inlined helpers back into drafts (g6t122), as quirk variants.

Drafters spell inlined helper bodies out longhand; armcc schedules the longhand differently from the helper
it really inlined. tools/g6/inlinemine.py finds the repeated sequences; the ones a source rewrite can name:

  bcopy   N >= 2 consecutive word copies  DST(d + 4i) = SRC(s + 4i)  (any order, same two bases, 4-byte
          element type) = an inlined struct assignment / copy helper (Vec3, 12-byte records, Mtx rows):
          one CopyBlockTo<T, N>(&DST(d), &SRC(s)) (include/InlineCopy.h) -> ldm/stm, ldrd/strd, vldmia/vstmia.

EDITS is imported by tools/g6/quirkfix.py, so both drafters' quirk passes (m2c_draft.quirk_pass, autoport)
judge these next to the plain draft and the best verdict wins.

  python3 -I tools/g6/inlinefix.py FILE.cpp      # print the variants of one draft
"""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))    # g6t954: python3 -I drops the script dir, inlineatomic/inlinehelp sit beside this file

HEADER = '#include "InlineCopy.h"'
BASE = r"[^,()=;]+?"
OFF = r"0x[0-9A-Fa-f]+|\d+"
TYPE4 = {"s32", "u32", "int", "uint", "unsigned int", "undefined4", "f32", "float", "M2C_UNK", "M2C_UNK32",
         "s32 *", "u32 *"}
FLOATS = {"f32", "float"}
M2C = re.compile(r"M2C_FIELD\((?P<b>%s), (?P<t>[\w ]+?) \*, (?P<o>%s)\)" % (BASE, OFF))
GHI = re.compile(r"\*\((?P<t>[\w ]+?) \*\)\((?P<b>%s) \+ (?P<o>%s)\)" % (BASE, OFF))
GHI0 = re.compile(r"\*\((?P<t>[\w ]+?) \*\)(?P<b>\w+)")
LINE = re.compile(r"^(?P<ind>[ \t]*)(?P<l>.+?) = (?:\((?:[\w ]+)\) ?)?(?P<r>.+?);[ \t]*$")


IDX = re.compile(r"(?P<b>\w+)\[(?P<i>0x[0-9a-f]+|\d+)\]")
DEREF = re.compile(r"\*(?P<b>\w+)")
DECL = re.compile(r"\b((?:unsigned )?\w+) \*(\w+)\s*[;,)]")
_DECLS = {}


def lval(s):
    """(base, type, offset) of a field access that is the whole string s, else None.
    B[i] / *B (Ghidra) need B declared as a pointer to a 4-byte type in the draft (_DECLS)."""
    s = s.strip()
    for rx in (IDX, DEREF):
        m = rx.fullmatch(s)
        if m and _DECLS.get(m.group("b")) in TYPE4:
            return m.group("b"), _DECLS[m.group("b")], 4 * int(m.groupdict().get("i") or "0", 0)
    for rx in (M2C, GHI, GHI0):
        m = rx.fullmatch(s)
        if m:
            t = m.group("t").strip()
            if t not in TYPE4 or "*" in t:
                return None
            o = int(m.group("o"), 0) if "o" in m.groupdict() and m.group("o") else 0
            return m.group("b").strip(), t, o
    return None


def copy_line(ln):
    m = LINE.match(ln)
    if not m:
        return None
    d, s = lval(m.group("l")), lval(m.group("r"))
    if not d or not s or d[0] == s[0] and d[2] == s[2]:
        return None
    return m.group("ind"), m.group("l").strip(), m.group("r").strip(), d, s


def flush(run, out):
    """run: copy_line tuples of one base pair; a contiguous block of >= 2 words becomes one call."""
    if len(run) >= 2:
        offs = sorted(r[3][2] for r in run)
        delta = {r[4][2] - r[3][2] for r in run}
        floats = {r[3][1] in FLOATS for r in run}
        if len(delta) == 1 and len(floats) == 1 and offs == list(range(offs[0], offs[0] + 4 * len(run), 4)):
            lo = min(run, key=lambda r: r[3][2])
            t = "f32" if floats.pop() else "u32"
            out.append("%sCopyBlockTo<%s, %d>((%s *) &%s, (const %s *) &%s);" % (
                lo[0], t, len(run), t, lo[1], t, lo[2]))
            return 1
    out.extend(r[5] for r in run)
    return 0


TEMP_LOAD = re.compile(r"^[ \t]*(?P<v>\w+) = (?:\((?:[\w ]+)\) ?)?(?P<r>.+?);[ \t]*$")


CALL = re.compile(r"(?<![\w])(?!M2C_FIELD\b)[A-Za-z_]\w*\s*\((?![\w ]+ \*+\))")


def forward_temps(lines):
    """DST = tmp; where tmp = FIELD; was its only assignment and this its only other use: the store reads the
    field directly and the load line goes (m2c / Ghidra put the loads of a block copy into temps first)."""
    body = "\n".join(lines)
    loads = {}
    for i, ln in enumerate(lines):
        m = TEMP_LOAD.match(ln)
        if m and lval(m.group("r")) and re.fullmatch(r"(temp_\w+|[a-z]Var\d+|var_\w+)", m.group("v")):
            v = m.group("v")
            loads[v] = None if v in loads else (i, m.group("r"))
    drop, out = set(), list(lines)
    for v, got in loads.items():
        if not got or len(re.findall(r"\b%s\b" % re.escape(v), body)) - len(
                re.findall(r"^\s*\w[\w\s\*]*\b%s\s*[;,]" % re.escape(v), body, re.M)) != 2:
            continue
        i, src = got
        sl = lval(src)
        for j in range(i + 1, min(i + 40, len(lines))):
            m = LINE.match(lines[j])
            if m and m.group("r").strip() == v and lval(m.group("l")):
                out[j] = "%s%s = %s;" % (m.group("ind"), m.group("l").strip(), src)
                drop.add(i)
                break
            # the load may move down only past plain loads/stores that do not write its field (no calls)
            if CALL.search(lines[j]) or "{" in lines[j] or "}" in lines[j]:
                break
            if m and lval(m.group("l")) and lval(m.group("l"))[::2] == sl[::2]:
                break
    return [ln for i, ln in enumerate(out) if i not in drop], bool(drop)


def block_copy(text, temps=False):
    _DECLS.clear()
    _DECLS.update((v, t) for t, v in DECL.findall(text))
    out, run, n = [], [], 0
    lines = text.split("\n")
    if temps:
        lines, moved = forward_temps(lines)
        if not moved:
            return text
    for ln in lines:
        c = copy_line(ln)
        if c and run and (c[3][0], c[4][0]) == (run[0][3][0], run[0][4][0]) and \
                c[3][2] not in {r[3][2] for r in run} and len(run) < 16:
            run.append(c + (ln,))
            continue
        n += flush(run, out)
        run = [c + (ln,)] if c else []
        if not c:
            out.append(ln)
    n += flush(run, out)
    if not n:
        return text
    new = "\n".join(out)
    if HEADER not in new:
        m = re.search(r'^#include "types\.h"\n', new, re.M)
        new = new[:m.end()] + HEADER + "\n" + new[m.end():] if m else HEADER + "\n" + new
    return new


EDITS = [("bcopy", block_copy), ("bcopyt", lambda t: block_copy(t, temps=True))]
import inlineatomic    # g6t137: ldrex/strex loops (AtomicAdd/Inc/Dec), own module
EDITS += inlineatomic.EDITS
import inlinehelp    # g6t137: vector growth, result-code check
EDITS += inlinehelp.EDITS


def variants(text):
    out = []
    for lab, ed in EDITS:
        new = ed(text)
        if new != text:
            out.append((lab, new))
    return out


if __name__ == "__main__":
    for lab, new in variants(open(sys.argv[1]).read()):
        print("== " + lab)
        print(new)
