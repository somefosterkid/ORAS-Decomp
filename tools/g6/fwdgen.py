"""fwdgen: write the unmatched virtual-slot forwarders game-wide (the r2-vs-r1 give-up family).

  python -I tools/g6/fwdgen.py [--dry] [--only WHERE...]

a forwarder is 'ldr r0,[r0,#o1]; ...; ldr rN,[r0]; ldr rN,[rN,#slot]; bx rN': it follows a
chain of pointer fields and tail-calls a virtual slot of the object at its end. armcc loads the
slot into the first argument register the call does not use, so rN gives the number of arguments
passed through: r1 none, r2 one, r3 two, ip three (g6t71; workers wrote the no-argument form for
r2 forwarders and got 'r2 vs r1, REGS-ONLY'). every unmatched ARM function of functions.csv with
that exact code is written as

    void sub_X(Unk_SlotHolder<0x1C, Unk_SlotCall> *h, int a) { h->m_target->slot19(a); }

(include/Unk_SlotCall.h: Unk_SlotCall0/Unk_SlotCall/2/3 by argument count, 64 slots each),
judged on as-rev2 and or-rev2 in one batch (gate.py's judge), and only members that MATCH on both
games are kept in src/<program>/generated/fwd_NNN.cpp. then: record.py on the files, gate.sh quick.
"""
import argparse
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import functable
import gate
import shapes
import timing

IFACE = {1: ("Unk_SlotCall0", ""), 2: ("Unk_SlotCall", "int a"), 3: ("Unk_SlotCall2", "int a, int b"),
         12: ("Unk_SlotCall3", "int a, int b, int c")}
CALL = {1: "", 2: "a", 3: "a, b", 12: "a, b, c"}
SLOTS = 64
CHUNK = 60


def ldr(w):
    """(rd, rn, imm) of 'ldr rd, [rn, #+imm]' (cond AL, no writeback), or None."""
    if w & 0xFFF00000 != 0xE5900000:
        return None
    return (w >> 12) & 15, (w >> 16) & 15, w & 0xFFF


def decode(ws):
    """(chain offsets, register, slot) of a forwarder's words, or None."""
    if len(ws) < 3 or ws[-1] & 0xFFFFFFF0 != 0xE12FFF10:
        return None
    n = ws[-1] & 15
    if n not in IFACE:
        return None
    vt, sl = ldr(ws[-3]), ldr(ws[-2])
    if vt != (n, 0, 0) or not sl or sl[:2] != (n, n) or sl[2] % 4 or sl[2] // 4 >= SLOTS:
        return None
    chain = []
    for w in ws[:-3]:
        d = ldr(w)
        if not d or d[:2] != (0, 0) or d[2] % 4:
            return None
        chain.append(d[2])
    return chain, n, sl[2] // 4


def source_of(name, chain, n, slot):
    iface, params = IFACE[n]
    t = iface
    for o in reversed(chain):
        t = f"Unk_SlotHolder<0x{o:X}, {t} >" if t.endswith(">") else f"Unk_SlotHolder<0x{o:X}, {t}>"
    expr = "h" + "->m_target" * len(chain)
    sep = ", " if params else ""
    return f"void {name}({t} *h{sep}{params}) {{ {expr}->slot{slot:02X}({CALL[n]}); }}"


def candidates(only):
    done = shapes.matched()
    out = []
    for module, funcs in functable.table().items():
        try:
            image = config.Image(module, config.VERSION)
        except OSError:
            continue
        for start, e in funcs.items():
            if e[2] != "arm" or e[3] == "stub" or (module, start) in done:
                continue
            nb = e[1] & ~3
            if nb < 12 or nb > 40 or e[0] - start != e[1]:
                continue
            w = shapes.where(module, start)
            if only and w not in only:
                continue
            try:
                code = image.bytes(image.translate(start), nb)
            except Exception:
                continue
            d = decode(struct.unpack_from(f"<{nb // 4}I", code))
            if d:
                name = f"sub_{start:08X}" if module == "code.bin" else f"f_{module}_{start:08X}"
                out.append({"module": module, "where": w, "name": name, "size": nb,
                            "line": source_of(name, *d)})
    return out


def text_of(group):
    lines = ["// written by tools/g6/fwdgen.py: virtual-slot forwarders; the bx register gives the argument count",
             '#include "Unk_SlotCall.h"', ""]
    for c in group:
        lines += [f"//! {c['where']} {c['name']}", c["line"], ""]
    return "\n".join(lines)


def judge(files):
    rows = [{"source": p.relative_to(ROOT).as_posix(), "where": c["where"], "symbol": c["name"]}
            for p, g in files for c in g]
    got = gate.judge_all(rows)
    return {r["where"]: (got["as-rev2"].get((r["where"], r["symbol"]), "?"),
                         got["or-rev2"].get((r["where"], r["symbol"]), "?")) for r in rows}


def write(groups):
    files = []
    for module, g in groups:
        d = config.program_dir(module) / "generated"
        d.mkdir(parents=True, exist_ok=True)
        n = 0
        while (d / f"fwd_{n:03}.cpp").exists() or any(p == d / f"fwd_{n:03}.cpp" for p, _ in files):
            n += 1
        p = d / f"fwd_{n:03}.cpp"
        p.write_text(text_of(g), encoding="utf-8", newline="\n")
        files.append((p, g))
    return files


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--dry", action="store_true", help="list the candidates, write nothing")
    ap.add_argument("--only", nargs="*", default=[])
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    cands = candidates(set(a.only))
    print(f"fwdgen: {len(cands)} unmatched forwarders ({time.time() - t0:.1f} s scan)", flush=True)
    if a.dry:
        for c in cands:
            print(f"  {c['where']}  {c['line']}")
        return 0
    by = {}
    for c in cands:
        by.setdefault(c["module"], []).append(c)
    groups = [(m, g[i:i + CHUNK]) for m, g in by.items() for i in range(0, len(g), CHUNK)]
    tj = time.time()
    files = write(groups)
    res = judge(files)
    print(f"  judge {len(cands)} in {len(files)} files: {time.time() - tj:.1f} s", flush=True)
    won = [c for c in cands if res.get(c["where"]) == ("match", "match")]
    miss = {}
    for c in cands:
        if c not in won:
            miss[res.get(c["where"])] = miss.get(res.get(c["where"]), 0) + 1
    for p, _ in files:
        p.unlink()
    final = write([(m, [c for c in g if c in won]) for m, g in groups if any(c in won for c in g)])
    res = judge(final)
    bad = [c["where"] for _, g in final for c in g if res.get(c["where"]) != ("match", "match")]
    if bad:
        print("  final re-judge lost: " + " ".join(bad))
    wall, cpu = time.time() - t0, time.process_time() - c0
    nb = sum(c["size"] for c in won)
    print("written: " + " ".join(p.relative_to(ROOT).as_posix() for p, _ in final))
    print(f"fwdgen: {len(won)} functions, {nb} B matched; not matched (as, or): {miss}; {wall:.1f} s wall")
    timing.log("fwdgen", wall, cpu, len(won), f"cands={len(cands)} bytes={nb}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
