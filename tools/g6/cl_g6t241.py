"""cl_g6t241 (cluster round 9): diffcluster7 clusters on the post-redraft residue (quirkfix variant source).

  python3 -I tools/g6/cl_g6t241.py ctx RANK [N [SKIP]]      game | draft around each member (farm/diffcluster7)
  python3 -I tools/g6/cl_g6t241.py members RANK [N]
  python3 -I tools/g6/cl_g6t241.py probe WHERE...           the variant diff per function
  python3 -I tools/g6/cl_g6t241.py --rescore [--jobs=N] [--members=FILE] [WHERE...]
  python3 -I tools/g6/cl_g6t241.py --land
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
ORIGIN = "cl_g6t241"
LABEL = "c41"
CLUSTERS = G6 / "farm/diffcluster7/clusters.tsv"


def _use_dc7():
    import cl_g6t179

    def _clusters():
        with open(CLUSTERS, encoding="utf-8", newline="") as f:
            return {int(r["rank"]): r for r in csv.DictReader(f, delimiter="\t")}
    cl_g6t179._clusters = _clusters
    return cl_g6t179


NZ = re.compile(r"^(.+?) != (?:0U?|'\\0'|0x0)$|^0U? < (.+)$|^(.+?) > 0U?$|^(.+?) >= 1$|^(.+?) != \(\w+ \*\)0x0$")


GUARD2 = re.compile(r"^([ \t]*)((?:\w+ = 0;\n[ \t]*)*)if \((.+?)\) \{\n([ \t]*)((?:\w+ = 0;\n[ \t]*)*)do \{\n", re.M)


def _brace(text, ob):
    d, j = 0, ob
    while j < len(text):
        if text[j] == "{":
            d += 1
        elif text[j] == "}":
            d -= 1
            if d == 0:
                return j
        j += 1
    return -1


def guardwhile(text):
    """cluster 1 (diffcluster7 rank 75 'bls F' vs 'beq F', 94 fns): Ghidra/m2c rotate a counted loop into
    V = 0; if (E != 0) { do { BODY } while (V < E); }  ->  V = 0; while (V < E) { BODY }
    armcc 4.1 keeps the for/while entry test on V = 0 as an unsigned compare (cmp E,#0; bls) but folds the
    drafted guard to E != 0 (beq). farfix.guardfor does the same when the increment is BODY's last statement;
    this one keeps BODY whole (increment anywhere, continue allowed: both forms go to the test), accepts
    '\\0' / pointer guards, and a test on a temp W the body reloads (W = E; ... while (V < W)) when the guard is
    on E itself."""
    import farfix
    pos = 0
    while True:
        m = GUARD2.search(text, pos)
        if not m:
            return text
        pos = m.end()
        ob = text.rfind("{", m.start(), m.end() - 1)
        j = _brace(text, ob)
        if j < 0:
            continue
        tail = re.match(r"\} while \((.+?)\);\n([ \t]*)\}", text[j:])
        if not tail or re.match(r"\s*else\b", text[j + tail.end():]):
            continue
        test = tail.group(1)
        mt = re.match(r"^\(?(?:\(\w+\) ?)?(\w+)\)? < (.+)$", test)
        mg = NZ.match(m.group(3))
        mt2 = None if mt else re.match(r"^(.+?) > \(?(?:\(\w+\) ?)?(\w+)\)?$", test)
        if not (mt or mt2) or not mg:
            continue
        v, e = (mt.group(1), mt.group(2)) if mt else (mt2.group(2), mt2.group(1))
        zeros = re.findall(r"(\w+) = 0;", m.group(2) + m.group(5))
        if v not in zeros:
            # V = 0; earlier in the block: the last mention of V before the guard is that statement, no label between
            before = text[:m.start()]
            last = [x for x in re.finditer(r"\b%s\b" % re.escape(v), before)]
            if not last:
                continue
            ls = before.rfind("\n", 0, last[-1].start()) + 1
            if not re.match(r"[ \t]*%s = 0;[ \t]*\n" % re.escape(v), before[ls:]) \
                    or re.search(r"(?m)^\w+:", before[ls:]) or "}" in before[ls:]:
                continue
        g = farfix._bare(next(x for x in mg.groups() if x))
        body = text[ob + 1:j]
        if farfix._bare(e) != g:
            w = re.fullmatch(r"\w+", e.strip())
            if not w:
                continue
            asg = re.findall(r"(?m)^[ \t]*%s = (.+?);[ \t]*$" % re.escape(e.strip()), body)
            if len(asg) != 1 or farfix._bare(asg[0]) != g:
                continue
            test = "%s < %s" % (v, next(x for x in mg.groups() if x))     # W only holds E after the body ran
        ind = m.group(1)
        new = "".join("%s%s = 0;\n" % (ind, z) for z in zeros) + "%swhile (%s) {%s\n%s}" % (
            ind, test, body.rstrip(), ind)
        text = text[:m.start()] + new + text[j + tail.end():]
        pos = m.start() + len(new)


LOOPG = re.compile(r"(?m)^([ \t]*)if \((.+?)\) \{\n((?:[ \t]*\w+ = 0;\n)*)loop_(\d+):\n")


def guardloop(text):
    """rank 75, m2c form: V = 0; if (E > 0U) { loop_N: BODY; V += 1; if (E <= V) { EXIT } goto loop_N; }
    -> V = 0; while (V < E) { BODY with 'goto loop_N' -> continue; ... break; }   (entry test stays cmp E,#0; bls)"""
    import farfix
    pos = 0
    while True:
        m = LOOPG.search(text, pos)
        if not m:
            return text
        pos = m.end()
        mg = NZ.match(m.group(2))
        if not mg:
            continue
        ob = m.end(2) + 3 + m.start(2) - m.start(2)
        ob = text.index("{", m.start(2) + len(m.group(2)))
        j = _brace(text, ob)
        if j < 0:
            continue
        me = re.match(r"\s*else \{\n", text[j + 1:])
        k = -1
        if me:
            k = _brace(text, j + me.end() - 1)
            if k < 0:
                continue
        elif re.match(r"\s*else\b", text[j + 1:]):
            continue
        body = text[m.end():j]
        lab = "loop_" + m.group(4)
        if re.search(r"\b(while|for|do|switch)\b", body) or body.count("goto " + lab + ";") != 1:
            continue
        g = next(x for x in mg.groups() if x)
        mt = re.search(r"(?m)^[ \t]*(\w+) \+= 1;\n[ \t]*if \((.+?) <= \1\) \{", body)
        if not mt or farfix._bare(mt.group(2)) != farfix._bare(g):
            continue
        v = mt.group(1)
        zeros = re.findall(r"(\w+) = 0;", m.group(3))
        if v not in zeros:
            before = text[:m.start()]
            last = [x for x in re.finditer(r"\b%s\b" % re.escape(v), before)]
            if not last:
                continue
            ls = before.rfind("\n", 0, last[-1].start()) + 1
            if not re.match(r"[ \t]*%s = 0;[ \t]*\n" % re.escape(v), before[ls:]) \
                    or re.search(r"(?m)^\w+:", before[ls:]) or "}" in before[ls:]:
                continue
        ind = m.group(1)
        body = body.replace("goto " + lab + ";", "continue;").rstrip()
        done = "done_" + m.group(4)
        if not re.search(r"(continue|return[^;]*|goto \w+);$", body.split("\n")[-1].strip()):
            body += "\n" + ind + ("    goto %s;" % done if me else "    break;")
        new = "".join("%s%s = 0;\n" % (ind, z) for z in zeros) + "%swhile (%s < %s) {\n%s\n%s}" % (
            ind, v, g, body, ind)
        end = j + 1
        if me:
            new += "\n" + text[j + 1 + me.end():k].rstrip() + "\n%s%s:;" % (ind, done)
            end = k + 1
        text = text[:m.start()] + new + text[end:]
        pos = m.start() + len(new)


TAILIF = re.compile(r"(?m)^([ \t]+)if \((.+)\) \{\n")


def guardret(text):
    """rank 40 (bne F; b F vs beq F; b F, 155 fns): the draft ends  if (c) { BODY } return K;  the game branches the
    other way round (early exit on !c).  ->  if (!c) { return K; } BODY return K;"""
    import quirkfix
    out = text
    for m in reversed(list(TAILIF.finditer(text))):
        ob = m.end() - 2
        j = _brace(text, ob)
        if j < 0:
            continue
        mr = re.match(r"\}\n%sreturn ((?:\([\w \*]+\) ?)?[\w\-\.]+);\n\}\n" % re.escape(m.group(1)[:len(m.group(1))]), text[j:])
        if not mr:
            continue
        body = text[m.end():j]
        k = mr.group(1)
        if re.search(r"(?m)^\w+:", body):
            continue
        ind = m.group(1)
        new = "%sif (%s) {\n%s    return %s;\n%s}\n%s%s%sreturn %s;\n}\n" % (
            ind, quirkfix.negate(m.group(2)), ind, k, ind, "", body.rstrip() + "\n" if body.strip() else "", ind, k)
        out = text[:m.start()] + new + text[j + mr.end():]
        break
    return out


DEFN = re.compile(r'(?m)^extern "C" ([\w \*]+?) ?\b(sub_\w+)\(([^()]*)\)\s*\n\{')
SCALAR = {"undefined4", "uint", "int", "u32", "s32", "ulong", "long", "undefined", "float", "f32"}


def _fstores(body, names):
    """stores of a retyped parameter keep its bits: *(T *)(X) = P; / A[i] = P; / *A = P; -> *(float *)(..) = P;"""
    alt = "|".join(re.escape(n) for n in names)
    body = re.sub(r"\*\((?:undefined4|uint|int|u32|s32) \*\)(\([^;]*?\)|\w+) = (%s);" % alt,
                  r"*(float *)\1 = \2;", body)
    body = re.sub(r"(?<![\w.>*])(\w+)\[([^\[\];]+)\] = (%s);" % alt,
                  lambda x: "*(float *)(%s + %s) = %s;" % (x.group(1), x.group(2) if re.fullmatch(r"\w+", x.group(2))
                                                          else "(%s)" % x.group(2), x.group(3)), body)
    body = re.sub(r"(?m)^([ \t]*)\*(\w+) = (%s);" % alt, r"\1*(float *)\2 = \3;", body)
    return body


def fretype(text, which=None):
    """cluster 2 (diffcluster7 ranks 92/131/182 'vpop {d8}' etc.: 423 differ/error drafts whose game function reads
    s0.. at entry, fparams.py, but whose extern "C" definition has no float parameter): Ghidra kept the float in a
    VFP register but printed it as undefined4/int, so our build passes it in r0-r3 and shifts the core arguments.
    Retype a window of nf consecutive scalar parameters to float (hard-float: s0.. whatever the core order) and
    keep the bits of their stores (*(float *)). which = window start (variants() tries every window, <= 4)."""
    import fparams
    m = DEFN.search(text)
    if not m:
        return text
    ps = [p.strip() for p in m.group(3).split(",")] if m.group(3).strip() not in ("", "void") else []
    if any(re.search(r"\b(float|f32|double)\b", p) for p in ps):
        return text
    nf = fparams.floats(m.group(2))
    if not nf or nf > 4:
        return text
    sc = [i for i, p in enumerate(ps) if re.fullmatch(r"(?:const )?(\w+) (\w+)", p) and p.split()[-2] in SCALAR]
    if len(sc) < nf:
        return text
    starts = [k for k in range(len(sc) - nf + 1) if sc[k + nf - 1] - sc[k] == nf - 1]
    if which is None:
        which = starts[0] if starts else None
    if which not in starts:
        return text
    idx = sc[which:which + nf]
    names = [ps[i].split()[-1] for i in idx]
    nps = ["float " + ps[i].split()[-1] if i in idx else ps[i] for i in range(len(ps))]
    b0 = m.end() - 1
    j = _brace(text, b0)
    if j < 0:
        return text
    body = _fstores(text[b0:j + 1], names)
    head = 'extern "C" %s %s(%s)\n' % (m.group(1), m.group(2), ", ".join(nps))
    pre = text[:m.start()]
    pre = re.sub(r'(?m)^extern "C" [\w \*]*\b%s\([^;{]*\);\n' % m.group(2), "", pre)
    return pre + head + body + text[j + 1:]


def _fwin(k):
    return lambda t: fretype(t, k)


EDITS = [("gw", guardwhile), ("gl", guardloop), ("gr", guardret)] + [("fr%d" % k, _fwin(k)) for k in range(6)]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "ctx":
        _use_dc7().ctx(int(a[1]), int(a[2]) if len(a) > 2 else 10, int(a[3]) if len(a) > 3 else 0)
    elif a and a[0] == "members":
        for w, r, _ in _use_dc7().members(int(a[1]))[:int(a[2]) if len(a) > 2 else 20]:
            print(w, r["diffs"], r["path"])
    elif a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("#####", w, lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif a and a[0] == "mcount":
        n = k = 0
        for w, r, _ in _use_dc7().members(int(a[1])):
            n += 1
            try:
                v = variants(Path(r["path"]).read_text(errors="replace"))
            except OSError:
                continue
            k += bool(v)
            if len(a) > 2 and not v:
                print("none", w, r["path"])
        print("rank %s: %d members, %d with a variant" % (a[1], n, k))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        for x in a:
            if x.startswith("--members="):
                only |= set(Path(x[10:]).read_text().split())
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
