"""g6t112 tinyretype.py: retype generated tiny_*.cpp so the 64-bit gate sees no pointer-in-int casts.
  python3 tools/g6/tinyretype.py FILE...    transform, then verify per function (clang -m64 errors, armcc compile,
                                             both games judged); functions that fail any check are reverted.
Rules (per function, text-level, no hand edits):
  V  virtual call through a raw u32 vtable read  ((R (*)(u32, ...))(*(u32 *)((u8 *)*(u32 *)aN + K)))((u32)aN, ...)
     -> ((R (*)(u8 *, ...))(*(void ***)aN)[K/4])((u8 *)aN, ...)       (slot index, pointer-sized slots)
  D  (u32)data_X + E                -> (u8 *)data_X + E                 (table address arithmetic stays a pointer)
  S  *(u32 *)SLOT = (u32)aN|data_X -> *(u8 **)SLOT = aN|data_X ;  (u32)aN ==/!= 0 -> aN ==/!= 0
  P  (u32)aN + E, aN a u8 * param   -> aN + E
"""
import re, sys, time, json
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent)); sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import rawoff

VC = re.compile(r"\(\((\w+) \(\*\)\(u32((?:, [\w ]+)*)\)\)\(\*\(u32 \*\)\(\(u8 \*\)\*\(u32 \*\)(a\d) \+ (\d+)\)\)\)\(\(u32\)\3")
DA = re.compile(r"\(u32\)(data_\w+)(?=\s*[+-])")


def xform(body, sig):
    pm = set(re.findall(r"u8 \*(a\d)\b", sig))
    def v(m):
        k = int(m.group(4))
        if k % 4: return m.group(0)
        return "((%s (*)(u8 *%s))(*(void ***)%s)[%d])((u8 *)%s" % (m.group(1), m.group(2), m.group(3), k // 4, m.group(3))
    nb = VC.sub(v, body)
    nb = DA.sub(lambda m: "(u8 *)" + m.group(1), nb)
    for a in pm:
        nb = re.sub(r"\(u32\)%s(?=\s*[+-])" % a, a, nb)
    # S  store of a pointer through a u32 slot: the slot becomes a pointer slot
    nb = re.sub(r"\*\(u32 \*\)((?:\(a\d \+ \d+\)|a\d|\(\(u8 \*\)[^;=]*?\)))( = )\(u32\)(data_\w+)(?=;)", r"*(u8 **)\1\2\3", nb)
    for a in pm:
        nb = re.sub(r"\*\(u32 \*\)((?:\(a\d \+ \d+\)|a\d))( = )\(u32\)%s(?=;)" % a, r"*(u8 **)\1\2%s" % a, nb)
        nb = re.sub(r"\(u32\)%s( [=!]= 0\b)" % a, a + r"\1", nb)
    nb = re.sub(r"\(u32\)(data_\w+)( [=!<>]=? )", r"(u8 *)\1\2", nb)
    return nb


def do_file(text, only=None):
    out, last, done = [], 0, []
    for m in rawoff.FN.finditer(text):
        pre, rt, fn, sig, body = m.groups()
        if only is not None and fn not in only: continue
        nb = xform(body, sig)
        if nb == body: continue
        out.append(text[last:m.start(5)]); out.append(nb); last = m.end(5); done.append(fn)
    out.append(text[last:])
    return "".join(out), done


def spans(text):
    return {m.group(3): (text.count("\n", 0, m.start()) + 1, text.count("\n", 0, m.end()) + 1) for m in rawoff.FN.finditer(text)}


def clang_counts(src, text):
    import host64
    sp = spans(text); res = {}
    for f, l, c, k, line in host64.diagnostics(src):
        if f != src: continue
        for fn, (a, b) in sp.items():
            if a <= l <= b:
                d = res.setdefault(fn, {}); d[k] = d.get(k, 0) + 1
    return res


def main():
    import objcache, gate, ledger
    for src in sys.argv[1:]:
        t0 = time.time()
        orig = Path(src).read_text()
        base = clang_counts(src, orig)
        inc = set(do_file(orig)[1])
        new, done = do_file(orig, inc); Path(src).write_text(new)
        for rnd in range(6):
            new, done = do_file(orig, inc)
            Path(src).write_text(new)
            cur = clang_counts(src, new); sp = spans(new)
            bad = {f for f in done if cur.get(f, {}).get("error", 0) > base.get(f, {}).get("error", 0)
                   or cur.get(f, {}).get("ptr_to_int", 0) >= base.get(f, {}).get("ptr_to_int", 0)}
            obj, log = list(objcache.build([Path(src)], log=False).values())[0]
            if obj is None:
                lines = [int(x) for x in re.findall(r"line (\d+): Error", log)]
                bad |= {f for ln in lines for f, (a, b) in sp.items() if a <= ln <= b and f in done}
                if not (bad & inc) and not bad: Path(src).write_text(orig); print("FAIL unattributed", src); break
            else:
                for v in ("as-rev2", "or-rev2"):
                    rows = [r for r in ledger.read("config/%s/matched.csv" % v) if r["source"] == src and r["symbol"] in set(done)]
                    for (w, y), st in gate.judge(v, rows).items():
                        if st.lower() != "match": bad.add(y)
            if not bad: break
            inc -= bad
        else:
            Path(src).write_text(orig); print("FAIL rounds", src); continue
        import rawbase; rawbase.lower([src])
        print("OK %s converted %d fn, reverted %d, %.0f s" % (src, len(inc), len(set(do_file(orig)[1]) - inc), time.time() - t0), flush=True)


if __name__ == "__main__":
    main()
