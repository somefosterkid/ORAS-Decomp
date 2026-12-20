"""inlineatomic: m2c's dropped ldrex/strex loops put back as AtomicAdd/AtomicInc/AtomicDec (g6t137).

m2c cannot read ldrex/strex; it leaves the retry loop as a one-pass do/while with an always-false test:

  add   do { F = (s32) (F + N); } while (0 != 0);              ->  AtomicAdd(&F, N);        (AtomicInc N=1)
  fetch do { T = F - N; F = T; } while (0 != 0);               ->  T = AtomicAdd(&F, -N);   (AtomicDec N=1)
        do { T = F + N; F = T; } while (0 != 0);               ->  T = AtomicAdd(&F, N);

F is an s32 M2C_FIELD (the +4 reference count of the shared-pointer blocks). include/InlineAtomic.h holds the
helpers (__ldrex/__strex under armcc: the exact loop with the constant in a register, mov #1 / mvn #0; the
host build uses __atomic_add_fetch). EDITS is appended to inlinefix.EDITS, so quirkfix and inlinescore see it.

  python3 -I tools/g6/inlineatomic.py FILE.cpp
"""
import re
import sys

HEADER = '#include "InlineAtomic.h"'
F = r"M2C_FIELD\([^;\n]+?, s32 \*, (?:0x[0-9A-Fa-f]+|\d+)\)"
N = r"(?:0x[0-9A-Fa-f]+|\d+)"
ADD = re.compile(r"^(?P<i>[ \t]*)do \{\n[ \t]*(?P<f>%s) = \(s32\) \((?P=f) \+ (?P<n>%s)\);\n[ \t]*\} while \(0 != 0\);$" % (F, N), re.M)
FETCH = re.compile(r"^(?P<i>[ \t]*)do \{\n[ \t]*(?P<t>\w+) = (?P<f>%s) (?P<op>[-+]) (?P<n>%s);\n[ \t]*(?P=f) = (?P=t);\n[ \t]*\} while \(0 != 0\);$" % (F, N), re.M)


def _call(f, op, n):
    v = int(n, 0)
    if op == "-":
        v = -v
    return "AtomicInc(&%s)" % f if v == 1 else "AtomicDec(&%s)" % f if v == -1 else "AtomicAdd(&%s, %d)" % (f, v)


# g6t1018: Ghidra (autoport/symfix/beam drafts) prints the same loop as a one-pass do/while around a fake bool, the
# store after it (122 kept drafts in best.tsv on 12-19):
#   do { T = *P - N; B = (bool)((void)(P), 1); } while (!B); *P = T;   ->  T = AtomicAdd((s32 *)(P), -N);
#   do { B = (bool)((void)(P), 1); } while (!B); *P = *P + N;           ->  AtomicAdd((s32 *)(P), N);
GV = r"(?:0x[0-9A-Fa-f]+|\d+|\w+)"
GFETCH = re.compile(r"^(?P<i>[ \t]*)do \{\n[ \t]*(?P<t>\w+) = \*(?P<p>\w+) (?P<op>[-+]) (?P<n>%s);\n"
                    r"[ \t]*(?P<b>\w+) = \(bool\)\(\(void\)\((?P=p)\), 1\);\n[ \t]*\} while \(!(?P=b)\);\n"
                    r"[ \t]*\*(?P=p) = (?P=t);$" % GV, re.M)
GADD = re.compile(r"^(?P<i>[ \t]*)do \{\n[ \t]*(?P<b>\w+) = \(bool\)\(\(void\)\((?P<p>\w+)\), 1\);\n"
                  r"[ \t]*\} while \(!(?P=b)\);\n[ \t]*\*(?P=p) = \*(?P=p) (?P<op>[-+]) (?P<n>%s);$" % GV, re.M)


def _gcall(p, op, n):
    ptr = "(s32 *)(%s)" % p
    if re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", n):
        return _call(ptr, op, n).replace("&" + ptr, ptr)
    return "AtomicAdd(%s, %s%s)" % (ptr, "-" if op == "-" else "", n)


def atomic(text):
    new = ADD.sub(lambda m: "%s%s;" % (m["i"], _call(m["f"], "+", m["n"])), text)
    new = FETCH.sub(lambda m: "%s%s = %s;" % (m["i"], m["t"], _call(m["f"], m["op"], m["n"])), new)
    new = GFETCH.sub(lambda m: "%s%s = %s;" % (m["i"], m["t"], _gcall(m["p"], m["op"], m["n"])), new)
    new = GADD.sub(lambda m: "%s%s;" % (m["i"], _gcall(m["p"], m["op"], m["n"])), new)
    if new == text:
        return text
    if HEADER not in new:
        m = re.search(r'^#include "types\.h"\n', new, re.M)
        new = new[:m.end()] + HEADER + "\n" + new[m.end():] if m else HEADER + "\n" + new
    return new


EDITS = [("atomic", atomic)]

if __name__ == "__main__":
    new = atomic(open(sys.argv[1]).read())
    print(new)
