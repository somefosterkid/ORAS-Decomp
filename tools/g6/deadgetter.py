"""g6t352: draft the caller line of a dead-getter site (linkinline.py --dead, label getter) into its bestof draft.

linkinline --dead finds one-instruction r0 definitions overwritten unread: an inlined call whose result the source
ignored ('p->GetM164();'). for each 'getter' site whose op is a field load (ldr/ldrb/ldrh/ldrsb/ldrsh r0,[r0,#k])
this groups the sites by (program, op), names the callee (a live 'op; bx lr' function: its sub_ name; else a
'//!removed' body of src/MODULE/removed with that op, compiled as match.py removed_inline does) and, where the
receiver is recoverable from the code (r0 untouched since entry -> the draft's first parameter; one
'ldr r0,[r0,#j]' before -> field j of it), inserts 'callee(receiver);' before each top-level statement of the
kept bestof draft in turn, judges every variant on both games (bestof.judge_pool, nice 19, memory-sized) and
offers them (origin deadgetter: bestof's meaning guard compares the draft without the '//deadgetter' lines). sites with no named callee or no receiver are only
listed (a removed getter of an unknown class needs a person to name the class first).

  python3 -I tools/g6/deadgetter.py [--list] [--only WHERE...] [--max-variants 40]
"""
import argparse
import collections
import csv
import re
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import config  # noqa: E402
import linkinline  # noqa: E402

VERSION = "as-rev2"


def field_load(w):
    """(width/sign tag, offset) of 'ldr/ldrb r0,[r0,#k]' or 'ldrh/ldrsh/ldrsb r0,[r0,#k]' (pre-index, add), else None."""
    if w & 0x0F3F0000 == 0x05100000 and (w >> 23) & 1 and not (w >> 25) & 1 and not (w >> 21) & 1 and (w >> 12) & 0xF == 0:
        return ("u8" if (w >> 22) & 1 else "u32"), w & 0xFFF
    if w & 0x0F7F0090 == 0x01500090 and (w >> 23) & 1 and not (w >> 21) & 1 and (w >> 12) & 0xF == 0:
        tag = {1: "u16", 2: "s8", 3: "s16"}.get((w >> 5) & 3)
        return (tag, ((w >> 4) & 0xF0) | (w & 0xF)) if tag else None
    return None


def receiver(data, base, start, pc):
    """the draft-side expression of r0 at PC: 'P' (first parameter) when nothing wrote r0 since entry, ('P', j) after
    one 'ldr r0,[r0,#j]' (itself with r0 untouched before), else None. P is filled in from the draft."""
    writes, copies = [], set()
    for a in range(start, pc, 4):
        w = struct.unpack_from("<I", data, a - base)[0]
        if (w >> 25) & 7 == 5:
            return None                                     # a call/branch between: r0 is not the parameter
        if w & 0xFFFF0FFF == 0xE1A00000 and not writes:
            copies.add((w >> 12) & 0xF)                     # mov rN, r0 while r0 is still the parameter
        elif (w >> 12) & 0xF in copies:
            copies.discard((w >> 12) & 0xF)
        acc = linkinline.r0_access(w)
        if acc is None:
            if (w >> 25) & 7 == 4 and not (w >> 20) & 1 or (w >> 25) & 7 == 4 and not w & 1:
                continue                                    # push / ldm not touching r0
            return None
        if acc[1]:
            writes.append(w)
    if not writes:
        return ("P", None)
    last = writes[-1]
    if (last >> 16) & 0xF in copies and last & 0x0F30F000 == 0x05100000 and (last >> 23) & 1 \
            and not (last >> 22) & 1 and not (last >> 25) & 1:
        return ("P", last & 0xFFF)                          # ldr r0,[rN,#j] with rN = the parameter
    if len(writes) == 1 and field_load(writes[0]) and field_load(writes[0])[0] == "u32":
        return ("P", field_load(writes[0])[1])
    return None


def sites():
    """[(module, start, pc, word, kind)] of linkinline --dead getter sites that are field loads (as-rev2)."""
    table = linkinline.rows(VERSION)
    out = []
    for module in sorted(table):
        image = config.Image(module if module == "code.bin" else module + ".cro", VERSION)
        _, single, *_ = linkinline.scan(image, table[module])
        for d in linkinline.dead_defs(image, table[module], single):
            if d[4] == "getter" and field_load(d[2]):
                out.append((module, image, d[0], d[1], d[2], d[3], single))
    return out


def callee_name(module, image, word, single):
    """the sub_ name of a live 'word; bx lr' function (module's own address naming), or a '//!removed' symbol."""
    live = sorted(f for f, w in single.items() if w == word)
    if live:
        main = MAIN[(module, "%08X" % live[0])]
        return ("sub_main_%s" if module == "code.bin" else "sub_" + module + "_%s") % main, True
    import match
    src = config.ROOT / "src" / ("main" if module == "code.bin" else module) / "removed"
    for f in sorted(src.glob("*.cpp")) if src.exists() else []:
        for sym in re.findall(r"^//!removed\s+(\S+)", f.read_text(encoding="utf-8", errors="replace"), re.M):
            if match.removed_inline(image, sym) == word:
                return sym, False
    return None, False


MAIN = {}


def load_main():
    with open(config.ROOT / "config" / VERSION / "functions.csv", newline="") as f:
        for r in csv.DictReader(f):
            MAIN[(r["module"], r["start"])] = r["main"]


def variants(text, sym, call, decl, limit):
    """drafts with CALL inserted before each top-level statement of SYM's body (decl added once at file scope)."""
    lines = text.split("\n")
    head = next((i for i, ln in enumerate(lines) if re.search(r"\b%s\s*\(" % re.escape(sym), ln)
                 and not ln.rstrip().endswith(";")), None)
    if head is None:
        return []
    m = re.search(r"\b%s\s*\(([^)]*)\)" % re.escape(sym), " ".join(lines[head:head + 3]))
    params = [p.strip() for p in (m.group(1).split(",") if m else []) if p.strip() and p.strip() != "void"]
    if not params or "..." in params[0]:
        return []
    pname = re.findall(r"[A-Za-z_]\w*", params[0])[-1]
    call = call.replace("P", pname)
    depth, out, opened = 0, [], False
    for i in range(head, len(lines)):
        s = lines[i].strip()
        if depth == 1 and opened and s and not s.startswith(("}", "else", "{")) and not re.match(
                r"^(const\s+)?(unsigned\s+)?(s8|u8|s16|u16|s32|u32|s64|u64|int|char|short|long|f32|f64|bool|void|"
                r"undefined\d?|uint|ushort|byte|M2C_UNK\d*|[A-Z]\w*)\b[\w\s\*]*\b\w+\s*(\[[^\]]*\])?;$", s):
            new = lines[:i] + ["    " + call + "  //deadgetter"] + lines[i:]
            out.append("\n".join(new[:head] + [decl + "  //deadgetter"] + new[head:]))
        depth += lines[i].count("{") - lines[i].count("}")
        opened = opened or "{" in lines[i]
        if opened and depth <= 0:
            break
    return out[:limit]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--list", action="store_true", help="only list the groups and sites (no judging)")
    ap.add_argument("--only", nargs="*", default=[], help="bestof wheres to draft")
    ap.add_argument("--max-variants", type=int, default=40)
    a = ap.parse_args()
    t0 = time.time()
    load_main()
    import bestof
    best = bestof.table()
    groups = collections.defaultdict(list)
    items, why = [], collections.Counter()
    for module, image, start, pc, word, kind, single in sites():
        width, off = field_load(word)
        name, live = callee_name(module, image, word, single)
        main_addr = MAIN[(module, "%08X" % start)]
        where = "0x" + main_addr if module == "code.bin" else module + ":0x" + main_addr
        rec = receiver(image.data, image.base, start, pc)
        groups[(module, width, off, name)].append(where)
        row = best.get(where)
        if not name:
            why["no callee (removed getter, class unnamed)"] += 1
        elif not live:
            why["removed member getter (needs the class in the draft)"] += 1
        elif rec is None:
            why["receiver not recoverable"] += 1
        elif row is None or row["status"] == "match":
            why["no unmatched bestof draft"] += 1
        elif a.only and where not in a.only:
            why["not in --only"] += 1
        else:
            text = Path(row["path"]).read_text(encoding="utf-8", errors="replace")
            sym = (re.search(r"^//!\s*\S+\s+(\S+)", text, re.M) or [None, None])[1]
            arg = "P" if rec[1] is None else "M2C_FIELD(P, u8 **, 0x%X)" % rec[1]
            if "M2C_FIELD" in arg and "M2C_FIELD" not in text:
                arg = "*(u8 **)((u8 *)P + 0x%X)" % rec[1]
            vs = variants(text, sym, "%s(%s);" % (name, arg), 'extern "C" %s %s(...);' % (width, name),
                          a.max_variants) if sym else []
            why["drafted" if vs else "no insertion point"] += 1
            items += [(where, sym, v) for v in vs]
    for (module, width, off, name), ws in sorted(groups.items(), key=lambda g: -len(g[1])):
        print("group %-12s %-4s +0x%-4X %-34s %2d sites: %s" % (module, width, off, name, len(ws), " ".join(ws[:6])))
    print("sites:", dict(why), "variants:", len(items), "(%.1f s)" % (time.time() - t0))
    if a.list or not items:
        return
    t1 = time.time()
    res = bestof.judge_pool(items, tag="deadgetter")
    rows = [r for r in res if r and r[1] in ("differ", "match", "match?")]
    per = {}
    for r in rows:
        if r[0] not in per or (r[1] == "match", -r[2]) > (per[r[0]][1] == "match", -per[r[0]][2]):
            per[r[0]] = r
    for w, r in sorted(per.items()):
        old = best[w]
        print("  %s %s %s -> %s %s" % (w, old["status"], old["diffs"], r[1], r[2]))
    kept = bestof.offer(list(per.values()), "deadgetter")
    print("judged %d variants of %d functions: kept %d (%.1f s judge)" % (len(rows), len(per), kept, time.time() - t1))


if __name__ == "__main__":
    main()
