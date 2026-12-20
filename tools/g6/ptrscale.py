"""ptrscale (g6t791): m2c's unscaled pointer additions, read from the game and fixed in the draft.

m2c types a pointer late: 'arg0 + 0x24' / '&data_X + 0x58' / '&data_X + (i * 4)' are BYTE offsets in m2c's mind, but the
operand was declared s32 * / T ** afterwards, so armcc scales the offset by the element size: the draft has the game's
word count and 'add r0, r0, #0x160' where the game has '#0x58' (also str r,[r],#0x90 for #0x24 and lsl #4 for lsl #2).
That is a wrong address, not a colouring difference; it is the largest single cause in the word-equal class (census).
scout_g6t230 dplus (g6t230) does the '&data_X + N' form blind; this module takes every base (parameters, locals,
M2C_FIELD pointer reads, stack objects, 'p += K') and only the sites the game's immediates ask for.

  variants(text) -> [(label, text)]      bucketrun / beam module (origin ptrscale)
      psall   every site whose byte constant the game has (and the scaled one it has not) is done in bytes:
              B + K  ->  (T)((u8 *)(B) + K)        T = the declared pointer type of B (no int casts, 64-bit safe)
              B += K; -> B = (T)((u8 *)(B) + K);
      psany   every site whose byte constant the game has (whatever else it has), when that adds sites
      ps<k>   the k-th such site alone (up to 6, when there are 2 or more)
  python3 -I tools/g6/ptrscale.py census [--all]   rows with scale evidence (paired game/ours lines) + rows with sites
  python3 -I tools/g6/ptrscale.py show WHERE       evidence, sites and the psall text of one best row
A site: B is name, &name, &(*name) with a declaration in the draft whose element is 2, 4 or 8 bytes wide or a
class (Unk_X *self + 4: the factor is the class size), or an
M2C_FIELD(x, T **, off) read of a pointer; K is an integer literal or (E * N) / (E << n); the expression is not a cast
operand or part of a product."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import difflib
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))

SIZE = {}
for _n in "s32 u32 int uint f32 float long ulong undefined4 size_t M2C_UNK32 unsigned".split():
    SIZE[_n] = 4
for _n in "s16 u16 short ushort undefined2 M2C_UNK16".split():
    SIZE[_n] = 2
for _n in "s64 u64 f64 double undefined8 longlong ulonglong M2C_UNK64".split():
    SIZE[_n] = 8
for _n in "s8 u8 char uchar bool byte undefined undefined1 void M2C_UNK M2C_UNK8".split():
    SIZE[_n] = 1
TYPEWORD = r"(?:(?:const|volatile|unsigned|signed|struct)\s+)*[A-Za-z_]\w*"
DECL = re.compile(r"(?:^|[(,;{]|\bextern\b|\bstatic\b)\s*(" + TYPEWORD + r")\s*(\*+)?\s*(?:const\s+)?\b([A-Za-z_]\w*)\s*(\[[^\]]*\])?\s*(?=[;,)=])", re.M)
NUM = r"(?:0[xX][0-9a-fA-F]+|\d+)[uU]?"
SITE = re.compile(r"(?P<b>&\(\*\s*[A-Za-z_]\w*\s*\)|&?[A-Za-z_]\w*)\s*(?P<op>[+-])\s*(?P<k>" + NUM + r"|\((?:[^()]|\([^()]*\))*\))")
KEYWORDS = {"return", "sizeof", "if", "while", "switch", "case", "goto", "else", "do", "for"}


def base_type(t):
    w = [x for x in t.split() if x not in ("const", "volatile", "struct")]
    if not w:
        return None
    if w[0] in ("unsigned", "signed"):
        return w[1] if len(w) > 1 else "int"
    return w[-1]


def decls(text):
    """name -> [(position, type text, stars, is array)] of every simple declaration in the draft (prototypes'
    parameters, globals, the definition's parameters, locals), in text order"""
    out = {}
    for m in DECL.finditer(text):
        t, stars, name, arr = m.group(1), m.group(2) or "", m.group(3), m.group(4)
        bt = base_type(t)
        if bt in KEYWORDS or bt is None or name in KEYWORDS or bt in ("typedef", "define", "extern"):
            continue
        out.setdefault(name, []).append((m.start(3), t.strip(), stars, bool(arr)))
    return out


def _decl(dc, name, pos):
    """the declaration of name in force at pos: the last one before it (a prototype's parameter of the same name is
    replaced by the definition's parameter or a local)"""
    d = [x for x in dc.get(name, ()) if x[0] < pos]
    return d[-1][1:] if d else None


def expr_type(b, dc, pos=1 << 60):
    """(pointer type text, element size) of the base expression b at pos, or None"""
    b = b.replace(" ", "")
    m = re.match(r"&\(\*(\w+)\)$", b)
    if m:
        b = m.group(1)
    if b.startswith("&"):
        d = _decl(dc, b[1:], pos)
        if not d or d[2]:
            return None
        t, stars = d[0], d[1] + "*"
    else:
        d = _decl(dc, b, pos)
        if not d:
            return None
        t, stars = d[0], d[1]
        if d[2]:
            return None            # an array name decays, but its declared bound is the drafter's guess: leave
    if not stars:
        return None
    bt = base_type(t)
    size = 4 if len(stars) > 1 else SIZE.get(bt)
    if size is None:
        # a class / struct pointer (Unk_main_vtable_005DB234 *self): wider than a byte, the factor unknown (0)
        if not re.match(r"[A-Z]\w*$", bt or "") or bt.startswith("M2C_"):
            return None
        size = 0
    return "%s %s" % (t, stars), size


def k_value(k):
    """(byte constant or None, multiplier or None) of the addend text"""
    k = k.strip()
    if re.fullmatch(NUM, k):
        return int(k.rstrip("uU"), 0), None
    m = re.fullmatch(r"\((.*)\s*\*\s*(" + NUM + r")\s*\)", k, re.S)
    if m:
        return None, int(m.group(2).rstrip("uU"), 0)
    m = re.fullmatch(r"\((.*)\s*<<\s*(\d)\s*\)", k, re.S)
    if m:
        return None, 1 << int(m.group(2))
    return None, None


def _close(text, i):
    """index after the parenthesis that closes the one at text[i]"""
    d = 0
    for j in range(i, min(len(text), i + 4000)):
        if text[j] == "(":
            d += 1
        elif text[j] == ")":
            d -= 1
            if d == 0:
                return j + 1
    return -1


def _field_bases(text):
    """(start, end, pointer type, size) of every M2C_FIELD(x, T *, off) whose value type T is itself a pointer"""
    out = []
    for m in re.finditer(r"\bM2C_FIELD\(", text):
        e = _close(text, m.end() - 1)
        if e < 0:
            continue
        inner = text[m.end():e - 1]
        d, cuts = 0, []
        for j, ch in enumerate(inner):
            d += ch == "("; d -= ch == ")"
            if ch == "," and d == 0:
                cuts.append(j)
        if len(cuts) != 2:
            continue
        ty = inner[cuts[0] + 1:cuts[1]].strip()
        mt = re.fullmatch(r"(" + TYPEWORD + r")\s*((?:\*\s*)+)", ty)
        if not mt:
            continue
        stars = mt.group(2).replace(" ", "")[1:]
        if not stars:
            continue
        size = 4 if len(stars) > 1 else SIZE.get(base_type(mt.group(1)))
        if size and size > 1:
            out.append((m.start(), e, "%s %s" % (mt.group(1), stars), size))
    return out


ADDEND = re.compile(r"\s*(?P<op>[+-])\s*(?P<k>" + NUM + r"|\((?:[^()]|\([^()]*\))*\))")
PLUSEQ = re.compile(r"^(?P<ind>[ \t]*)(?P<b>[A-Za-z_]\w*)\s*(?P<op>[+-])=\s*(?P<k>" + NUM + r")\s*;", re.M)


def sites(text):
    """[(start, end, base, op, k, type, size, byte constant, multiplier, form)] of the unscaled-looking pointer
    additions: form 'add' (B + K) or 'inc' (B += K;)"""
    dc = decls(text)
    out = []
    cands = []
    for m in SITE.finditer(text):
        b = m.group("b")
        if b.lstrip("&(* ").rstrip(") ") in KEYWORDS:
            continue
        et = expr_type(b, dc, m.start())
        if et:
            cands.append((m.start(), m.end(), b, m.group("op"), m.group("k"), et[0], et[1]))
    for a, e, ty, size in _field_bases(text):
        m = ADDEND.match(text, e)
        if m:
            cands.append((a, m.end(), text[a:e], m.group("op"), m.group("k"), ty, size))
    for a, e, b, op, k, ty, size in cands:
        if size == 1:
            continue
        pre = text[:a].rstrip()
        if pre and (pre[-1] not in "(,=;{?:" and not pre.endswith("return")):
            continue                  # a cast operand, product, member access or larger sum: not ours
        post = text[e:].lstrip()
        if not post or post[0] not in "),;]":
            continue
        c, mul = k_value(k)
        if (c is None and mul is None) or c == 0:
            continue
        line0 = text.rfind("\n", 0, a) + 1
        if text[line0:a].lstrip().startswith(("#", "//", "extern", "typedef")):
            continue
        out.append((a, e, b, op, k, ty, size, c, mul, "add"))
    for m in PLUSEQ.finditer(text):
        et = expr_type(m.group("b"), dc, m.start())
        if not et or et[1] == 1:
            continue
        c = int(m.group("k").rstrip("uU"), 0)
        if c:
            out.append((m.start("b"), m.end(), m.group("b"), m.group("op"), m.group("k"), et[0], et[1], c, None, "inc"))
    return sorted(out)


IMM = re.compile(r"#(-?(?:0x[0-9a-f]+|\d+))")
LSL = re.compile(r"lsl #(\d+)")
_GAME = {}


def game_facts(where):
    """(set of |immediates| the game uses, set of lsl amounts) of WHERE's function; None when it cannot be read"""
    if where not in _GAME:
        try:
            import aligned
            import match
            image, addr, main = match.locate(where)
            gl = aligned.game_lines(where, bool(main & 1))
            imms, sh = set(), set()
            for t in gl[1]:
                t = t if isinstance(t, str) else t[-1]
                for x in IMM.findall(t):
                    imms.add(abs(int(x, 0)))
                sh.update(int(x) for x in LSL.findall(t))
            _GAME[where] = (imms, sh)
        except Exception:
            _GAME[where] = None
    return _GAME[where]


def wanted(text, facts, strict=True):
    """the sites the game's immediates ask for: the byte constant is one of the game's immediates (strict: and the
    scaled one is not); a multiplied index when the game has that shift (strict: and not the scaled shift)"""
    imms, shs = facts
    out = []
    for s in sites(text):
        c, mul, size = s[7], s[8], s[6]
        if c is not None:
            if c in imms and (not strict or not size or c * size not in imms):
                out.append(s)
        elif mul & (mul - 1) == 0:
            sh = mul.bit_length() - 1
            if (sh in shs or sh == 0) and (not strict or not size or sh + size.bit_length() - 1 not in shs):
                out.append(s)
        else:
            out.append(s)
    return out


def rewrite(text, ss):
    for s in sorted(ss, reverse=True):
        a, e, b, op, k, ty = s[:6]
        if s[9] == "inc":
            text = text[:a] + "%s = (%s)((u8 *)(%s) %s %s);" % (b, ty, b, op, k) + text[e:]
        else:
            text = text[:a] + "(%s)((u8 *)(%s) %s %s)" % (ty, b, op, k) + text[e:]
    return text


MARK = re.compile(r"^//! (\S+) (\S+)", re.M)


def applies(text):
    return bool(MARK.search(text)) and (" + " in text or " - " in text)


def variants(text):
    m = MARK.search(text)
    if not m:
        return []
    facts = game_facts(m.group(1))
    if not facts:
        return []
    ss = wanted(text, facts)
    sa = wanted(text, facts, strict=False)
    if not sa:
        return []
    out = []
    if ss:
        out.append(("psall", rewrite(text, ss)))
    if len(sa) > len(ss):
        out.append(("psany", rewrite(text, sa)))
    if len(sa) > 1:
        out += [("ps%d" % i, rewrite(text, [s])) for i, s in enumerate(sa[:6])]
    return out


def shape(t):
    return IMM.sub("#N", t)


def evidence(gn, mn):
    """[(game line, our line, factor)] of paired lines whose immediate (or lsl amount) is ours = game * 2/4/8"""
    out = []
    sm = difflib.SequenceMatcher(None, gn, mn, autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == "equal":
            continue
        M = list(mn[j1:j2])
        for a in gn[i1:i2]:
            sa = shape(a)
            for k, b in enumerate(M):
                if shape(b) != sa:
                    continue
                f = factor(a, b)
                if f:
                    out.append((a, b, f)); M.pop(k)
                    break
    return out


def factor(a, b):
    xa, xb = IMM.findall(a), IMM.findall(b)
    if len(xa) != len(xb):
        return 0
    f = 0
    for x, y, la, lb in zip(xa, xb, [m.start() for m in IMM.finditer(a)], [m.start() for m in IMM.finditer(b)]):
        x, y = int(x, 0), int(y, 0)
        if x == y:
            continue
        if a[max(0, la - 4):la] == "lsl ":
            g = {1: 2, 2: 4, 3: 8}.get(y - x, 0)
        else:
            g = y // x if x and y % x == 0 and y // x in (2, 4, 8) else 0
        if not g or (f and g != f):
            return 0
        f = g
    return f


def _census_job(r):
    import bucketcause
    w, g, m = bucketcause.lines((r["where"], r["path"]))
    if g is None:
        return r["where"], None, 0
    try:
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        facts = game_facts(r["where"])
        ns = len(wanted(text, facts, strict=False)) if facts else 0
    except Exception:
        ns = 0
    return r["where"], evidence([x[1] for x in g], [x[1] for x in m]), ns


def main():
    import collections
    import time
    a = sys.argv[1:]
    if a and a[0] == "show":
        r = next(r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["where"] == a[1])
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        w, ev, ns = _census_job(r)
        print("evidence:", ev)
        for s in wanted(text, game_facts(a[1]), strict=False):
            print("site:", s[2:])
        for lab, t in variants(text)[:1]:
            print(lab); print(t[t.find("//! "):] if "-v" not in a else t)
        return
    if a and a[0] == "census":
        import multiprocessing
        from concurrent.futures import ProcessPoolExecutor
        import farclass
        import poolsize
        t0 = time.time()
        rows = [r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["status"] == "differ"]
        n = min(4, poolsize.workers(300, items=len(rows)))
        with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as ex:
            res = list(ex.map(_census_job, rows, chunksize=32))
        by = {r["where"]: r for r in rows}
        ev = [(w, e, ns) for w, e, ns in res if e]
        st = [(w, e, ns) for w, e, ns in res if ns]
        both = [x for x in ev if x[2]]
        fac = collections.Counter(f for w, e, ns in ev for _, _, f in e)
        org = collections.Counter(by[w]["origin"] for w, e, ns in ev)
        print("differ rows %d; scale evidence in %d rows (%d lines; factors %s); rows with a wanted site %d; both %d  (%.1f s, %d workers)"
              % (len(rows), len(ev), sum(len(e) for w, e, ns in ev), dict(fac), len(st), len(both), time.time() - t0, n))
        print("evidence rows: aligned %d words %d; origins %s" % (sum(int(by[w]["aligned"] or 0) for w, e, ns in ev),
              sum(int(by[w]["diffs"] or 0) for w, e, ns in ev), org.most_common(8)))
        with open(G6 / "tmp" / "ptrscale_census.tsv", "w") as f:
            f.write("where\torigin\tdiffs\taligned\tevidence\tsites\n")
            for w, e, ns in res:
                if e or ns:
                    f.write("%s\t%s\t%s\t%s\t%d\t%d\n" % (w, by[w]["origin"], by[w]["diffs"], by[w]["aligned"], len(e or ()), ns))
        return
    print(__doc__)


if __name__ == "__main__":
    main()
