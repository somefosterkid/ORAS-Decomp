"""scout_g6t1108_lessons (lesson sweep): hand-round SUCCESS idioms (reports/lessons g6t1060-g6t1107) as game-gated variants.

A variants(text) module (bucketrun / beam pick every tools/g6/scout_*.py up). Each generator fires only when
the GAME function shows the asm signature of the idiom and the draft has the source shape; every edit is plain C++
(no casts, puns or offsets added), judged and kept through bestof's rules and meaning guard like any draft.
  condstore  game 'strXX' + 'strYY' with opposite conditions (strbne/strbeq): 'L = c ? a : b;' becomes
             'if (c) { L = a; } else { L = b; }' (DllPokeList:0x00008C88; armcc keeps one movne+strb for the ternary)
  fzero      game has vmla/vmls/vnmla/vnmls: arithmetic uses of the literal 0.0f read a named local 'f32 fzero = 0.0f;'
             (armcc folds 0.0f*x away but keeps the vmla through a named zero; DllBox:0x000198A4 37->16)
  tailscope  game ends 'add sp, sp, #N; pop {..}; b callee' (a tail call after a stack frame): the address-taken top
             locals not used by the final call move into a { } block that ends before it (DllBag:0x0001127C match)
  decl.*     game pushes >= 2 callee-saved registers: the top local declarations reordered (reverse, one moved to the
             front / the end); armcc colours locals in creation order (DllField:0x0006D970, 0x000D5F20 38->3 words)
Covered elsewhere (do not duplicate): constant in a callee-saved reg -> scout_g6t702_kreg; local copy of a param ->
regfix2 pcopy; Vec3 copies -> scout_g6t747_reccopy/g6t704_stkvec/g6t808_vecset; rare branch first -> scout_g6t423_ifswap;
pre-test loop -> scout_g6t705_forguard/loopfix; rolled loop -> scout_g6t450_unroll; u8/s32 widths -> scout_g6t445_width.
Status per pattern: docs/playbook/sweeps.md.
  python3 -I tools/g6/scout_g6t1108_lessons.py show WHERE [FILE]     # labels of the variants of a row (kept draft)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "lsw1108"
OFF = {"decl"}      # sample 12-19: 1,613 decl candidates, 12 better on words, 0 on aligned (0.7%): off unless asked for
HEAD = re.compile(r"^//!\s+(\S+)\s+(\S+)")
_GAME = {}
_CC = "eq|ne|cs|cc|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le"
_OPP = {"eq": "ne", "ne": "eq", "cs": "cc", "cc": "cs", "hs": "lo", "lo": "hs", "mi": "pl", "pl": "mi", "hi": "ls",
        "ls": "hi", "ge": "lt", "lt": "ge", "gt": "le", "le": "gt", "vs": "vc", "vc": "vs"}
_CSTR = re.compile(r"^str(?:b|h|d)?(%s)(?:\.\w+)? " % _CC)
_KW = {"return", "if", "else", "while", "for", "do", "switch", "case", "goto", "break", "continue", "default", "delete"}
_DECL = re.compile(r"^(\s+)((?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_][\w:<>]*(?:\s*\*+\s*|\s+))(\w+)((?:\s*\[[^\]]*\])*)\s*;\s*$")


def game_ins(where):
    """the game function's ARM instructions (text, pool words dropped), [] when unknown / thumb"""
    if where in _GAME:
        return _GAME[where]
    out = []
    try:
        import match, aligned
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 8 <= ent[1] < 1 << 16:
            d = match.disasm(image.bytes(addr, ent[1]), addr)
            skip = aligned.pool_offsets(d, addr, False)
            out = [str(d[o]) for o in sorted(d) if o not in skip]
    except Exception:
        out = []
    _GAME[where] = out
    return out


def _body(lines, sym):
    """(index of the opening brace line, index of the closing brace line) of sym's definition, or None"""
    for i, l in enumerate(lines):
        if sym in l and "(" in l and not l.startswith((" ", "\t", "//", "#")) and not l.rstrip().endswith(";"):
            for j in range(i, min(i + 12, len(lines))):
                s = lines[j].rstrip()
                if s.endswith(";"):
                    break
                if s.endswith("{"):
                    for k in range(j + 1, len(lines)):
                        if lines[k].rstrip() == "}":
                            return j, k
                    return None
    return None


def _decls(lines, a, b):
    """[(line index, name)] of the leading local declarations of the body (no initialisers)"""
    out = []
    for i in range(a + 1, b):
        s = lines[i]
        if not s.strip():
            if out:
                break
            continue
        m = _DECL.match(s)
        if not m or m.group(2).split()[0] in _KW:
            break
        out.append((i, m.group(3)))
    return out


def _split_top(expr, ch):
    """index of ch at parenthesis depth 0 in expr, or -1"""
    d = 0
    for i, c in enumerate(expr):
        if c == ch and d == 0:
            return i
        if c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
        elif c == ch and d == 0:
            return i
    return -1


# ---- signatures (game side)
def sig_condstore(g):
    for i, s in enumerate(g):
        m = _CSTR.match(s)
        if m:
            for t in g[i + 1:i + 4]:
                n = _CSTR.match(t)
                if n and n.group(1) == _OPP.get(m.group(1)):
                    return True
    return False


def sig_fzero(g):
    return any(re.match(r"v(n?mla|n?mls)\.f32 ", s) for s in g)


def sig_tail(g):
    while g and g[-1] in ("mov r0, r0", "nop"):
        g = g[:-1]
    if len(g) < 3 or not re.match(r"b(\.w)? ", g[-1]):
        return False
    return any(re.match(r"add sp, sp, #", s) for s in g[-4:-1]) and any(re.match(r"(pop|ldm\w*) ", s) for s in g[-3:-1])


def sig_regs(g):
    for s in g[:4]:
        m = re.match(r"push \{([^}]*)\}", s)
        if m:
            return len([r for r in m.group(1).split(",") if r.strip() in ("r4", "r5", "r6", "r7", "r8", "sb", "sl", "fp", "r9", "r10", "r11")]) >= 2
    return False


# ---- generators (text side)
_TERN = re.compile(r"^(\s+)([^;={}]+?)\s=\s(.+);\s*$")


def gen_condstore(lines, a, b):
    out = []
    for i in range(a + 1, b):
        m = _TERN.match(lines[i])
        if not m or "?" not in m.group(3):
            continue
        ind, lhs, rhs = m.groups()
        if lhs.strip().split()[0] in _KW or re.search(r"\+\+|--|\w\s*\(|[<>!]=?$", lhs) or lhs.rstrip().endswith(("+", "-", "*", "/", "|", "&", "^", "<", ">", "!")):
            continue
        q = _split_top(rhs, "?")
        if q < 0:
            continue
        c = _split_top(rhs[q + 1:], ":")
        if c < 0:
            continue
        cond, x, y = rhs[:q].strip(), rhs[q + 1:q + 1 + c].strip(), rhs[q + 2 + c:].strip()
        if not cond or "?" in x or _split_top(y, "?") >= 0:
            continue
        if cond.startswith("(") and _split_top(cond[1:], ")") == len(cond) - 2:
            cond = cond[1:-1]
        new = lines[:i] + ["%sif (%s) {" % (ind, cond), "%s  %s = %s;" % (ind, lhs.strip(), x), "%s} else {" % ind,
                           "%s  %s = %s;" % (ind, lhs.strip(), y), "%s}" % ind] + lines[i + 1:]
        out.append(("condstore", "\n".join(new)))
        if len(out) >= 4:
            break
    return out


_FZ = re.compile(r"(?<![\w.])0\.0f\b|(?<![\w.])0\.0F\b")


def gen_fzero(lines, a, b):
    hit = False
    new = list(lines)
    for i in range(a + 1, b):
        s = new[i]
        if s.lstrip().startswith("//"):
            continue
        t = []
        pos = 0
        for m in _FZ.finditer(s):
            pre, post = s[:m.start()].rstrip(), s[m.end():].lstrip()
            if pre.endswith(("*", "+", "-", "/")) or post.startswith(("*", "+", "-", "/")):
                t.append(s[pos:m.start()] + "fzero")
                pos = m.end()
        if t:
            new[i] = "".join(t) + s[pos:]
            hit = True
    if not hit:
        return []
    new.insert(a + 1, "    f32 fzero = 0.0f;")
    return [("fzero", "\n".join(new))]


_DECLI = re.compile(r"^(\s+)((?:const\s+|unsigned\s+|signed\s+|struct\s+)*[A-Za-z_][\w:<>]*(?:\s*\*+\s*|\s+))(\w+)((?:\s*\[[^\]]*\])*)\s*(?:=[^;]*|\([^;]*\))?;\s*$")


def _block(lines, a, k, ind, keep, moved_lines, rest):
    inner = [ind + l for l in moved_lines] + [ind + l if l.strip() else l for l in rest]
    return lines[:a + 1] + keep + [ind + "{"] + inner + [ind + "}"] + lines[k:]


def gen_tailscope(lines, a, b):
    """the final call (optionally followed by 'return;') ends the function; the stack locals before it go in a block"""
    k = b - 1
    while k > a and not lines[k].strip():
        k -= 1
    if lines[k].strip() == "return;":
        k -= 1
        while k > a and not lines[k].strip():
            k -= 1
    fin = lines[k]
    m = re.match(r"^(\s+)(return )?[\w:]+(->\w+)?\s*\(.*\);\s*$", fin)
    if not m or k <= a + 1:
        return []
    ind = m.group(1)
    used = lambda n: re.search(r"\b%s\b" % n, fin)
    dl = _decls(lines, a, b)
    if dl and not re.match(r"%s\S" % ind, lines[dl[0][0]]):
        return []
    out = []
    if dl:
        body = "\n".join(lines[dl[-1][0] + 1:k])
        if not body.strip():
            return []
        moved = [(i, n) for i, n in dl if (re.search(r"&\s*%s\b" % n, body) or "[" in lines[i]) and not used(n)]
        free = [(i, n) for i, n in dl if not used(n)]
        for lab, mv in (("tailscope", moved), ("tailscope.all", free)):
            if not mv or (lab == "tailscope.all" and len(mv) == len(moved)):
                continue
            mi = {i for i, _ in mv}
            out.append((lab, "\n".join(_block(lines, a, k, ind, [lines[i] for i, _ in dl if i not in mi],
                                                [lines[i] for i in sorted(mi)], lines[dl[-1][0] + 1:k]))))
        return out
    # no top declaration block: the first base-indent declaration of an address-taken / array local opens the block
    for d in range(a + 1, k):
        mm = _DECLI.match(lines[d])
        if not mm or mm.group(1) != ind or mm.group(2).split()[0] in _KW:
            continue
        n = mm.group(3)
        rest = "\n".join(lines[d + 1:k])
        if not (mm.group(4) or re.search(r"&\s*%s\b" % n, rest) or re.search(r"\b%s\s*\.\s*\w+\s*\(" % n, rest)):
            continue
        later = [x.group(3) for x in (_DECLI.match(l) for l in lines[d:k]) if x and x.group(1) == ind]
        if any(used(v) for v in later) or re.search(r"^\s*\w+:\s*$", rest, re.M):
            return []
        return [("tailscope.mid", "\n".join(lines[:d] + [ind + "{"] + [ind + l if l.strip() else l for l in lines[d:k]]
                                             + [ind + "}"] + lines[k:]))]
    return []


def gen_decl(lines, a, b):
    dl = _decls(lines, a, b)
    if not 2 <= len(dl) <= 12 or any("[" in lines[i] for i, _ in dl):
        return []
    first, last = dl[0][0], dl[-1][0]
    if last - first + 1 != len(dl):
        return []
    block = [lines[i] for i, _ in dl]
    orders = [("decl.rev", block[::-1])]
    for j in range(1, min(len(block), 6)):
        orders.append(("decl.front%d" % j, [block[j]] + block[:j] + block[j + 1:]))
    for j in range(0, min(len(block) - 1, 5)):
        orders.append(("decl.end%d" % j, block[:j] + block[j + 1:] + [block[j]]))
    out, seen = [], {tuple(block)}
    for lab, o in orders:
        if tuple(o) in seen:
            continue
        seen.add(tuple(o))
        out.append((lab, "\n".join(lines[:first] + o + lines[last + 1:])))
    return out


def variants(text, game=None, only=None):
    """[(label, text)]; game = the game's instruction list (tests), only = set of generator names"""
    lines = text.split("\n")
    h = None
    for l in lines[:8]:
        h = h or HEAD.match(l)
    if not h:
        return []
    ab = _body(lines, h.group(2))
    if ab is None:
        return []
    g = game if game is not None else game_ins(h.group(1))
    if not g:
        return []
    out = []
    for name, sig, gen in (("condstore", sig_condstore, gen_condstore), ("fzero", sig_fzero, gen_fzero),
                           ("tailscope", sig_tail, gen_tailscope), ("decl", sig_regs, gen_decl)):
        if (only and name not in only) or (not only and name in OFF):
            continue
        if sig(g):
            out += gen(lines, *ab)
    return out


def main():
    import csv
    if len(sys.argv) >= 3 and sys.argv[1] == "show":
        where = sys.argv[2]
        path = sys.argv[3] if len(sys.argv) > 3 else None
        if path is None:
            for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv", encoding="utf-8"), delimiter="\t"):
                if r["where"] == where:
                    path = r["path"]
        for lab, _t in variants(Path(path).read_text(encoding="utf-8")):
            print(lab)
        return
    print(__doc__)


if __name__ == "__main__":
    main()
