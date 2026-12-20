"""l4merge (g6t593): ARM function rows followed by "thumb" rows that start within 0x100 past a v1.4 64K boundary are
a misread (the chunked analysis restarted in thumb mode): the bytes are ARM, so the rows belong to the ARM function.
  python3 -I tools/g6/l4merge.py GAME [--write]   (GAME as|or; lists/refuses, --write appends to config/<main>/merges.txt)
A thumb row is merged only when the whole fragment is 4-aligned, every word decodes as ARM (no undefined op), no code
in the image branches (bl/blx/b) to it, and it chains abutting from the ARM row through other merged fragments."""
import csv
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
import match
import re
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
from capstone.arm import ARM_CC_AL

LIT = re.compile(r'\[pc, #(-?)(0x[0-9a-f]+|\d+)\]')

WINDOW = 0x100


def _rows(game):
    rows = []
    for r in csv.DictReader(open(HERE.parent.parent / "config" / ("%s-rev2" % game) / "functions.csv")):
        if r["module"] == "code.bin":
            rows.append((int(r["start"], 16), int(r["end"], 16), r["mode"], r["main"]))
    rows.sort()
    return rows


def _branch_targets(image, rows):
    """every address any ARM or thumb row of the image calls or branches to with bl/blx/b"""
    out = set()
    for s, e, mode, _ in rows:
        code = image.bytes(s, e - s)
        if mode == "arm":
            for j in range(0, len(code) - 3, 4):
                w = struct.unpack_from("<I", code, j)[0]
                if (w >> 25) & 7 == 5 and (w & (1 << 24) or w >> 28 == 0xF):
                    off = w & 0xFFFFFF
                    off -= (1 << 24) if off & 0x800000 else 0
                    out.add(s + j + 8 + off * 4 + (((w >> 24) & 1) * 2 if w >> 28 == 0xF else 0))
        else:
            for j in range(0, len(code) - 3, 2):
                h1, h2 = struct.unpack_from("<HH", code, j)
                if h1 >> 11 == 0x1E and h2 >> 14 == 3:
                    off = ((h1 & 0x7FF) << 12) | ((h2 & 0x7FF) << 1)
                    off -= (1 << 22) if off & (1 << 22) else 0
                    out.add((s + j + 4 + off) & ~(0 if h2 & 0x1000 else 3))
        # b/b<cc> thumb and ARM branches inside a function target its own body; the fragment start only matters as bl
    return out


def undefined(code, addr):
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    for j in range(0, len(code), 4):
        if not list(md.disasm(code[j:j + 4], addr + j)):
            return addr + j
    return None


def _terminator(ins):
    m, o = ins.mnemonic, ins.op_str
    if ins.cc != ARM_CC_AL:
        return False
    return (m.startswith(("pop", "ldm")) and "pc" in o.split("}")[0]) or m.startswith("bx") or m == "b" \
        or (m in ("mov", "movs") and o.startswith("pc")) or (m.startswith("ldr") and o.startswith("pc,"))


def unfinished(code, addr):
    """None when the code ends with an unconditional return/branch (then only literal-pool words), else why not"""
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.detail = True
    ins = [i for i in (next(md.disasm(code[j:j + 4], addr + j), None) for j in range(0, len(code), 4)) if i]
    lits = set()
    for i in ins:
        mm = LIT.search(i.op_str)
        if mm and i.mnemonic.startswith(("ldr", "vldr")):
            lits.add(i.address + 8 + int(mm.group(2), 0) * (-1 if mm.group(1) else 1))
    last = max((k for k, i in enumerate(ins) if _terminator(i)), default=None)
    if last is None:
        return "no return/branch in the merged span"
    for i in ins[last + 1:]:
        if i.address not in lits:
            return "span continues past its last return at %08X" % i.address
    return None


def plan(game):
    """([(arm_main, [fragment mains])], [(main, reason)] refused fragments)"""
    rows = _rows(game)
    image = match.parse_where("0x00100000", "%s-rev2" % game)[0]
    targets = _branch_targets(image, rows)
    merges, refused = [], []
    for i, (s, e, mode, main) in enumerate(rows):
        if mode != "arm" or not main:
            continue
        run, j, end = [], i + 1, e
        while j < len(rows) and rows[j][2] == "thumb" and rows[j][0] == end and rows[j][3]:
            run.append(rows[j])
            end = rows[j][1]
            j += 1
        if not run or (int(run[0][3], 16) & 0xFFFF) >= WINDOW or int(run[0][3], 16) < 0x110000:
            continue
        got, why = [], "no prefix is 4-aligned ARM"
        if unfinished(image.bytes(s, e - s), s) is None and e - s >= 8:
            refused.append((run[0][3], "the ARM row is already a finished function"))
            continue
        for k in range(len(run)):         # the longest prefix whose span is whole ARM words and decodes clean
            ts, te = run[0][0], run[k][1]
            if te % 4 or any(r[0] in targets for r in run[:k + 1]):
                if any(r[0] in targets for r in run[:k + 1]):
                    why = "bl/blx target %08X" % next(r[0] for r in run[:k + 1] if r[0] in targets)
                    break
                continue
            bad = undefined(image.bytes(ts, te - ts), ts)
            if bad is not None:
                why = "undefined ARM op at %08X" % bad
                break
            why = unfinished(image.bytes(s, te - s), s)
            if why:
                continue
            got = [r[3] for r in run[:k + 1]]
            break
        if not got:
            refused.append((run[0][3], why))
        if got:
            merges.append((main, got))
    return merges, refused


if __name__ == "__main__":
    game = sys.argv[1]
    m, ref = plan(game)
    print(game, "merged ARM rows", len(m), "fragments", sum(len(x[1]) for x in m), "refused", len(ref))
    for a, fr in m[:int(40)]:
        print(a, fr)
    for x in ref[:20]:
        print("refused", x)
    if "--write" in sys.argv:
        import config
        with open(config.CONFIG / "merges.txt", "a") as f:
            f.write("# g6t593 (l4merge.py): ARM bytes misread as thumb right after a v1.4 64K boundary\n")
            for a, fr in m:
                for x in fr:
                    f.write("code.bin %s  # in %s\n" % (x, a))
