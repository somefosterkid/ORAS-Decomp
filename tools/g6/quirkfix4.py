"""quirkfix4: quirk scout round 4 source variants (g6t157), kept apart from farfix.py / quirkfix.py.

ptr_unscale: m2c types a register as a pointer only after it has emitted 'argN + 0x38' for an
add (or a post-indexed 'str r1, [r0], #0x38' that its writeback pattern turned into one), so
the draft adds a BYTE count to an 's32 **', which C++ scales by the element size: armcc then
emits #0xE0 where the game has #0x38 (difftax OFFSET, mostly destructors '*p = &vt; f(p + N)').
The variant divides the constant by the element size of the declared pointer (params and
locals); the judge keeps it only when it is closer. Constants that do not divide are left alone.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re

ELEM = {"s8": 1, "u8": 1, "char": 1, "bool": 1, "M2C_UNK8": 1,
        "s16": 2, "u16": 2, "short": 2, "M2C_UNK16": 2,
        "s32": 4, "u32": 4, "int": 4, "long": 4, "f32": 4, "float": 4, "M2C_UNK": 4, "M2C_UNK32": 4,
        "unsigned": 4, "s64": 8, "u64": 8, "f64": 8, "double": 8, "M2C_UNK64": 8}
DECL = re.compile(r"\b(\w+)\s*(\*+)\s*(\w+)\s*(?=[;,)=\[])")


def pointer_elems(text):
    """{name: element size} for the pointer declarations of the draft whose element size is known."""
    out = {}
    for t, stars, name in DECL.findall(text):
        if t in ("return", "sizeof", "delete", "new"):
            continue
        n = 4 if len(stars) >= 2 else ELEM.get(t)
        if n and n > 1:
            if out.get(name, n) != n:
                out[name] = 0           # declared twice with different types: leave it
            else:
                out[name] = n
    return {k: v for k, v in out.items() if v}


def ptr_unscale(text):
    head, sep, body = text.partition('extern "C"')   # leave the m2c macro block alone
    if not sep:
        head, body = "", text
    elems = pointer_elems(body)
    if not elems:
        return text
    names = "|".join(sorted(map(re.escape, elems), key=len, reverse=True))
    rx = re.compile(r"(?<![\w\]\)\.>*&])\b(%s)\s*([+-])\s*(0x[0-9A-Fa-f]+|\d+)\b(?!\s*[*/\[(.]|\w)" % names)

    def one(m):
        k = int(m.group(3), 0)
        n = elems[m.group(1)]
        if k == 0 or k % n:
            return m.group(0)
        return f"{m.group(1)} {m.group(2)} {k // n:#x}" if k // n > 9 else f"{m.group(1)} {m.group(2)} {k // n}"
    return head + sep + rx.sub(one, body)


VARIANTS = {"OFFSET": [("unscale", ptr_unscale)]}

HACKS = {}


def run(variants, rows, jobs, origin="quirkfix4"):
    """rows [(where, diffs, size, source)]: compile each variant that changes the source, keep the best
    per function, offer every closer one to bestof. -> {where: (variant, diffs, path, size, before)}"""
    import time
    from pathlib import Path
    import match
    import quirkscan
    best = {}
    for name, edit in variants:
        t0 = time.time()
        js, keys = [], []
        for w, diffs, size, src in rows:
            if best.get(w, ("", 99))[1] == 0:
                continue
            try:
                old = Path(src).read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            if edit(old) == old:
                continue
            try:
                sym = match.marker_symbol(src, w)
            except SystemExit:
                continue
            js.append((quirkscan.variant(src, edit, name), [(w, sym)]))
            keys.append((w, diffs, size))
        res = match.check_parallel(js, workers=jobs) if js else []
        n = c = h = 0
        for (w, diffs, size), (path, _), (results, tricks) in zip(keys, js, res):
            st, d = results[0][0], results[0][1]
            if st == "hack":
                # the bytes line up but the lint refuses the source (a vtable stored by hand in a
                # m2c destructor): not offered; listed so a ctorgen/class pass can take it over
                h += 1
                HACKS[w] = (name, d, str(path), size, diffs, ",".join(tricks))
                continue
            if st in ("match", "match?") and not tricks:
                n += 1
                best[w] = (name, 0, str(path), size, diffs)
            elif st == "differ" and isinstance(d, int) and d < min(diffs, best.get(w, ("", 99))[1]):
                c += 1
                best[w] = (name, d, str(path), size, diffs)
        print(f"{origin} {name}: {len(js)} tried, {n} match, {c} closer, {h} refused by the lint "
              f"({time.time() - t0:.1f} s)", flush=True)
    import bestof
    better = [(w, "match" if b[1] == 0 else "differ", b[1], b[3], Path(b[2]).read_text(encoding="utf-8"))
              for w, b in best.items() if b[1] < b[4]]
    kept = bestof.offer(better, origin) if better else 0
    m = [b for b in best.values() if b[1] == 0]
    print(f"{origin}: {len(m)} match ({sum(b[3] for b in m) / 1024:.1f} KB), {len(better) - len(m)} closer by "
          f"{sum(b[4] - b[1] for b in best.values() if b[1])} words; bestof kept {kept} of {len(better)}", flush=True)
    return best


def best_rows(max_diffs=10 ** 9):
    import csv, os
    from pathlib import Path
    g6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
    with open(g6 / "cache" / "sweep" / "best.tsv") as f:
        return [(r["where"], int(r["diffs"]), int(r["size"]), r["path"]) for r in csv.DictReader(f, delimiter="\t")
                if r["status"] == "differ" and r["diffs"].isdigit() and int(r["diffs"]) <= max_diffs]


def main():
    import argparse, os, sys, time
    from pathlib import Path
    here = Path(__file__).resolve().parent
    sys.path[:0] = [str(here), str(here.parent)]
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("variant", choices=sorted(VARIANTS))
    ap.add_argument("--max-diffs", type=int, default=10 ** 9, help="only best.tsv rows with at most this many words")
    ap.add_argument("--jobs", type=int, default=0, help="compile workers (0: memory-sized)")
    ap.add_argument("--out", help="tsv of the per-function results")
    ap.add_argument("--test", action="store_true")
    a = ap.parse_args()
    if a.test:
        return selftest()
    import timing
    t0, c0 = time.time(), time.process_time()
    rows = best_rows(a.max_diffs)
    jobs = a.jobs or max(1, min(len(os.sched_getaffinity(0)) or 1, memjobs()))
    print(f"quirkfix4 {a.variant}: {len(rows)} differ rows, {jobs} workers", flush=True)
    best = run(VARIANTS[a.variant], rows, jobs, "quirkfix4_" + a.variant)
    if a.out:
        with open(a.out, "w") as f:
            f.write("where\tvariant\tdiffs\tbefore\tsize\tpath\n")
            for w, b in sorted(best.items()):
                f.write(f"{w}\t{b[0]}\t{b[1]}\t{b[4]}\t{b[3]}\t{b[2]}\n")
            for w, b in sorted(HACKS.items()):
                f.write(f"{w}\t{b[0]}:hack:{b[5]}\t{b[1]}\t{b[4]}\t{b[3]}\t{b[2]}\n")
    timing.log("quirkfix4_" + a.variant, time.time() - t0, time.process_time() - c0, len(rows), f"jobs={jobs}")


def memjobs(rss_mb=120):
    """half of MemAvailable over 1.5 x the measured armcc+wibo worker RSS"""
    for l in open("/proc/meminfo"):
        if l.startswith("MemAvailable:"):
            return int(int(l.split()[1]) / 1024 / 2 / (rss_mb * 1.5))
    return 4


def selftest():
    s = """extern "C" s32 sub_main_00163CD0(...);
extern "C" void f(s32 **arg0, u16 *arg1) {
    u8 *temp_r0;
    *arg0 = &data;
    temp_r0 = g(arg0 + 0x38);
    h(arg1 - 6, arg0 + 3, *arg0 + 8, (s32)arg0 + 8, temp_r0 - 8, arg0 + 8 * x);
}"""
    want = s.replace("arg0 + 0x38", "arg0 + 0xe").replace("arg1 - 6", "arg1 - 3")
    got = ptr_unscale(s)
    print("selftest", "ok" if got == want else "FAIL\n" + got)


if __name__ == "__main__":
    main()
