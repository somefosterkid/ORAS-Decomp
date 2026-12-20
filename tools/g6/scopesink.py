"""scopesink (g6t743): give stack objects the block scope their uses have, so armcc shares and orders their slots the
way the game does.

Why (armcc 4.1 b1049 placement rule, tools/g6/stacklay.py): stack objects are placed by descending reference weight;
objects of disjoint block scopes share one slot, and a shared slot drops to about a quarter of its weight. Ghidra and
m2c declare every local at the top of the function, so nothing is shared: the frame is larger than the game's and the
objects sit at other [sp,#k] offsets. Two honest rewrites, both keep every statement as it is:
Sample 12-18 (165 drafts, 4 workers, 11.8 s): sink 3/112 better (1 match), sinkall 6/145, split 3/58, splitall 6/70;
10 drafts better, 43 words. With the stackobj chain (sosinkall/sosplit/sosplitall, 258 drafts, 14.5 s): sosinkall 17/97
better, sosplit 6/72, sosplitall 7/47; 17 drafts better, 162 words.
  sink   a local whose every use lies inside one inner block is declared at the start of that block;
  split  a local used only inside several sibling blocks (never between them), each time starting with a write or
         as an out-argument (&name / name = ...), becomes one local per block (same name, same type).
Only locals that live on the stack are moved (address taken, arrays, class types): 'sink'/'split'; 'sinkall'/'splitall'
move scalars too. A block that can run again (loop body, or any block when the function has a backward goto) takes a
local only if its first use there is a write/out-argument.
  python3 -I tools/g6/scopesink.py --test
  python3 -I tools/g6/scopesink.py FILE.cpp          # print the variants' diffs
Variant module for bucketrun/beam: variants(text) -> [(label, text)].
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "scopesink"
LABEL = "ss"
SCALAR = set("""s32 u32 f32 int uint undefined4 float long ulong dword M2C_UNK M2C_UNK32 bool char uchar short ushort s8 u8
s16 u16 s64 u64 f64 double undefined undefined1 undefined2 undefined8 byte longlong ulonglong word code size_t
unsigned signed""".split())
DECL = re.compile(r"^([ \t]+)((?:const |volatile |unsigned |signed |struct )*[A-Za-z_][\w:]*(?:<[^;{}()]*>)?)[ \t]*([*&]*)[ \t]*"
                  r"\b([A-Za-z_]\w*)((?:\[[^\]\n]*\])*);[ \t]*(?://[^\n]*)?\n", re.M)
NOTYPE = {"return", "goto", "break", "continue", "else", "case", "delete", "throw", "typedef", "using", "new", "do"}


def mask(text):
    """comments, strings and char literals blanked (same length), so braces and names in them do not count"""
    def blank(m):
        return re.sub(r"[^\n]", " ", m.group(0))
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', blank, text, flags=re.S)


def func_spans(text):
    out, i = [], 0
    for m in re.finditer(r"\)\s*(?:const\s*)?\{", text):
        if m.start() < i:
            continue
        d, j = 0, m.end() - 1
        while j < len(text):
            c = text[j]
            d += c == "{"
            d -= c == "}"
            if d == 0:
                break
            j += 1
        out.append((m.end(), j))
        i = j
    return out


class Block:
    __slots__ = ("start", "end", "parent", "kids", "kind")

    def __init__(self, start, parent):
        self.start, self.end, self.parent, self.kids, self.kind = start, None, parent, [], ""


def blocks(m, lo, hi):
    """block tree of masked text m[lo:hi] (lo = just after the function's '{', hi = its '}')"""
    root = Block(lo, None)
    root.end = hi
    cur = root
    for x in re.finditer(r"[{}]", m[lo:hi]):
        p = lo + x.start()
        if x.group(0) == "{":
            b = Block(p + 1, cur)
            head = m[max(lo, p - 200):p].rstrip()
            tail = re.split(r"[;{}]", head)[-1].strip()
            if re.match(r"switch\b", tail):
                b.kind = "switch"
            elif re.match(r"(?:while|for)\b", tail) or tail == "do" or tail.endswith(" do") or tail.endswith(":do"):
                b.kind = "loop"
            elif tail.endswith("=") or tail.endswith(",") or tail.endswith("("):
                b.kind = "init"
            elif re.match(r"(?:struct|union|class|enum)\b", tail):
                b.kind = "type"
            cur.kids.append(b)
            cur = b
        elif cur.parent is not None:
            cur.end = p
            cur = cur.parent
    return root


def inner(b, pos):
    for k in b.kids:
        if k.end is not None and k.start <= pos < k.end:
            return inner(k, pos)
    return b


def child_of(b, pos):
    for k in b.kids:
        if k.end is not None and k.start <= pos < k.end:
            return k
    return None


def common(root, occ):
    b = inner(root, occ[0])
    while b is not None and not all(b.start <= p < (b.end or 0) for p in occ):
        b = b.parent
    return b or root


def backward_goto(m, lo, hi):
    labels = {x.group(1): lo + x.start() for x in re.finditer(r"^[ \t]*([A-Za-z_]\w*):(?!:)", m[lo:hi], re.M)}
    for x in re.finditer(r"\bgoto[ \t]+(\w+)", m[lo:hi]):
        if labels.get(x.group(1), hi + 1) < lo + x.start():
            return True
    return False


def write_first(m, name, pos):
    """the use at pos writes the whole local or hands it out: '&name' as an argument or 'name = ' (not ==)"""
    before = m[max(0, pos - 2):pos]
    after = m[pos + len(name):pos + len(name) + 4]
    if before.rstrip().endswith("&") and not before.rstrip().endswith("&&"):
        return True
    return bool(re.match(r"\s*=(?!=)", after))


def rerun(b, root, back):
    """can the block run more than once per call? (inside a loop body, or the function has a backward goto)"""
    if back:
        return True
    while b is not None and b is not root:
        if b.kind == "loop":
            return True
        b = b.parent
    return False


def ok_block(b):
    return b.kind in ("", "loop")


def plan(m, root, name, occ, split, back):
    """[blocks] that get a declaration of name, or None to leave it at the top"""
    b = common(root, occ)
    while b is not root and not ok_block(b):
        b = b.parent
    def place(b):
        mine = [p for p in occ if b.start <= p < b.end]
        if split:
            direct = [p for p in mine if inner(b, p) is b]
            kids = []
            for p in mine:
                k = child_of(b, p)
                if k is not None and k not in kids:
                    kids.append(k)
            if not direct and len(kids) >= 2 and all(ok_block(k) for k in kids) and all(
                    write_first(m, name, min(p for p in mine if k.start <= p < k.end)) for k in kids):
                out = []
                for k in kids:
                    out += place(k)
                return out
            if not direct and len(kids) == 1 and ok_block(kids[0]):
                k = kids[0]
                if not rerun(k, root, back) or write_first(m, name, min(mine)):
                    return place(k)
        return [b]
    if b is root and not split:
        return None
    if b is not root and rerun(b, root, back) and not write_first(m, name, min(occ)):
        b2 = b
        while b2 is not root and (rerun(b2, root, back) or not ok_block(b2)):
            b2 = b2.parent
        b = b2
    res = place(b)
    if res == [root]:
        return None
    return res


def rewrite(text, split=False, scalars=False):
    m = mask(text)
    edits = []      # (pos, del_len, insert)
    for lo, hi in func_spans(m):
        root = blocks(m, lo, hi)
        back = backward_goto(m, lo, hi)
        pos = lo
        decls = []
        while True:
            x = DECL.match(m, pos) if m[pos:pos + 1] != "\n" else None
            if m[pos:pos + 1] == "\n":
                pos += 1
                continue
            if not x or x.group(2).split()[-1] in NOTYPE or x.group(2) in NOTYPE:
                break
            decls.append(x)
            pos = x.end()
        first_stmt = pos
        names = [x.group(4) for x in decls]
        for x in decls:
            ind, typ, ptr, name, dims = x.groups()
            if names.count(name) != 1:
                continue
            occ = [lo + o.start() for o in re.finditer(r"(?<![\w.>])%s\b" % re.escape(name), m[lo:hi]) if lo + o.start() >= first_stmt]
            occ = [p for p in occ if not m[:p].rstrip().endswith("->")]
            if not occ:
                continue
            stack = bool(dims) or (not ptr and typ.split()[-1] not in SCALAR) or any(
                m[max(0, p - 2):p].rstrip().endswith("&") and not m[max(0, p - 3):p].rstrip().endswith("&&") for p in occ)
            if not stack and not scalars:
                continue
            if "&" in ptr:
                continue
            where = plan(m, root, name, occ, split, back)
            if not where:
                continue
            edits.append((x.start(), x.end() - x.start(), ""))
            for b in where:
                line_end = m.find("\n", b.start)
                nxt = re.match(r"[ \t]*", text[line_end + 1:line_end + 200]).group(0) if line_end >= 0 else ind + "  "
                decl = "%s %s%s%s;" % (typ, ptr, name, dims)
                if m[b.start:line_end].strip() == "":
                    edits.append((line_end + 1, 0, "%s%s\n" % (nxt or ind + "  ", decl)))
                else:
                    edits.append((b.start, 0, " %s " % decl))
    if not edits:
        return text
    out = text
    for p, n, ins in sorted(edits, key=lambda e: (-e[0], -e[1])):
        out = out[:p] + ins + out[p + n:]
    return out


GH_NAME = re.compile(r"^(?:local|[a-z]{1,4}Stack)_([0-9a-f]+)$")
M2_NAME = re.compile(r"^sp([0-9A-F]+)$")


def game_offset(name):
    """the game's place of a slot from its decompiler name: ascending value = ascending address.
    Ghidra local_30 lies 0x30 below the entry sp (larger = lower address), m2c sp30 is sp+0x30."""
    x = GH_NAME.match(name)
    if x:
        return -int(x.group(1), 16)
    x = M2_NAME.match(name)
    if x:
        return int(x.group(1), 16)
    return None


def order(text):
    """declare the stack locals in the game's address order: armcc keeps declaration order between objects of equal
    reference weight (stacklay rule), so the game's order of such objects IS the original declaration order."""
    m = mask(text)
    out = text
    for lo, hi in reversed(func_spans(m)):
        pos, decls = lo, []
        while True:
            if m[pos:pos + 1] == "\n":
                pos += 1
                continue
            x = DECL.match(m, pos)
            if not x or x.group(2).split()[-1] in NOTYPE:
                break
            decls.append(x)
            pos = x.end()
        named = [(game_offset(x.group(4)), x) for x in decls]
        named = [(k, x) for k, x in named if k is not None]
        if len(named) < 2:
            continue
        want = sorted(named, key=lambda kx: kx[0])
        if [x for _, x in want] == [x for _, x in named]:
            continue
        lines = [text[x.start():x.end()] for _, x in want]
        for (_, x), line in sorted(zip(named, lines), key=lambda t: -t[0][1].start()):
            out = out[:x.start()] + line + out[x.end():]
    return out


EDITS = [("sink", lambda t: rewrite(t)), ("split", lambda t: rewrite(t, split=True)),
         ("sinkall", lambda t: rewrite(t, scalars=True)), ("splitall", lambda t: rewrite(t, split=True, scalars=True))]
# 'order' (below) is not a variant: 300-row sample 12-18: 82 candidates, 0 better, 79 identical code, 3 worse. Ghidra and
# m2c already list the slots in address order, and declaration order only decides between objects of EQUAL weight.


def applies(text):
    return "{" in text


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:       # noqa: a draft the light parser does not follow
            continue
        if new in seen:
            continue
        seen.add(new)
        out.append((LABEL + lab, new))
    out += chained(text, seen)
    return out


def chained(text, seen):
    """stackobj first (it turns the scattered slots into one typed object), then the block scope: the object exists
    AND shares its slot. Only the split/sinkall edits, on stackobj's first three variants."""
    out = []
    try:
        import stackobj
        bases = stackobj.variants(text)[:3]
    except Exception:       # noqa
        return out
    for bl, bt in bases:
        for lab, ed in EDITS[1:4]:
            try:
                new = ed(bt)
            except Exception:       # noqa
                continue
            if new == bt or new in seen:
                continue
            seen.add(new)
            out.append((LABEL + "so" + lab, new))
    return out


SAMPLE = """extern "C" int f(int p, int q)
{
  int iVar1;
  Vec3 local_30;
  Vec3 local_20;
  int local_14;
  if (p != 0) {
    g(&local_30);
    iVar1 = local_30.x;
    h(&local_14);
  }
  else {
    g(&local_20);
    iVar1 = local_20.y;
    h(&local_14);
  }
  while (q != 0) {
    q = k(&local_14);
  }
  return iVar1;
}
"""
SAMPLE2 = """void f(s32 *arg0) {
    Vec3 sp10;
    s32 sp24;
    if (*arg0) {
        sub_1(&sp10);
        if (sp10.x) { sub_2(&sp24); }
    } else {
        sub_3(&sp10, 1);
    }
    while (*arg0) { sp24 = 2; sub_2(&sp24); }
}
"""


def selftest():
    a = dict(variants(SAMPLE))
    s = a["sssink"]
    assert "  Vec3 local_30;\n  Vec3 local_20;" not in s, s
    assert "if (p != 0) {\n    Vec3 local_30;\n" in s, s
    assert "else {\n    Vec3 local_20;\n" in s, s
    assert s.count("int local_14;") == 1 and "  int iVar1;\n  int local_14;\n  if" in s, s      # used in 3 blocks, loop reads first
    b = dict(variants(SAMPLE2))
    sp = b["sssplit"]
    assert sp.count("Vec3 sp10;") == 2 and sp.count("s32 sp24;") == 2, sp
    assert "while (*arg0) { s32 sp24;  sp24 = 2;" in sp, sp
    assert "sssink" not in b      # every local is used in two blocks: nothing to sink
    assert rewrite("int f(void) {\n  int a;\n  L1:\n  { g(&a); }\n  if (a) goto L1;\n  return 0; }\n") .count("int a;") == 1
    t = "int f(int p) {\n  int a;\n  switch (p) {\n  case 1:\n    g(&a);\n    break;\n  }\n  return 0;\n}\n"
    assert rewrite(t) == t and rewrite(t, split=True) == t
    o = order("void f(void) {\n  int local_14;\n  Vec3 local_30;\n  int iVar1;\n  Vec3 local_20;\n  g(&local_30, &local_20, &local_14);\n}\n")
    assert o.index("local_30;") < o.index("local_20;") < o.index("iVar1;") < o.index("local_14;"), o   # iVar1 keeps its line
    o = order("void f(void) {\n    s32 sp24;\n    f32 sp10;\n    g(&sp24, &sp10);\n}\n")
    assert o.index("sp10;") < o.index("sp24;"), o
    print("scopesink selftest ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        selftest()
    else:
        import difflib
        for p in sys.argv[1:]:
            t = Path(p).read_text()
            for lab, new in variants(t):
                print("=====", p, lab)
                print("".join(list(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0))[:60]))
