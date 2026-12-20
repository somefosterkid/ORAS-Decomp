"""segfix: rewrite drafts' copies of segmine segments into the InlineSeg.h helpers (g6t170).

  python3 -I tools/g6/segfix.py FILE      print the variants of one draft

EDITS (label, text -> text) are judged by inlinescore --only seg --origin segmine. NOT in inlinefix.EDITS:
the first run made 35 of 81 drafts worse (8 closer), see the probe note in include/InlineSeg.h. Each edit fires only where the draft has the recovered C of a segment
in the shape m2c or Ghidra writes it.

  segheap  seg002 family: the heap's virtual slot 0x1C read as the alignment argument of
           sub_main_0012BB30(heap, size, align, 1) -> HeapDefaultAlign(heap)
           m2c:    M2C_FIELD(*h, s32 (**)(u8 **), 0x1C)(h)
           Ghidra: (**(code **)(*h + 0x1c))(h)
"""
import re
import sys

HEADER = '#include "InlineSeg.h"'
ALLOC = "sub_main_0012BB30"
VCALL_M2C = re.compile(r"M2C_FIELD\(\*(?P<h>\w+), [\w ]+\(\*\*\)\([^()]*\), 0x1C\)\((?P=h)\)")
VCALL_GHI = re.compile(r"\(\*\*\(code \*\*\)\(\*(?P<h>\w+) \+ 0x1c\)\)\((?P=h)\)")


def add_header(new):
    if HEADER in new:
        return new
    m = re.search(r'^#include "types\.h"\n', new, re.M)
    return new[:m.end()] + HEADER + "\n" + new[m.end():] if m else HEADER + "\n" + new


def heap_align(text):
    if ALLOC + "(" not in text:
        return text
    heaps = set(re.findall(re.escape(ALLOC) + r"\(\s*(?:\([\w *]+\)\s*)?(\w+)\s*,", text))
    n = 0

    def sub(m):
        nonlocal n
        if m.group("h") not in heaps:
            return m.group(0)
        n += 1
        return "HeapDefaultAlign(%s)" % m.group("h")
    new = VCALL_GHI.sub(sub, VCALL_M2C.sub(sub, text))
    return add_header(new) if n else text


EDITS = [("segheap", heap_align)]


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
