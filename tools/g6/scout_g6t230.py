"""scout_g6t230 (FAR pattern scout, event/contest/US/mid-size CROs): source rewrites for FAR drafts, a variant
source for quirkfix.variants (as scout_g6t211/221), judged through farfix.rescore(src=this module), origin scout230.
Classes from 40 sampled differ rows of DllKawaigari*/Contest*/Sparring*/Sequence/US*/Puzzle/Nuts/SkyTrip/
FieldEvent*/SecretBase*/... (sampler: scratch/g6t230/sample.py, difflib of game vs draft asm):
  dplus   m2c writes byte offsets from a data symbol as '&data_X + N' / '*(&data_X + i)', but the draft declares
          data_X with a wider type (extern s32 data_X;), so C scales N by 4 ('add r0, r5, #0xc0' for the game's
          #0x30, 'ldr r0, [sb, r5, lsl #2]' for its 'ldrb r0, [sb, r4]'). -> '(u8 *)&data_X + N' (byte pointer
          arithmetic, the declaration is kept for the plain loads/stores of data_X).
  dstar   (g6t300) the dereferenced form '*(&data_X + (i * 4))': '(&data_X)[i]' (the declared width kept; dplus's
          byte pointer alone reads a byte). Every module: --rescore --all --anyrow.
  cmpk    the comparison constant one off the game's: Ghidra/m2c normalise 'x >= 9' to '8 < x' and armcc keeps
          the source constant (cmp #8/movhi for the game's cmp #9/movhs). When a draft constant K is not among
          the game's cmp/cmn immediates but K+1 (K-1) is, the comparison is rewritten to the equivalent form with
          that constant: 'K < x' -> 'K+1 <= x', 'x > K' -> 'x >= K+1', 'x <= K' -> 'x < K+1', 'x < K' -> 'x <= K-1'
          (and the mirrored ones). Same value for integers; nothing is changed when K itself is in the game.
  python3 -I tools/g6/scout_g6t230.py --rescore [--all] [--anyrow] [--jobs=N] [WHERE...]   # slice rows
  python3 -I tools/g6/scout_g6t230.py WHERE...                                             # print the variants
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout230", "s230"
SLICE = re.compile(r"^(DllKawaigari\w*|DllContest\w*|DllSparring\w*|DllSequence|DllUS\w+|DllPuzzle|DllNuts|DllSky\w*|"
                   r"DllFieldEvent\w+|DllSecretBase\w*|DllHologram(?!Mail)\w*|DllColosseum|DllShinkaDemo|DllDendouDemo|"
                   r"DllVSDemo|DllTrialHouse\w*|DllPhotoSaver\w*|DllFieldDemo|DllTradeDemo|DllBackGround):")
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_WIDE = re.compile(r"^extern (?:s32|u32|s16|u16|f32|int|uint|undefined4|undefined2|short|ushort) (data_\w+);", re.M)
_CMP = {}


def _where(m):
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def dplus(text):
    wide = set(_WIDE.findall(text))
    if not wide:
        return text
    return re.sub(r"(?<![\w)\]])&(data_\w+) \+ ",
                  lambda k: "(u8 *)&%s + " % k.group(1) if k.group(1) in wide else k.group(0), text)


def _game_cmps(where):
    """the game function's cmp/cmn immediates (cmn #k as -k); None when unknown"""
    if where in _CMP:
        return _CMP[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and 0 < ent[1] < 1 << 16:
            out = set()
            for v in match.disasm(image.bytes(addr, ent[1]), addr).values():
                c = re.match(r"(cmp|cmn)\w* \w+, #(-?0x[0-9a-f]+|-?\d+)$", str(v))
                if c:
                    k = int(c.group(2), 0)
                    out.add(-k if c.group(1) == "cmn" else k)
    except Exception:
        out = None
    _CMP[where] = out
    return out


_NUM = r"(-?(?:0x[0-9A-Fa-f]+|\d+))([uU]?)"
_OPD = r"[\w.\]\)]"         # the operand next to the operator ends in a name, ] or )
# (constant on the left) 'K op x' and (constant on the right) 'x op K'
# the constant must be a whole operand: after '(' / '&& ' / '|| ' / '? ' / ', ' / '= ' / 'return ' on the left, before
# ')' / ';' / ' &&' / ' ||' / ' ?' / ',' on the right ('y * 8 < x' and 'x < 8 * y' are left alone)
_LEFT = re.compile(r"(?:(?<=\()|(?<=&& )|(?<=\|\| )|(?<=\? )|(?<=, )|(?<== )|(?<=return ))%s (<=|>=|<|>) "
                   r"(?=[\w(*])" % _NUM)
_RIGHT = re.compile(r"(?<=%s) (<=|>=|<|>) %s(?=\)|;| &&| \|\|| \?|,)" % (_OPD, _NUM))
# new constant delta and operator for 'x op K' (right) and 'K op x' (left)
_R = {"<": (-1, "<="), "<=": (1, "<"), ">": (1, ">="), ">=": (-1, ">")}
_L = {"<": (1, "<="), "<=": (-1, "<"), ">": (-1, ">="), ">=": (1, ">")}


def _fmt(k, like):
    s = ("-" if k < 0 else "") + (("0x%X" % abs(k)) if like.lstrip("-").startswith("0x") else str(abs(k)))
    return s


def cmpk(text):
    m = _MARK.search(text)
    if not m:
        return text
    fn = m.group(3)
    i = text.find(fn + "(", m.end())
    while i >= 0 and 0 <= text.find(";", i) < text.find("{", i):
        i = text.find(fn + "(", i + 1)
    if i < 0:
        return text
    g = _game_cmps(_where(m))
    if not g:
        return text
    head, body = text[:i], text[i:]
    sdecl = set(re.findall(r"^\s*(?:int|s32|s16|s8|short|char|sbyte|long) (\w+);", body, re.M))
    sdecl |= set(re.findall(r"(?:\(|, )(?:int|s32|s16|s8|short|char|sbyte|long) (\w+)(?=[,)])", body[:body.find("{")]))

    def signed(s, before):
        """across 0 ('-1 < x' -> '0 <= x') only with a signed operand: '(int)'/'(s32)' cast or a signed local"""
        if before:
            o = re.search(r"(\w+)\)*$", s)
            return bool(o and (o.group(1) in sdecl or re.search(r"\((?:int|s32)\)\s*\(?\w+\)*$", s)))
        while s[:1] in ("(", " ") and not s.startswith(("(int)", "(s32)")):
            s = s[1:]
        if s.startswith(("(int)", "(s32)")):
            return True
        o = re.match(r"\w+", s)
        return bool(o and o.group(0) in sdecl)

    def right(k):
        n = int(k.group(2), 0)
        if n in g:
            return k.group(0)
        d, op = _R[k.group(1)]
        if n + d not in g or ((n < 0) != (n + d < 0) and not (signed(body[:k.start()], True) and not k.group(3))):
            return k.group(0)
        return " %s %s%s" % (op, _fmt(n + d, k.group(2)), k.group(3))

    def left(k):
        n = int(k.group(1), 0)
        if n in g:
            return k.group(0)
        d, op = _L[k.group(3)]
        if n + d not in g or ((n < 0) != (n + d < 0) and not (signed(body[k.end():], False) and not k.group(2))):
            return k.group(0)
        return "%s%s %s " % (_fmt(n + d, k.group(1)), k.group(2), op)

    body = _RIGHT.sub(right, body)
    body = _LEFT.sub(left, body)
    return head + body


_WIDET = re.compile(r"^extern (s32|u32|s16|u16|f32|int|uint|undefined4|undefined2|short|ushort) (data_\w+);", re.M)
_SIZE = {"s16": 2, "u16": 2, "undefined2": 2, "short": 2, "ushort": 2}


def dstar(text):
    """(g6t300) the read/write form of dplus: m2c's '*(&data_X + E)' with E a byte offset and data_X declared wide
    (C scales E again: the game's 'ldr r1, [r0, r6, lsl #2]' for our 'lsl #4'). 'E = (i * N)' (N the element size)
    -> '(&data_X)[i]', a literal multiple of N -> '(&data_X)[k]', other E -> '*(T *)((u8 *)&data_X + E)' (the
    declared width kept, where dplus's byte pointer alone would read a byte)."""
    wide = {b: a for a, b in _WIDET.findall(text)}
    if not wide:
        return text
    out, i = [], 0
    for m in re.finditer(r"\*\(&(data_\w+) \+ ", text):
        if m.start() < i or m.group(1) not in wide:
            continue
        d, j = 1, m.end()
        while j < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[j], 0)
            j += 1
        if d:
            continue
        e, ty = text[m.end():j - 1].strip(), wide[m.group(1)]
        n = _SIZE.get(ty, 4)
        k = re.fullmatch(r"\(?\s*(\w+) \* (0x[0-9A-Fa-f]+|\d+)\s*\)?", e)
        if k and int(k.group(2), 0) == n:
            rep = "(&%s)[%s]" % (m.group(1), k.group(1))
        elif re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", e) and int(e, 0) % n == 0:
            rep = "(&%s)[%d]" % (m.group(1), int(e, 0) // n)
        else:
            rep = "*(%s *)((u8 *)&%s + %s)" % (ty, m.group(1), e)
        out.append(text[i:m.start()] + rep)
        i = j
    return "".join(out) + text[i:] if out else text


EDITS = [("dplus", dplus), ("cmpk", cmpk), ("dstar", dstar)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (ValueError, re.error, KeyError, IndexError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
        try:
            nc = ed(cur)
        except (ValueError, re.error, KeyError, IndexError):
            continue
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append((LABEL + "+".join(labs), cur))
    return out


def main():
    import os
    if "--rescore" in sys.argv:
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) or None, every=True, src=sys.modules[__name__],
                       prefix=None, rowpred=None if "--all" in sys.argv else (lambda r: bool(SLICE.match(r["where"]))),
                       why="*" if "--anyrow" in sys.argv else "regsched")
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text(errors="replace")):
                print("=====", lab)
                for a, b in zip(Path(row["path"]).read_text(errors="replace").splitlines(), new.splitlines()):
                    if a != b:
                        print("-", a.strip()[:150]); print("+", b.strip()[:150])


if __name__ == "__main__":
    main()
