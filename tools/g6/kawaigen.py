"""kawaigen (g6t490): rebuild straight-line byte-sum/weighted-checksum functions (DllKawaigari family)
from the game's asm: symbolic execution of ldrb/add/sub/rsb/smulbb/mul/mla/mvn/mov/lsl + sp spills
gives the exact expression tree the compiler built; the tree is printed as one fully parenthesised
C++ expression (same association => same schedule). Port-ready: u8 pointer parameter, no casts of
pointers, no blobs.

  python3 -I tools/g6/kawaigen.py WHERE [WHERE...] [--out DIR] [--asm DIR]
Writes DIR/<Module>_<0xADDR>_<mode>.cpp for every function that is a pure straight-line ALU tree.
--mode wsum (g6t505): one flat signed byte sum per weight magnitude; this is the real source form.
g6w422: the accumulator starts at zero (int s = 0; s += ...): 4 exact matches; --noinit0 for the old start.
g6t760: a member inside a run of config/flagregions.tsv gets that run's //@flags line, and the reader follows a
spilled byte pointer (push {r0, ...}; ldr rX, [sp, #n] per use) and literal-pool weights: the last 19 members match
(all 48 of DllKawaigari; no other module has the shape, 68,466 functions scanned).

The real source form (g6t490): accumulator statements "int s = T0; s += T1; ..." (mode acc; accr when the
accumulator is the right operand of the game's add), each Ti a fully parenthesised byte-sum over p[off]
times a constant weight ((short)(sum) * k where the game uses smulbb). --refine flips commutative adds
to cure swapped ldrb pairs. DllKawaigari: 16 of 34 straight-line members within 2-8 words, 6 exact matches.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, subprocess, sys, argparse
from pathlib import Path

REG = {f"r{i}": i for i in range(13)}
REG.update(sb=9, sl=10, fp=11, ip=12, sp=13, lr=14, pc=15)


FOLD0 = True
INIT0 = True    # g6w422: wsum starts the accumulator at zero (int s = 0; s += T0; ...): 24698/25D0C 534 -> 0 words


class N:
    __slots__ = ("op", "a", "b", "k")
    def __init__(s, op, a=None, b=None, k=0):
        s.op, s.a, s.b, s.k = op, a, b, k


def imm(t):
    return int(t.lstrip("#"), 0)


def lin(x):
    return (x.a, x.k) if x.op == "lin" else (x, 1)


def mk_lin(x, k):
    if x.op == "lin":
        x, k = x.a, x.k * k
    if k == 1:
        return x
    return N("lin", x, k=k)


def combine(op, x, y):
    """x +/- y with same-base multiples merged"""
    if FOLD0 and x.op == "const" and x.k == 0 and op == "sub":
        return mk_lin(y, -1)
    bx, kx = lin(x)
    by, ky = lin(y)
    if bx is by:
        return mk_lin(bx, kx + ky if op == "add" else kx - ky)
    return N(op, x, y)


def pool_words(lines):
    """{address: word} of a 'match.py show' listing (the literal pool sits after the return)"""
    out = {}
    for t in lines:
        p = t.split(None, 3)
        if len(p) >= 3 and re.match("^[0-9A-F]{8}$", p[0]) and re.match("^[0-9A-F]{8}$", p[1]):
            out[int(p[0], 16)] = int(p[1], 16)
    return out


def run(lines, words=None):
    """g6t760: the byte pointer may be spilled (12 members: push {r0, ...} keeps it above the frame and every use
    reloads it, ldr rX, [sp, #n], into any register): sp is tracked so a slot keeps its identity across sub/add sp,
    ldrb takes any base register that holds argument 0, and a weight from the literal pool (ldr rX, [pc, #n]) is
    read from WORDS {address: word} (default: the words of LINES)."""
    regs = {}
    mem = {}
    spo = 0
    if words is None:
        words = pool_words(lines)
    for i in (0, 1, 2, 3):
        regs[i] = N("arg", k=i)
    for t in lines:
        p = t.split(None, 3)
        if len(p) < 3 or not re.match("^[0-9A-F]{8}$", p[1]):
            continue
        op = p[2]
        ops = [s.strip() for s in re.split(r",\s*(?![^\[]*\])", p[3] if len(p) > 3 else "")] if len(p) > 3 else []
        ops = [o.split("  ;")[0].strip() for o in ops]
        if op in ("push", "pop", "nop"):
            if op == "pop" and "pc" in t:
                return regs.get(0)
            names = [x.strip() for x in t.split("{", 1)[1].split("}")[0].split(",")] if "{" in t else []
            if op == "push":
                spo -= 4 * len(names)
                for i, nm in enumerate(names):
                    if REG.get(nm) in regs:
                        mem[spo + 4 * i] = regs[REG[nm]]
            elif op == "pop":
                spo += 4 * len(names)
            continue
        if op == "bx":
            return regs.get(0)
        if op == "pool":
            break
        rd = REG.get(ops[0]) if ops else None
        if op in ("add", "sub") and len(ops) == 3 and ops[0] == "sp" and ops[1] == "sp" and ops[2].startswith("#"):
            spo += imm(ops[2]) if op == "add" else -imm(ops[2])
            continue
        def val(o):
            if o.startswith("#"):
                return N("const", k=imm(o))
            return regs[REG[o]]
        def shifted(args):
            v = val(args[0])
            if len(args) > 1:
                m = re.match(r"lsl #(\d+)$", args[1])
                if not m:
                    raise ValueError("shift " + args[1])
                v = mk_lin(v, 1 << int(m.group(1))) if v.op != "const" else N("const", k=v.k << int(m.group(1)))
            return v
        if op == "ldrb":
            m = re.match(r"\[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]$", ops[1])
            base = regs.get(REG.get(m.group(1))) if m else None
            if base is None or base.op != "arg" or base.k != 0:
                raise ValueError("ldrb " + ops[1])
            regs[rd] = N("ld", k=int(m.group(2) or "0", 0))
        elif op in ("add", "sub", "rsb"):
            a = val(ops[1]); b = shifted(ops[2:])
            if op == "add":
                r = combine("add", a, b)
            elif op == "sub":
                r = combine("sub", a, b)
            else:
                r = combine("sub", b, a)
            regs[rd] = r
        elif op == "mov" and ops[1].startswith("#"):
            regs[rd] = N("const", k=imm(ops[1]))
        elif op == "mvn" and ops[1].startswith("#"):
            regs[rd] = N("const", k=~imm(ops[1]))
        elif op == "mov" and not ops[1].startswith("#"):
            regs[rd] = val(ops[1])
        elif op == "lsl":
            regs[rd] = mk_lin(val(ops[1]), 1 << imm(ops[2]))
        elif op == "smulbb":
            regs[rd] = N("m16", val(ops[1]), val(ops[2]))
        elif op == "mul":
            regs[rd] = N("mul", val(ops[1]), val(ops[2]))
        elif op == "mla":
            regs[rd] = N("add", N("mul", val(ops[1]), val(ops[2])), val(ops[3]))
        elif op == "str" and ops[1].startswith("[sp"):
            m = re.match(r"\[sp(?:, #(0x[0-9a-f]+|\d+))?\]$", ops[1])
            mem[spo + int(m.group(1) or "0", 0)] = regs[REG[ops[0]]]
        elif op == "ldr" and ops[1].startswith("[sp"):
            m = re.match(r"\[sp(?:, #(0x[0-9a-f]+|\d+))?\]$", ops[1])
            regs[rd] = mem[spo + int(m.group(1) or "0", 0)]
        elif op == "ldr" and ops[1].startswith("[pc"):
            m = re.match(r"\[pc(?:, #(0x[0-9a-f]+|\d+))?\]$", ops[1])
            k = words[int(p[0], 16) + 8 + int(m.group(1) or "0", 0)]
            regs[rd] = N("const", k=k - (1 << 32) if k >> 31 else k)
        elif op == "sub" or op == "add":
            pass
        elif op == "mov" or op == "ldr":
            raise ValueError(op + " " + " ".join(ops))
        else:
            raise ValueError("op " + op)
    return regs.get(0)


def emit(n, top=False):
    if n.op == "ld":
        return f"p[{hex(n.k)}]" if n.k > 9 else f"p[{n.k}]"
    if n.op == "const":
        return str(n.k)
    if n.op == "arg":
        raise ValueError("arg used")
    if n.op == "lin":
        return f"{emit(n.a)} * {n.k}"
    if n.op in ("add", "sub"):
        a = emit(n.a)
        if n.a.op == "lin":
            a = "(" + a + ")"
        b = emit(n.b)
        s = f"{a} {'+' if n.op == 'add' else '-'} {b if n.b.op in ('ld', 'const') else '(' + b + ')'}"
        return s if top else "(" + s + ")"
    if n.op == "m16":
        def h(x):
            return f"(short)({emit(x)})" if x.op != "const" else str(x.k)
        return f"{h(n.a)} * {h(n.b)}"
    if n.op == "mul":
        return f"({emit(n.a)}) * ({emit(n.b)})"
    raise ValueError(n.op)


def spine(r, adapt=True):
    """top add/sub chain: (first, [(side, sign, term)...]); side "r" = accumulator is the right operand"""
    ts = []
    cache = {}
    while r.op in ("add", "sub"):
        la, lb = len(leaves(r.a, cache)), len(leaves(r.b, cache))
        if not adapt:
            ts.append(("l", "+" if r.op == "add" else "-", r.b))
            r = r.a
        elif lb > la and r.op == "add" or (lb > la and r.op == "sub" and la > 0 and False):
            ts.append(("r", "+", r.a))
            r = r.b
        elif lb > la and r.op == "sub":
            ts.append(("r", "-", r.a))
            r = r.b
        else:
            ts.append(("l", "+" if r.op == "add" else "-", r.b))
            r = r.a
    ts.reverse()
    return r, ts


def emit_term(t):
    e = emit(t, top=True)
    return e


def coefs(n, m=1, out=None):
    """linear form of the tree: {byte offset: weight} ('c': constant)"""
    out = {} if out is None else out
    if n.op == "ld":
        out[n.k] = out.get(n.k, 0) + m
    elif n.op == "const":
        out["c"] = out.get("c", 0) + m * n.k
    elif n.op == "lin":
        coefs(n.a, m * n.k, out)
    elif n.op in ("add", "sub"):
        coefs(n.a, m, out)
        coefs(n.b, -m if n.op == "sub" else m, out)
    elif n.op in ("m16", "mul") and n.b.op == "const":
        coefs(n.a, m * n.b.k, out)
    elif n.op in ("m16", "mul") and n.a.op == "const":
        coefs(n.b, m * n.a.k, out)
    else:
        raise ValueError("not linear: " + n.op)
    return out


def wsum_text(r, alt=None):
    """g6t505: the real source of the smulbb members (and the rest of the family): one statement per
    weight magnitude, ascending, each a flat signed byte sum in ascending offset order times the positive
    weight: s = (-p[3] + p[0x4c] - ...) * 4; s += (-p[0x42] - ...) * 5; ...  armcc itself regroups the
    sums, picks smulbb and orders the spine, so no parenthesised tree is needed."""
    c = coefs(r)
    if c.get("c"):
        raise ValueError("constant term")
    groups = {}
    for k in sorted(x for x in c if x != "c" and c[x]):
        groups.setdefault(abs(c[k]), []).append(k)
    out = ""
    alt = alt or {}
    for i, wt in enumerate(sorted(groups)):
        e = ""
        order, neg = alt.get(wt, (groups[wt], False))
        sg = -1 if neg else 1
        for j, k in enumerate(order):
            ref = f"p[{hex(k)}]" if k > 9 else f"p[{k}]"
            e += ("-" if c[k] * sg < 0 else "") + ref if j == 0 else (" - " if c[k] * sg < 0 else " + ") + ref
        t = f"({e}) * {wt * sg}" if wt != 1 or neg else f"({e})"
        if i == 0 and INIT0:
            out += "  int s = 0;\n"
        out += ("  int s = " if i == 0 and not INIT0 else "  s += ") + t + ";\n"
    return out + "  return s;\n"


def wsearch(root, w, path, budget=150):
    """g6t505: the few wsum members that still differ: greedy first-improvement search over the in-group
    byte order (pair swaps, groups holding the earliest differing ldrb offsets first) and the weight sign."""
    c = coefs(root)
    groups = {}
    for k in sorted(x for x in c if x != "c" and c[x]):
        groups.setdefault(abs(c[k]), []).append(k)
    alt = {wt: (list(v), False) for wt, v in groups.items()}
    text = lambda: flags_line(w) + "//! " + w + " " + HEAD(w) + "\n#include \"types.h\"\n\nextern \"C\" int " + HEAD(w) + "(const u8 *p)\n{\n" + wsum_text(root, alt) + "}\n"
    path.write_text(text())
    best, rep = check(path, w)
    n = 1
    while best and n < budget:
        hot = [int(x or "0", 0) for x in re.findall(r"ldrb \w+, \[r0(?:, #(0x[0-9a-f]+|\d+))?\]", rep)]
        rank = {}
        for i, k in enumerate(hot):
            rank.setdefault(k, i)
        gs = sorted(alt, key=lambda wt: min(rank.get(k, 10**6) for k in alt[wt][0]))
        moves = []
        for wt in gs:
            o = alt[wt][0]
            moves.append((wt, list(o), not alt[wt][1]))
            for i in range(len(o)):
                for j in range(i + 1, len(o) if len(o) <= 6 else min(len(o), i + 2)):
                    q = list(o)
                    q[i], q[j] = q[j], q[i]
                    moves.append((wt, q, alt[wt][1]))
        improved = False
        for wt, q, neg in moves:
            if n >= budget:
                break
            old = alt[wt]
            alt[wt] = (q, neg)
            path.write_text(text())
            d, r2 = check(path, w)
            n += 1
            if d < best:
                best, rep, improved = d, r2, True
                break
            alt[wt] = old
        if not improved:
            break
    path.write_text(text())
    return best, n


def body_text(r, mode):
    if mode == "wsum":
        return wsum_text(r)
    if mode == "expr":
        return "  return " + emit(r, top=True) + ";\n"
    first, ts = spine(r, mode != "acc")
    if mode in ("acc", "accr"):
        out = "  int s = " + emit(first, top=True) + ";\n"
        for sd, sg, t in ts:
            if sd == "l":
                out += f"  s {sg}= " + emit_term(t) + ";\n"
            else:
                out += f"  s = " + emit_term(t) + f" {sg} s;\n"
        return out + "  return s;\n"
    if mode == "tmp":
        out = "  int t0 = " + emit(first, top=True) + ";\n"
        for i, (sd, sg, t) in enumerate(ts, 1):
            out += f"  int t{i} = " + emit_term(t) + ";\n"
        out += "  return t0" + "".join(f" {sg} t{i}" for i, (sd, sg, t) in enumerate(ts, 1)) + ";\n"
        return out
    raise ValueError(mode)


def leaves(n, cache):
    r = cache.get(id(n))
    if r is None:
        if n.op == "ld":
            r = {n.k}
        elif n.op == "const" or n.op == "arg":
            r = set()
        else:
            r = set()
            for c in (n.a, n.b):
                if isinstance(c, N):
                    r |= leaves(c, cache)
        cache[id(n)] = r
    return r


def addnodes(n, out, seen):
    if not isinstance(n, N) or id(n) in seen:
        return
    seen.add(id(n))
    if n.op == "add":
        out.append(n)
    if n.op != "lin":
        addnodes(n.a, out, seen)
        addnodes(n.b, out, seen)
    elif isinstance(n.a, N):
        addnodes(n.a, out, seen)


CHK = re.compile(r"(\d+) of (\d+) words differ")
PAIR = re.compile(r"ldrb \w+, \[r0(?:, #(0x[0-9a-f]+|\d+))?\]\s+/ ldrb \w+, \[r0(?:, #(0x[0-9a-f]+|\d+))?\]")


def check(path, w):
    r = subprocess.run([sys.executable, "-I", "tools/match.py", "check", str(path), w], capture_output=True, text=True).stdout
    m = CHK.search(r)
    d = int(m.group(1)) if m else (0 if "RESULT: MATCH" in r else 10**6)
    return d, r


def refine(root, w, path, mode, rounds=40):
    """flip commutative adds to cure the swapped-ldrb diffs of match.py check (g6t490)"""
    text = lambda: flags_line(w) + "//! " + w + " " + HEAD(w) + "\n#include \"types.h\"\n\nextern \"C\" int " + HEAD(w) + "(const u8 *p)\n{\n" + body_text(root, mode) + "}\n"
    path.write_text(text())
    best, rep = check(path, w)
    for _ in range(rounds):
        if best == 0:
            break
        pairs = [(int(a or "0", 0), int(b or "0", 0)) for a, b in PAIR.findall(rep)]
        if not pairs:
            break
        nodes = []
        addnodes(root, nodes, set())
        cache = {}
        done = False
        for pr in pairs:
            want = set(pr)
            cand = [n for n in nodes if leaves(n, cache) & want and len(leaves(n, cache)) <= 60]
            cand.sort(key=lambda n: len(leaves(n, cache)))
            for n in cand:
                n.a, n.b = n.b, n.a
                path.write_text(text())
                d, r2 = check(path, w)
                if d < best:
                    best, rep = d, r2
                    done = True
                    break
                n.a, n.b = n.b, n.a
            if done:
                break
        if not done:
            path.write_text(text())
            break
    return best


def HEAD(w):
    mod, off = w.split(":")
    return f"sub_{mod}_{int(off, 16):08X}"


def flags_line(w):
    """g6t760: '//@flags: NAME' + newline when WHERE lies in a run of config/flagregions.tsv (an object built with
    another flag set), else ''. The spilled-base members reload the pointer 138 times under the default flags and
    172 times, like the game, under their region's fpreg: without the line they never match."""
    try:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import flagregions
        mod, off = w.split(":")
        hit = flagregions.lookup(mod, int(off, 16))
    except Exception as ex:   # noqa
        print("kawaigen: no flag region lookup for %s (%s)" % (w, ex), file=sys.stderr)
        return ""
    return "//@flags: %s\n" % hit[0] if hit and hit[1] == "in" else ""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("where", nargs="+")
    ap.add_argument("--out", default=f"{_G6_ROOT}/g6t490_gen")
    ap.add_argument("--mode", default="acc")
    ap.add_argument("--refine", action="store_true", help="acc: flip adds; wsum: in-group order/sign search")
    ap.add_argument("--budget", type=int, default=150, help="wsum --refine: max checks per function")
    ap.add_argument("--nofold0", action="store_true", help="keep 0 - x (rsb #0) as a subtraction")
    ap.add_argument("--noinit0", action="store_true", help="wsum: old form int s = T0 (default g6w422: int s = 0; s += T0)")
    ap.add_argument("--flipall", action="store_true", help="swap the operands of every add")
    a = ap.parse_args()
    global FOLD0
    FOLD0 = not a.nofold0
    global INIT0
    INIT0 = not a.noinit0
    Path(a.out).mkdir(parents=True, exist_ok=True)
    for w in a.where:
        mod, off = w.split(":")
        txt = subprocess.run([sys.executable, "-I", "tools/match.py", "show", w, "2000"], capture_output=True, text=True).stdout.split("\n")[1:]
        # cut at the function end: the first return
        words = pool_words(txt)
        cut = []
        for l in txt:
            cut.append(l)
            if re.search(r"\b(pop\s*\{.*pc\}|bx lr)", l):
                break
        try:
            rt = run(cut, words)
            if a.flipall:
                lst = []
                addnodes(rt, lst, set())
                for n in lst:
                    n.a, n.b = n.b, n.a
            e = body_text(rt, a.mode)
        except Exception as ex:
            print(w, "SKIP", ex)
            continue
        sym = f"sub_{mod}_{int(off, 16):08X}"
        src = flags_line(w) + f"//! {w} {sym}\n#include \"types.h\"\n\nextern \"C\" int {sym}(const u8 *p)\n{{\n{e}}}\n"
        f = Path(a.out) / f"{mod}_{off}_{a.mode}{'F' if a.flipall else ''}{'N' if a.nofold0 else ''}.cpp"
        f.write_text(src)
        if a.mode == "wsum" and a.refine:
            print(w, "ok", f, "words differ %d (%d checks)" % wsearch(run(cut, words), w, f, a.budget))
        elif a.refine:
            print(w, "ok", f, "words differ", refine(run(cut, words), w, f, a.mode))
        else:
            print(w, "ok", f)


if __name__ == "__main__":
    main()
