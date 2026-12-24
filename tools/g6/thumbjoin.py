"""g6t993: census (and join) of truncated ARM rows in code.bin: an ARM row whose body does not end in a return and
whose next rows start on a halfword (Ghidra cut the function and put a bogus thumb row - sometimes several, sometimes
an ARM row on a halfword - right after the cut, e.g. 0x004E1090 + 0x004E1112, g6t982).

Chain: ARM row P (word-aligned start) whose end is not a clean boundary, then the abutting rows up to the first
word-aligned row start that IS a clean boundary (the last instruction before it, after skipping literal-pool words
loaded inside the range, is a return: pop/ldm ..pc, bx lr, b imm, mov pc). Sure when, in BOTH games with the same
mains: the joined range holds a return, no inner clean boundary is followed by push {..lr} (a second function), no
row of the chain is a matched ledger row, and the chain has at least one halfword-start row.

  python3 tools/g6/thumbjoin.py            census -> tmp file list (stdout summary)
  python3 tools/g6/thumbjoin.py --respan F rows proved by the bytes: F = lines "module main start end" (Rev 2 addresses) or
                                           "module main -" (its Rev 2 row is a piece of another function); both rev2 tables
  python3 tools/g6/thumbjoin.py --slots    vtable slots of code.bin whose Rev 2 bytes name another start than map.csv
  python3 tools/g6/thumbjoin.py --apply    + merges.txt lines, join_rev2 on both rev2 tables, moved wheres to --out
Then: tools/g6/scope.py, scope.py --matched, importmap.py, bestrejudge --only OUT (see the commit)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
DUMP = {"as-rev2": "as_rev2", "or-rev2": "or_rev2"}
BASE = 0x00100000
CONDS = ("eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le")


def isret(m, op):
    return (m in ("pop", "ldm", "ldmia", "ldmfd") and "pc" in op) or (m == "bx" and op == "lr") or m == "b" \
        or (m.startswith("mov") and op.startswith("pc,") and m == "mov")


class Code:
    def __init__(self, data):
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        self.d, self.md = data, Cs(CS_ARCH_ARM, CS_MODE_ARM)

    def ins(self, a):
        x = next(self.md.disasm(self.d[a - BASE:a - BASE + 4], a), None)
        return (x.mnemonic, x.op_str) if x else (".word", "")

    def scan(self, s, e):
        """[(addr, mnemonic, ops)] of the ARM words in [s, e), and the literal addresses loaded pc-relative"""
        out, pool = [], set()
        for a in range(s, e - 3, 4):
            m, op = self.ins(a)
            out.append((a, m, op))
            if "[pc, #" in op and (m.startswith("ldr") or m.startswith("vldr")):
                try:
                    off = int(op.split("[pc, #")[1].split("]")[0], 0)
                except ValueError:
                    continue
                t = a + 8 + off
                pool.add(t)
                if m in ("vldr", "ldrd") and op.startswith("d"):
                    pool.add(t + 4)
        return out, pool

    def clean(self, b, lo, pool):
        """the word-aligned boundary b ends a function: the last non-pool word before it (down to lo) is a return"""
        a = b - 4
        while a >= lo and a in pool:
            a -= 4
        if a < lo:
            return False
        m, op = self.ins(a)
        return isret(m, op)


def chains(rows, code, matched):
    out = {}
    i = 0
    while i < len(rows) - 1:
        p = rows[i]
        s, e = int(p["start"], 16), int(p["end"], 16)
        nxt = rows[i + 1]
        if p["mode"] != "arm" or s % 4 or int(nxt["start"], 16) != e or int(nxt["start"], 16) % 4 != 2:
            i += 1
            continue
        _, pool = code.scan(s, e + 0x4000)
        if code.clean(e & ~3, s, pool) and e % 4 == 0:
            i += 1
            continue
        j, half = i + 1, 0
        while j < len(rows):
            r = rows[j]
            b = int(r["start"], 16)
            if b != int(rows[j - 1]["end"], 16):
                break
            if b % 4 == 0 and code.clean(b, s, pool):
                break
            half += b % 4 == 2
            j += 1
        if j >= len(rows) or int(rows[j]["start"], 16) != int(rows[j - 1]["end"], 16) or j - i > 12:
            i += 1
            continue
        end = int(rows[j]["start"], 16)
        ins, pool = code.scan(s, end)
        why = ""
        if not any(isret(m, op) for a, m, op in ins if a not in pool):
            why = "no return"
        # P itself must start a function: the word before it ends one (else P is a piece of the row before it)
        _, ppool = code.scan(max(BASE, s - 0x1000), s)
        if not why and not code.clean(s, max(BASE, s - 0x1000), ppool):
            why = "mid-function start"
        # data Ghidra called code (string tables at 0x0042FDF4): coprocessor / svc words or mostly conditional words
        body = [(m, op) for a, m, op in ins if a not in pool]
        odd = sum(1 for m, op in body if m == ".word" or m.startswith(("svc", "cdp", "mcr", "mrc", "stc", "ldc", "udf", "bkpt", "swi"))
                  or (m.startswith(("ldm", "stm")) and "^" in op))
        cond = sum(1 for m, op in body if len(m) > 2 and m[-2:] in CONDS and m not in ("bls", "bhs", "blo", "bvs", "bvc") or
                   (m in ("bls", "bhs", "blo") or m[:-2] in ("b", "bl", "bx") and m[-2:] in CONDS))
        if odd or not body or cond > 0.4 * len(body):
            why = "data? odd %d cond %d/%d" % (odd, cond, len(body))
        fwd = []        # (from, to) of the conditional / plain branches inside the range
        for a, m, op in ins:
            if a not in pool and m.startswith("b") and not m.startswith(("bl", "bx", "bic")) and op.startswith("#"):
                try:
                    fwd.append((a, int(op[1:], 0)))
                except ValueError:
                    pass
        for k, (a, m, op) in enumerate(ins):
            if k and a not in pool and m == "push" and "lr" in op:
                why = "inner push %08X" % a     # armcc pushes lr only in a prologue: a second function (after a noreturn call)
                break
            if not k or a in pool or not code.clean(a, s, pool):
                continue
            # code after a return that no branch from above reaches is another function (a leaf with no push)
            if not any(f < a <= t < end for f, t in fwd):
                why = "unreached %08X" % a
                break
        mains = [r["main"] for r in rows[i:j]]
        if any(mm in matched for mm in mains):
            why = "matched"
        out[p["main"]] = (why, mains[1:], int(p["body"]), end - s, p.get("library", ""))
        i = j
    return out


def matched_mains():
    out = set()
    for p in sorted((ROOT / "config").glob("*/matched.csv")):
        for r in csv.DictReader(open(str(p), encoding="utf-8", newline="")):
            w = r.get("where", "")
            if ":" not in w and w.startswith("0x"):
                out.add(w[2:].upper().zfill(8))
    return out


def respan(fixes, root=ROOT, versions=("as-rev2", "or-rev2")):
    """fixes {(module, main): (start, end) or None}: the Rev 2 row of a main function gets this span (body: the main
    body, never past the span; status 'moved' when its start moves), None takes its row out of functions.csv and map.csv. Rows of one module
    stay sorted; an overlap with a row that no fix names is an error (name that row too)."""
    done = 0
    for v in versions:
        fp, mp = Path(root) / "config" / v / "functions.csv", Path(root) / "config" / v / "map.csv"
        with open(str(fp), newline="", encoding="utf-8") as f:
            rd = csv.DictReader(f); head = rd.fieldnames; rows = list(rd)
        main_body = dict(((r["module"], r["start"]), int(r["body"])) for r in csv.DictReader(
            open(str(Path(root) / "config" / "as-v1.4" / "functions.csv"), encoding="utf-8", newline="")))
        out, touched, found, moved = [], set(), set(), {}
        for r in rows:
            k = (r["module"], r["main"])
            if k in fixes:
                found.add(k); touched.add(k[0]); done += 1
                if fixes[k] is None:
                    continue
                s, e = fixes[k]
                moved["%s:%s" % (k[0], r["start"])] = "%s:%08X" % (k[0], s)
                r.update(start="%08X" % s, end="%08X" % e, body=str(min(main_body[k], e - s)),
                         status=r["status"] if int(r["start"], 16) == s else "moved")
            out.append(r)
        if set(fixes) - found:
            raise SystemExit("respan: no row in %s: %s" % (v, sorted(set(fixes) - found)))
        for m in touched:
            at = [i for i, r in enumerate(out) if r["module"] == m]
            new = sorted((out[i] for i in at), key=lambda r: int(r["start"], 16))
            for a, b in zip(new, new[1:]):
                if ((m, a["main"]) in fixes or (m, b["main"]) in fixes) and int(a["end"], 16) > int(b["start"], 16):
                    raise SystemExit("respan: %s %s-%s runs into %s (main %s)" % (m, a["start"], a["end"], b["start"], b["main"]))
            for i, r in zip(at, new):
                out[i] = r
        with open(str(fp), "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, head, lineterminator="\n"); w.writeheader(); w.writerows(out)
        with open(str(mp), newline="", encoding="utf-8") as f:
            rd = csv.reader(f); mhead = next(rd); mrows = []
            for r in rd:
                k = (r[0], r[1])
                if k in fixes:
                    if fixes[k] is None:
                        continue
                    s = "%08X" % fixes[k][0]
                    r = [r[0], r[1], s, r[3] if r[2] == s else "moved"]
                mrows.append(r)
        with open(str(mp), "w", newline="", encoding="utf-8") as f:
            w = csv.writer(f, lineterminator="\n"); w.writerow(mhead); w.writerows(mrows)
        vp = Path(root) / "config" / v / "vtables.csv"       # its targets are map.csv's starts
        lines = vp.read_text(encoding="utf-8").split("\n")
        for i, ln in enumerate(lines):
            x = ln.split(",")
            if len(x) > 5 and moved.get(x[5], x[5]) != x[5]:
                x[5] = moved[x[5]]; lines[i] = ",".join(x)
        with open(str(vp), "w", newline="", encoding="utf-8") as f:
            f.write("\n".join(lines))
    return done


def slots():
    """[(main function, map start, status, start in the vtable's bytes, main vtable, slot)] where the two differ, both games"""
    import struct
    res = []
    rd = lambda p: csv.DictReader(open(str(ROOT / "config" / p), encoding="utf-8", newline=""))
    main_vt = [r for r in rd("as-v1.4/vtables.csv") if r["module"] == "code.bin" and r["target"].startswith("code.bin:")]
    for v, dump in DUMP.items():
        d = Path(f"{_G6_ROOT}/dump/%s/code.bin" % dump).read_bytes()
        mp = dict((r["start"], (r["other"], r["status"])) for r in rd(v + "/map.csv") if r["module"] == "code.bin")
        at = dict(((r["main"], r["top"]), int(r["vtable"], 16)) for r in rd(v + "/vtables.csv") if r["module"] == "code.bin" and r["main"])
        bad = set()
        for r in main_vt:
            t, vt = r["target"][9:], at.get((r["vtable"], r["top"]))
            if vt is None or t not in mp:
                continue
            b = "%08X" % (struct.unpack_from("<I", d, vt - BASE + 4 * int(r["slot"]))[0] & ~1)
            if b != mp[t][0]:
                bad.add((t,) + mp[t] + (b, r["vtable"], int(r["slot"])))
        res.append(bad)
    return sorted(res[0] & res[1])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out", default=str(ROOT / "build" / "thumbjoin_moved.txt"))
    ap.add_argument("--respan", metavar="FILE")
    ap.add_argument("--slots", action="store_true")
    a = ap.parse_args()
    t0 = time.time()
    if a.slots:
        bad = slots()
        for x in bad:
            print("%s map %s (%s), vtable bytes %s: %s slot %d" % x)
        print("slots: %d differ; %.1f s" % (len(bad), time.time() - t0))
        return
    if a.respan:
        fixes = {}
        for ln in Path(a.respan).read_text().splitlines():
            x = ln.split("#")[0].split()
            if x:
                fixes[x[0], x[1].upper()] = None if x[2] == "-" else (int(x[2], 16), int(x[3], 16))
        print("respan: %d rows changed in both tables; %.1f s" % (respan(fixes), time.time() - t0))
        return
    matched = matched_mains()
    res = {}
    for v, dump in DUMP.items():
        rows = [r for r in csv.DictReader(open(str(ROOT / "config" / v / "functions.csv"), encoding="utf-8", newline=""))
                if r["module"] == "code.bin"]
        code = Code((ROOT.parent / "dump" / dump / "code.bin").read_bytes() if (ROOT.parent / "dump").is_dir()
                    else Path(f"{_G6_ROOT}/dump/%s/code.bin" % dump).read_bytes())
        res[v] = chains(rows, code, matched)
    A, O = res["as-rev2"], res["or-rev2"]
    import functable
    starts = sorted(functable.table().get("code.bin", {}))      # the main table (v1.4 + starts.d): a start inside = refuse
    import bisect
    sure = []
    for k in sorted(A):
        wa, ca, ba, na, lib = A[k]
        wo = O.get(k)
        if wo is None:
            print("as-only  %s %s" % (k, wa or "-"))
            continue
        lo = int(k, 16)
        inner = [x for x in starts[bisect.bisect_right(starts, lo):bisect.bisect_left(starts, lo + na)] if "%08X" % x not in ca]
        if inner and not wa:
            wa = "table start %08X" % inner[0]
        if wa or wo[0] or ca != wo[1]:
            print("refused  %s %s | %s chain %s" % (k, wa or "-", wo[0] or "-", ",".join(ca)))
            continue
        sure.append((k, ca, ba, na, lib))
        print("sure     %s +%s %d -> %d B %s" % (k, ",".join(ca), ba, na, lib))
    print("thumbjoin: %d chains as, %d or, %d sure (both games); %.1f s" % (len(A), len(O), len(sure), time.time() - t0))
    if not a.apply or not sure:
        return
    import k1_g6t698
    mt = ROOT / "config" / "as-v1.4" / "merges.txt"
    with open(str(mt), "a", encoding="utf-8") as f:
        for k, ca, _, _, _ in sure:
            for c in ca:
                f.write("code.bin %s  # in %s (g6t993 thumbjoin)\n" % (c, k))
    joins = [("code.bin", int(k, 16), int(c, 16)) for k, ca, _, _, _ in sure for c in ca]
    n = k1_g6t698.join_rev2(joins, root=ROOT)
    Path(a.out).write_text("".join("0x%s\n" % k for k, _, _, _, _ in sure))
    print("thumbjoin: %d rows joined in both rev2 tables; moved wheres -> %s" % (n, a.out))


if __name__ == "__main__":
    main()
