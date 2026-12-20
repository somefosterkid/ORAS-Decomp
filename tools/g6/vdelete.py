"""vdelete.py (g6t915): Ghidra's virtual-destructor call through an integer vtable -> a typed 'delete p;'.

  (**(code **)((A->m_K->m_0 + 4)))(A->m_K);     slot 4 = the deleting destructor (ARM EABI: D1 at 0, D0 at 4)
becomes  delete A->m_K;  when the pointee's per-function layout header declares nothing but the vtable word
('s32 m_0;'): that header then declares 'virtual ~Name();' instead, so the vtable pointer is a real vptr at offset 0
(same layout, no integer<->pointer cast, 64-bit clean: host64 int_to_ptr is gone). The class stays per-function
(Unk_sub_*): it is a handle to a polymorphic object the draft only deletes. Nothing is judged here; the caller's
judge puts the draft back when it does not still match.
  python3 -I tools/g6/vdelete.py FILE...      # rewrite in place (and the pointee headers), print what changed
"""
import re, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent.parent
CALL = re.compile(r"\(\*\*\(code \*\*\)\(\((\w+(?:->m_[0-9a-fA-F]+)+)->m_0 \+ 4\)\)\)\(\1\);")
ONLY0 = re.compile(r"struct (\w+) \{\n    s32 m_0;\n\};")


def rewrite(text, root=ROOT):
    """(new text, {header path: new header text}) or (text, {}) when nothing is a plain delete of a vtable-only class"""
    heads = {}; hdrs = {}
    for inc in re.findall(r'#include "([^"]+)"', text):
        p = root / "include" / inc
        if p.exists():
            hdrs[inc] = p.read_text(errors="replace")
    members = {}    # member name -> pointee class, from every included header
    for h in hdrs.values():
        for m in re.finditer(r"^\s*(\w+) \*(m_[0-9a-fA-F]+);", h, re.M):
            members[m.group(2)] = m.group(1)
    only0 = {}
    for inc, h in hdrs.items():
        m = ONLY0.search(h)
        if m and h.count("m_") == 1:
            only0[m.group(1)] = inc
    out = text; used = set()
    for m in list(CALL.finditer(text)):
        last = m.group(1).rsplit("->", 1)[1]
        cls = members.get(last)
        if cls is None or cls not in only0:
            continue
        out = out.replace(m.group(0), "delete %s;" % m.group(1)); used.add(cls)
    for cls in used:
        h = hdrs[only0[cls]]
        heads["include/" + only0[cls]] = ONLY0.sub(lambda m: "struct %s {\n    virtual ~%s();\n};" % (m.group(1), m.group(1)), h, 1)
    return (out, heads) if used else (text, {})


if __name__ == "__main__":
    for f in sys.argv[1:]:
        p = Path(f); t = p.read_text(errors="replace"); new, hd = rewrite(t)
        if hd:
            p.write_text(new)
            for h, ht in hd.items():
                (ROOT / h).write_text(ht)
        print(f, sorted(hd))
