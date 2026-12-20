"""inlinehelp: vector growth and result-code checks put back as helper calls (g6t137).

  grow    A = N + ((u32) N >> 1) + ((u32) N >> 3);  T = N + 0x20;  if (A < T) { A = T; }     (or T > A)
          ->  A = GrowCapacity(N);                    (include/InlineVector.h; T used nowhere else)
  result  (s32) (E & 0x80000000) < 0   ->  ResultFailed(E)        (include/CtrResult.h)
          (s32) (E & 0x80000000) >= 0  ->  !ResultFailed(E)
          !(E & 0x80000000 & 0x80000000) -> !ResultFailed(E)
E is a call or a variable (balanced parentheses, no ';'). EDITS joins inlinefix.EDITS (imported there).

  python3 -I tools/g6/inlinehelp.py FILE.cpp
"""
import re
import sys

V = r"\w+"
GROW = re.compile(
    r"^(?P<i>[ \t]*)(?P<a>%s) = (?P<n>%s) \+ (?:\(\(u32\) (?P=n) >> 1\)|\((?P=n) >> 1\)) \+ (?:\(\(u32\) (?P=n) >> 3\)|\((?P=n) >> 3\));\n"
    r"[ \t]*(?P<t>%s) = (?P=n) \+ 0x20;\n"
    r"[ \t]*if \((?:(?P=a) < (?P=t)|(?P=t) > (?P=a))\) \{\n[ \t]*(?P=a) = (?P=t);\n[ \t]*\}\n" % (V, V, V), re.M)
CALL = r"(?:[^;\n()]|\((?:[^;\n()]|\([^;\n()]*\))*\))+?"
FAIL = re.compile(r"\(s32\) \((?P<e>%s) & 0x80000000\) < 0" % CALL)
OK = re.compile(r"\(s32\) \((?P<e>%s) & 0x80000000\) >= 0" % CALL)
NOT = re.compile(r"!\((?P<e>%s) & 0x80000000 & 0x80000000\)" % CALL)


def _grow(text):
    def sub(m):
        rest = text[:m.start()] + text[m.end():]
        if len(re.findall(r"\b%s\b" % m["t"], rest)) > 1:   # more than its declaration
            return m.group(0)
        return "%s%s = GrowCapacity(%s);\n" % (m["i"], m["a"], m["n"])
    return GROW.sub(sub, text)


def _include(new, header):
    if header not in new:
        m = re.search(r'^#include "types\.h"\n', new, re.M)
        new = new[:m.end()] + header + "\n" + new[m.end():] if m else header + "\n" + new
    return new


def grow(text):
    new = _grow(text)
    return _include(new, '#include "InlineVector.h"') if new != text else text


def result(text):
    new = FAIL.sub(lambda m: "ResultFailed(%s)" % m["e"], text)
    new = OK.sub(lambda m: "!ResultFailed(%s)" % m["e"], new)
    new = NOT.sub(lambda m: "!ResultFailed(%s)" % m["e"], new)
    return _include(new, '#include "CtrResult.h"') if new != text else text


EDITS = [("grow", grow), ("result", result)]

if __name__ == "__main__":
    print(result(grow(open(sys.argv[1]).read())))
