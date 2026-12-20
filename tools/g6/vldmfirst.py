"""vldmfirst (g6t304): Vec3/Vec2 float block levers (vldmia/vstmia vs vldr/vstr), a quirkfix variant source.

armcc 4.1 (default set, probe_specs/vldmfirst.py) merges float loads / stores of adjacent words into one
vldmia / vstmia only when the source loads them all before it uses or stores any of them:
    f32 a = s->x; f32 b = s->y; f32 c = s->z; d->x = a; d->y = b; d->z = c;   -> vldmia {s0-s2}; vstmia {s0-s2}
    d->x = s->x; d->y = s->y; d->z = s->z;                                     -> vldr/vstr x3 (interleaved)
    f32 a = s->x; ...; d->x = a * k; d->y = b * k; d->z = c * k;               -> vldmia {s1-s3}; vmul x3; vstmia {s1,s2}; vstr
the load / store order inside the batch does not matter; a value live across a call goes to s16+ (vpush {d8..}).
A Vec3 by value (hardfp HFA in s0-s2) or a member-wise copy never gives the vstmia sp / ldm / stm stack temp of
code.bin 0x0039B594 (push {r4,lr} with no call: not reproduced by any source form or flag set probed, see IDIOMS).
Variants (draft runs of >= 2 simple statements without calls, float accesses *(f32 *)(b + o) / M2C_FIELD(b, f32 *, o)):
  ld      the adjacent same-base float loads of each run hoisted into f32 locals before the run (vldmia)
  ldN     the same for the Nth run only (2..8 runs)
  st      the adjacent same-base float stores of a run computed into locals first and stored after (vstmia)
  ldst    ld + st
  in      the reverse: an f32 local loaded from a float field and read once in the next lines folded back into
          the read (the game has no vldmia: interleaved vldr/vstr)
  wd      a plain word copy typed u32/s32 next to a float block of its run (the Vec3's third word drafted from its
          ldr/str) retyped f32 on both sides; wdld / wdst / wdldst: then ld / st / ldst
The game's vldmia / vstmia counts (s registers, cached per function) gate them: ld/st only when it has some, in only
when it has no vldmia.
  python3 -I tools/g6/vldmfirst.py count
  python3 -I tools/g6/vldmfirst.py probe WHERE...
  python3 -I tools/g6/vldmfirst.py --test
  python3 -I tools/g6/vldmfirst.py --rescore [--jobs=N] [WHERE...]
  python3 -I tools/g6/vldmfirst.py --land
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ORIGIN = "vldmfirst"
LABEL = "vlm"

ID = r"[A-Za-z_]\w*"
NUM = r"(?:0x[0-9A-Fa-f]+|\d+)"
FACC = re.compile(r"\*\((?:const )?(?:float|f32) \*\)\((%s) \+ (%s)\)|\*\((?:const )?(?:float|f32) \*\)(%s)\b(?! *[+\[(])"
                  r"|M2C_FIELD\((%s), f32 \*, (%s)\)" % (ID, NUM, ID, ID, NUM))
CTRL = re.compile(r"^\s*(?:if|else|while|for|do|switch|case|default|goto|break|continue|return|typedef|extern|static|"
                  r"struct|class|union|enum)\b")
CALL = re.compile(r"\b(?!M2C_FIELD\b|sizeof\b)([A-Za-z_]\w*)\s*\(")
SIMPLE = re.compile(r"^(\s*)([^;{}]*?[^=!<>+\-*/%&|^])(=)(?!=)([^;{}]*);\s*(?://.*)?$")
DECL = re.compile(r"^(?:const\s+)?(?:unsigned\s+|signed\s+)?[A-Za-z_][\w:]*(?:\s*\*)*\s+\**\s*(%s)\s*$" % ID)
FDECL = re.compile(r"^\s*(?:float|f32)\s+(%s)\s*=\s*(.+?);\s*$" % ID)
_GAME = {}


def _acc(m):
    """(base, offset) of a FACC match"""
    if m.group(1):
        return m.group(1), int(m.group(2), 0)
    if m.group(3):
        return m.group(3), 0
    return m.group(4), int(m.group(5), 0)


def _controlled(prev):
    p = prev.split("//")[0].rstrip()
    return bool(p) and (p.endswith(")") or re.search(r"\belse$", p) or re.search(r"\bdo$", p)) and \
        re.match(r"^\s*(?:if|else|while|for|\}?\s*else)\b", p) is not None


def _runs(lines):
    """[(start, end)] line spans of >= 2 consecutive simple assignment statements without calls"""
    out, i, n = [], 0, len(lines)
    while i < n:
        j = i
        while j < n:
            ln = lines[j]
            m = SIMPLE.match(ln)
            if not m or CTRL.match(ln) or CALL.search(m.group(4)) or CALL.search(m.group(2)) or '"' in ln:
                break
            if j == i and i > 0 and _controlled(lines[i - 1]):
                break
            j += 1
        if j - i >= 2:
            out.append((i, j))
            i = j
        else:
            i = max(j, i + 1)
    return out


def _adjacent(accs):
    """the (base, off) members of runs of >= 2 adjacent words (step 4) of one base"""
    keep = set()
    by = {}
    for b, o in accs:
        by.setdefault(b, set()).add(o)
    for b, offs in by.items():
        for o in offs:
            if o + 4 in offs or o - 4 in offs:
                keep.add((b, o))
    return keep


def _hoist_loads(lines, s, e, used):
    """the run s..e with its adjacent float loads hoisted into locals: (new lines, changed)"""
    loads, stores = [], {}
    for k in range(s, e):
        m = SIMPLE.match(lines[k])
        lhs, rhs = m.group(2), m.group(4)
        for x in FACC.finditer(rhs):
            loads.append((k, _acc(x), x.group(0)))
        for x in FACC.finditer(lhs):
            stores.setdefault(_acc(x), k)
            # a store's own address expression may read floats too (rare): leave those alone
    if not loads:
        return None
    adj = _adjacent([a for _, a, _ in loads])
    if len(adj) < 2:
        return None
    hoist, names = [], {}
    for k, a, txt in loads:
        if a not in adj or a in names:
            continue
        st = stores.get(a)
        if st is not None and st < k:          # stored earlier in the run: the load must stay after it
            continue
        base = a[0]
        if any(re.match(r"^\s*%s\s*$" % re.escape(base), SIMPLE.match(lines[q]).group(2)) for q in range(s, k)):
            continue                           # the base pointer itself is reassigned before the load
        nm = "vl%d" % len(used)
        used.add(nm)
        names[a] = (nm, txt)
        hoist.append((a, nm, txt))
    if len(hoist) < 2:
        return None
    ind = SIMPLE.match(lines[s]).group(1)
    new = []
    for a, nm, txt in sorted(hoist):
        new.append("%sf32 %s = %s;" % (ind, nm, txt))
    for k in range(s, e):
        ln = lines[k]
        m = SIMPLE.match(ln)
        lhs, rhs = m.group(2), m.group(4)

        def sub(x, k=k):
            a = _acc(x)
            if a in names and (stores.get(a) is None or stores[a] >= k):
                return names[a][0]
            return x.group(0)
        rhs2 = FACC.sub(sub, rhs)
        new.append(m.group(1) + lhs + "=" + rhs2 + ";")
    return new


def _defer_stores(lines, s, e, used):
    """the run s..e with its adjacent float stores computed into locals and stored after the last of them"""
    st = []
    for k in range(s, e):
        m = SIMPLE.match(lines[k])
        lhs = m.group(2).strip()
        x = FACC.fullmatch(lhs)
        if x and not m.group(2).rstrip().endswith(("+", "-", "*", "/")):
            st.append((k, _acc(x), lhs))
    adj = _adjacent([a for _, a, _ in st])
    st = [t for t in st if t[1] in adj]
    if len(st) < 2:
        return None
    last = st[-1][0]
    ks = {k for k, _, _ in st}
    for k, a, lhs in st:                       # nothing between the store and the run's last store reads its word
        for q in range(k + 1, last + 1):
            if q not in ks and lhs in lines[q]:
                return None
    ind = SIMPLE.match(lines[s]).group(1)
    new, tail = [], []
    for k in range(s, e):
        m = SIMPLE.match(lines[k])
        if k in ks:
            nm = "vs%d" % len(used)
            used.add(nm)
            new.append("%sf32 %s = %s;" % (ind, nm, m.group(4).strip()))
            tail.append("%s%s = %s;" % (ind, m.group(2).strip(), nm))
            if k == last:
                new.extend(tail)
        else:
            new.append(lines[k])
    return new


IACC = re.compile(r"\*\((?:const )?(?:u32|s32|int|uint|undefined4) \*\)\((%s) \+ (%s)\)$|"
                  r"M2C_FIELD\((%s), (?:u32|s32) \*, (%s)\)$" % (ID, NUM, ID, NUM))


def _iacc(m):
    return (m.group(1), int(m.group(2), 0)) if m.group(1) else (m.group(3), int(m.group(4), 0))


def _f32acc(txt):
    return re.sub(r"\*\((?:const )?(?:u32|s32|int|uint|undefined4) \*\)", "*(f32 *)",
                  re.sub(r"(M2C_FIELD\(%s, )(?:u32|s32)( \*,)" % ID, r"\1f32\2", txt))


def widen(text):
    """a plain word copy (int-typed raw access on both sides) next to a float block of its run (source word adjacent
    to a float load, target to a float store: m2c/Ghidra typed the Vec3's third word u32 from its ldr/str) -> f32"""
    lines, b0 = _body_lines(text)
    changed = 0
    for s, e in _runs(lines):
        if s < b0:
            continue
        lds, sts = set(), set()
        for k in range(s, e):
            m = SIMPLE.match(lines[k])
            for x in FACC.finditer(m.group(4)):
                lds.add(_acc(x))
            for x in FACC.finditer(m.group(2)):
                sts.add(_acc(x))
        for k in range(s, e):
            m = SIMPLE.match(lines[k])
            lhs, rhs = m.group(2).strip(), m.group(4).strip()
            rhs = re.sub(r"^\((?:u32|s32|int)\)\s*", "", rhs)
            li, ri = IACC.match(lhs), IACC.match(rhs)
            mem = re.match(r"^(%s)->m_([0-9A-Fa-f]+)$" % ID, lhs)     # m2c: a header member the draft typed u32
            if not ri or not (li or mem and "M2C_FIELD" in rhs):
                continue
            (rb, ro) = _iacc(ri)
            (lb, lo) = _iacc(li) if li else (mem.group(1), int(mem.group(2), 16))
            if ((rb, ro - 4) in lds or (rb, ro + 4) in lds) and ((lb, lo - 4) in sts or (lb, lo + 4) in sts):
                lt = _f32acc(lhs) if li else "M2C_FIELD(%s, f32 *, 0x%X)" % (lb, lo)
                lines[k] = "%s%s = %s;" % (m.group(1), lt, _f32acc(rhs))
                changed += 1
    return "\n".join(lines) if changed else text


def _body_lines(text):
    lines = text.split("\n")
    first = next((i for i, ln in enumerate(lines) if ln.startswith("{")), None)
    return lines, (first + 1 if first is not None else 0)


def _apply(text, mode, which=None):
    lines, b0 = _body_lines(text)
    used = set(re.findall(r"\bv[ls]\d+\b", text))
    runs = [(s, e) for s, e in _runs(lines) if s >= b0]
    out, prev, n, changed = [], 0, 0, 0
    for s, e in runs:
        seg = lines[s:e]
        new = None
        if which is None or which == n + 1:
            cur = lines
            if mode in ("ld", "ldst"):
                new = _hoist_loads(cur, s, e, used)
            if mode in ("st", "ldst"):
                tmp = cur if new is None else cur[:s] + new + cur[e:]
                ne = e if new is None else s + len(new)
                st = _defer_stores(tmp, s, ne, used)
                if st is not None:
                    new = st
        if new is not None and new != seg:
            changed += 1
        n += 1
        out.extend(lines[prev:s])
        out.extend(new if new is not None else seg)
        prev = e
    out.extend(lines[prev:])
    return "\n".join(out) if changed else text


def nruns(text):
    lines, b0 = _body_lines(text)
    used = set()
    return sum(1 for s, e in _runs(lines) if s >= b0 and _hoist_loads(lines, s, e, used) is not None)


def fold(text):
    """f32 locals loaded from a float field (f32 v = LOAD; or v = LOAD; with v declared f32) read exactly once in
    the next 6 lines (a plain statement, no call or store to that word between) folded into that read"""
    lines, b0 = _body_lines(text)
    body = "\n".join(lines[b0:])
    fl = set(re.findall(r"\b(?:float|f32)\s+(%s)\s*[;=,]" % ID, body))
    changed = 0
    for i in range(b0, len(lines)):
        ln = lines[i]
        if ln is None:
            continue
        m = FDECL.match(ln)
        nm, rhs, decl = (m.group(1), m.group(2), True) if m else (None, None, False)
        if not m:
            m2 = re.match(r"^\s*(%s)\s*=\s*(.+?);\s*$" % ID, ln)
            if not m2 or m2.group(1) not in fl:
                continue
            nm, rhs = m2.group(1), m2.group(2)
        x = FACC.fullmatch(rhs.strip())
        if not x:
            continue
        occ = [k for k in range(b0, len(lines)) if lines[k] is not None and re.search(r"\b%s\b" % nm, lines[k])]
        uses = [k for k in occ if k != i and not re.match(r"^\s*(?:float|f32)\s+%s\s*;\s*$" % nm, lines[k])]
        if len(uses) != 1 or not (i < uses[0] <= i + 6):
            continue
        u = uses[0]
        if len(re.findall(r"\b%s\b" % nm, lines[u])) != 1 or re.match(r"^\s*%s\s*=" % nm, lines[u]):
            continue
        if any(lines[q] is not None and (CALL.search(lines[q]) or CTRL.match(lines[q]) or not SIMPLE.match(lines[q]) or
               rhs.strip() in SIMPLE.match(lines[q]).group(2))
               for q in range(i + 1, u + 1)):
            continue
        lines[u] = re.sub(r"\b%s\b" % nm, lambda _m: rhs.strip(), lines[u])
        lines[i] = None
        changed += 1
    if not changed:
        return text
    return "\n".join(ln for ln in lines if ln is not None)


EDITS = [("ld", lambda t: _apply(t, "ld")), ("st", lambda t: _apply(t, "st")),
         ("ldst", lambda t: _apply(t, "ldst")), ("in", fold),
         ("wd", widen), ("wdld", lambda t: _apply(widen(t), "ld")), ("wdst", lambda t: _apply(widen(t), "st")),
         ("wdldst", lambda t: _apply(widen(t), "ldst"))]
SINGLES = 8


def game_vfp(where):
    """{'vldm': vldmia/vldmdb of s registers, 'vstm': vstmia/vstmdb} of the game function (cached), None unknown."""
    if where in _GAME:
        return _GAME[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            out = {"vldm": 0, "vstm": 0}
            for t in match.disasm(image.bytes(addr, ent[1]), addr).values():
                s = str(t)
                mn = s.split(" ", 1)[0]
                if "{s" in s and mn.startswith(("vldm", "vstm")):
                    out[mn[:4]] += 1
    except (Exception, SystemExit):       # noqa: BLE001 - an unlocatable where: no game filter
        out = None
    _GAME[where] = out
    return out


def variants(text):
    m = re.search(r"^//! (\S+)", text, re.M)
    g = game_vfp(m.group(1)) if m else None
    if not FACC.search(text):
        return []
    out, seen = [], {text}
    for lab, ed in EDITS:
        if g is not None and lab == "in" and g["vldm"]:
            continue
        if g is not None and lab != "in" and not (g["vldm"] or g["vstm"]):
            continue
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError, AttributeError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    if g is not None and not (g["vldm"] or g["vstm"]):
        return out
    try:
        n = nruns(text)
    except (RecursionError, ValueError, IndexError, AttributeError):
        n = 0
    if 2 <= n <= SINGLES:
        for w in range(1, n + 1):
            new = _apply(text, "ld", w)
            if new not in seen:
                seen.add(new)
                out.append((LABEL + "ld%d" % w, new))
    return out


SAMPLE = """//! 0x00100000 sub_main_00100000
void f(int param_1, int param_2, float k)
{
  int x;
  if (param_1 == 0)
    *(float *)(param_1 + 0x40) = 1.0f;
  *(float *)(param_1 + 0x10) = *(float *)(param_2 + 0x20) * k;
  *(float *)(param_1 + 0x14) = *(float *)(param_2 + 0x24) * k;
  *(float *)(param_1 + 0x18) = *(float *)(param_2 + 0x28) * k;
  x = 3;
  M2C_FIELD(param_1, f32 *, 0x30) = M2C_FIELD(param_2, f32 *, 0x8);
  M2C_FIELD(param_1, f32 *, 0x34) = M2C_FIELD(param_2, f32 *, 0xC);
  return;
}
"""
SAMPLE_IN = """//! 0x00100000 sub_main_00100000
void f(void *arg0, void *arg1)
{
    f32 temp_f0;
    f32 temp_f1;
    temp_f0 = M2C_FIELD(arg1, f32 *, 0x20);
    temp_f1 = M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x10) = temp_f0;
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f1;
}
"""


def selftest():
    ld = _apply(SAMPLE, "ld")
    assert "f32 vl0 = *(float *)(param_2 + 0x20);" in ld, ld
    assert "*(float *)(param_1 + 0x10) = vl0 * k;" in ld, ld
    assert "*(float *)(param_1 + 0x40) = 1.0f;" in ld            # the if body is not part of a run
    assert ld.count("f32 vl") == 5, ld                           # 3 Ghidra + 2 m2c loads
    st = _apply(SAMPLE, "st")
    assert "f32 vs0 = *(float *)(param_2 + 0x20) * k;" in st, st
    assert st.index("*(float *)(param_1 + 0x18) = vs2;") > st.index("f32 vs2"), st
    assert nruns(SAMPLE) == 1                                    # one run of 6 statements (x = 3 joins them)
    fo = fold(SAMPLE_IN)
    assert "M2C_FIELD(arg0, f32 *, 0x10) = M2C_FIELD(arg1, f32 *, 0x20);" in fo, fo
    assert fold(ld) != ld
    print("vldmfirst selftest ok")


def main():
    a = sys.argv[1:]
    if a and a[0] == "--test":
        selftest()
    elif a and a[0] == "count":
        import collections
        import bestof
        c = collections.Counter()
        for w, r in bestof.table().items():
            if r["status"] not in ("differ", "error"):
                continue
            try:
                t = Path(r["path"]).read_text(errors="replace")
            except OSError:
                continue
            if not FACC.search(t):
                continue
            c["float"] += 1
            for lab, ed in EDITS:
                if ed(t) != t:
                    c[lab] += 1
        print(dict(c))
    elif a and a[0] == "probe":
        import difflib
        import bestof
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            print("#####", w, game_vfp(w))
            for lab, new in variants(t):
                print("#####", w, lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
