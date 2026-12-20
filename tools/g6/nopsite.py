"""nopsite: what source each NOP inside a game function stands for (g6t83, IDIOMS.md g6t83).

  python3 -I tools/g6/nopsite.py WHERE...        # the sites of some functions, with callee candidates
  python3 -I tools/g6/nopsite.py --table         # (re)write config/g6/rules/nop.json (the converter's table)
  python3 -I tools/g6/nopsite.py --stats         # site kinds over every game ARM function of scope.tsv

Two encodings, two origins (measured on both games, code.bin and all CROs, Rev 2):
  E320F000 (v6K nop)  armcc's own pipeline padding: it keeps a branch at least 2 instructions after a
                      direct bl in much of the code (after a join; loop heads right after a branch get
                      one). 45k sites, 92% of all NOPs. Source: NOTHING (no __nop(), no call). Game
                      padding that ours lacks = an earlier join is missing (an if, a loop, an idiom-7
                      assert); padding we have and the game lacks = an extra join.
  E1A00000 (mov r0,r0) mid-body with lr saved: a bl armlink inlined (idiom 7): the callee only
                      returns. Source: a call, with the argument registers set just before it, to a
                      return-only function of the SAME program (match.py inlined() accepts it only
                      then). Which one is not in the bytes; candidates: the unreferenced return-only
                      functions nearest the caller (kept only because an inlined call named them),
                      then any return-only one. The table puts one 'canonical' per module.
  E1A00000 first/last word or next to a push/pop: a tail call (idiom 5: split the function).
  E1A00000 in a function that never saves lr: nopnolr (unresolved, IDIOMS g6t14).
"""
import argparse
import bisect
import json
import os
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import timing  # noqa: E402

VER = "as-rev2"
TABLE = ROOT / "config" / "g6" / "rules" / "nop.json"
V6NOP, MOVNOP = 0xE320F000, 0xE1A00000
REGS = ("r0", "r1", "r2", "r3")


def build_table(version=VER):
    """{module: {"ret": [addr...], "orphan": [addr...]}} from linkinline's scan of every image."""
    import csv
    import linkinline
    import config
    names = {}          # (module, rev2 start) -> the tree's name: sub_/f_<module>_ + the main address
    with open(ROOT / "config" / version / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            mod, ad = r["module"], r["main"] or r["start"]
            names[(mod, int(r["start"], 16))] = f"sub_{ad}" if mod == "code.bin" else f"f_{mod}_{ad}"
    out = {}
    table = linkinline.rows(version)
    for module in sorted(table):
        image = config.Image(module if module == "code.bin" else module + ".cro", version)
        ret_only, single, thumb_ret, calls, branches, surviving, nops = linkinline.scan(image, table[module])
        ptr = linkinline.pointers(image)
        orphans = sorted(f for f in ret_only if not calls[f] and not branches[f] and not ptr[f])
        def nm(a):
            return [f"{a:08X}", names.get((module, a), "")]
        if ret_only:
            out[module] = {"ret": [nm(a) for a in sorted(ret_only)], "orphan": [nm(a) for a in orphans]}
    return out


_TAB = None


def table():
    global _TAB
    if _TAB is None:
        try:
            _TAB = json.loads(TABLE.read_text(encoding="utf-8"))["callees"]
        except (OSError, ValueError, KeyError):
            _TAB = {}
    return _TAB


def candidates(module, addr, n=3):
    """[(name, 'orphan'|'ret')]: the unreferenced return-only functions nearest addr (rev2) in module,
    then any return-only one; names are the tree's (sub_/f_<module>_ + the main address)."""
    t = table().get(module)
    if not t:
        return []
    out = []
    for key in ("orphan", "ret"):
        xs = sorted(t[key], key=lambda e: abs(int(e[0], 16) - addr))
        out += [(e[1] or "rev2 " + e[0], key) for e in xs[:n] if (e[1] or "rev2 " + e[0]) not in [o[0] for o in out]]
        if len(out) >= n:
            break
    return out[:n]


def _writes(w):
    """argument register a data-processing / load instruction writes, else None."""
    if w >> 28 != 0xE:
        return None
    if (w >> 26) & 3 == 0 and not ((w >> 23) & 3 == 2 and not (w >> 20) & 1):   # data processing (not cmp/tst)
        rd = (w >> 12) & 0xF
    elif (w >> 26) & 3 == 1 and (w >> 20) & 1:                                   # ldr/ldrb
        rd = (w >> 12) & 0xF
    else:
        return None
    return rd if rd < 4 else None


def _isbranch(w):
    return (w >> 25) & 7 == 5 or (w & 0x0FFFFFD0) == 0x012FFF10 or w >> 28 == 0xF


def sites(code, addr):
    """[(offset, kind, detail)] for every NOP word of a function's bytes."""
    n = len(code) // 4
    ws = list(struct.unpack_from(f"<{n}I", code, 0))
    saved_lr = any((w & 0xFFFF4000) == 0xE92D4000 or (w & 0xFFFF0FFF) == 0xE52D0004 and (w >> 12) & 0xF == 14
                   for w in ws[:4])
    out = []
    for i, w in enumerate(ws):
        if w & 0x0FFFFFFF == V6NOP & 0x0FFFFFFF:
            out.append((i * 4, "pad", "armcc pipeline padding: write nothing"))
        elif w & 0x0FFFFFFF == MOVNOP & 0x0FFFFFFF:
            nxt = ws[i + 1] if i + 1 < n else 0
            prv = ws[i - 1] if i else 0
            if i == 0 or i == n - 1 or (nxt & 0xFFFF0000) == 0xE92D0000 or (prv & 0x0FFF8000) == 0x08BD8000:
                out.append((i * 4, "tail", "tail call armlink removed (idiom 5): split here, addstart.py"))
            elif not saved_lr:
                out.append((i * 4, "nopnolr", "mov r0,r0 without lr saved: not a call (IDIOMS g6t14 nopnolr)"))
            else:
                args, seen = {}, set()
                for j in range(i - 1, max(-1, i - 9), -1):
                    if _isbranch(ws[j]) or ws[j] in (V6NOP, MOVNOP):
                        break
                    r = _writes(ws[j])
                    if r is not None and r not in seen:
                        seen.add(r)
                        args[r] = j * 4
                k = max(args) + 1 if args else 0
                padded = i and ws[i - 1] == V6NOP or i > 1 and ws[i - 2] == V6NOP
                cond = "" if w >> 28 == 0xE else " (conditional: the call is under that if)"
                out.append((i * 4, "call", f"inlined call, {k} argument register(s) set before it"
                            + (" (" + ", ".join(f"r{r} @+{args[r]:X}" for r in sorted(args)) + ")" if args else "")
                            + cond + (", armcc padded before it: it saw a bl" if padded else "")))
    return out


def hints(module, code, addr):
    """ctxpack lines: one summary per kind + the call sites with their callee candidates."""
    ss = sites(code, addr)
    if not ss:
        return []
    lines = []
    npad = sum(1 for s in ss if s[1] == "pad")
    if npad:
        lines.append(f"{npad} v6K nop (E320F000): armcc's own branch-spacing padding, write NOTHING there; if yours lacks "
                     f"it at a place, an earlier join (if / loop / idiom-7 assert) is missing (IDIOMS g6t83)")
    calls = [s for s in ss if s[1] == "call"]
    for off, kind, det in calls[:6]:
        c = candidates(module, addr + off)
        cs = ", ".join(f"{a} ({k})" for a, k in c) or "none in this program: not a call?"
        lines.append(f"mov r0,r0 at +{off:X}: {det}; write the call to a return-only function of this program, "
                     f"candidates (nearest unreferenced first): {cs} (idiom 7)")
    if len(calls) > 6:
        lines.append(f"... {len(calls) - 6} more inlined-call NOPs: same rule, same callee for one family")
    for off, kind, det in ss:
        if kind in ("tail", "nopnolr"):
            lines.append(f"mov r0,r0 at +{off:X}: {det}")
            break
    return lines


def rules_doc(callees):
    return {
        "version": 1,
        "doc": "docs/g6/IDIOMS.md g6t83; format: config/g6/rules/README.md",
        "rules": [
            {"id": "nop.v6k_pad", "match": {"word": "E320F000", "mask": "0FFFFFFF"}, "action": {"kind": "emit_nothing"},
             "why": "armcc --cpu=MPCore pads branch spacing with the v6K nop itself (probe_specs/nop2-5.py; matched "
                    "0x00365A6C)", "confidence": "proved"},
            {"id": "nop.inlined_call", "match": {"word": "E1A00000", "mask": "0FFFFFFF", "where": "mid", "lr_saved": True},
             "action": {"kind": "emit_call", "callee": "callees[module].canonical",
                        "args": "registers r0..rK written since the previous branch/call, in order"},
             "why": "armlink inlines a bl to a return-only function as mov r0,r0 (idiom 7); any return-only "
                    "function of the same program gives the same word; match.py inlined() checks it",
             "confidence": "proved"},
            {"id": "nop.tail", "match": {"word": "E1A00000", "where": "first|last|before push|after pop pc"},
             "action": {"kind": "split_function"}, "why": "idiom 5", "confidence": "proved"},
            {"id": "nop.nolr", "match": {"word": "E1A00000", "where": "mid", "lr_saved": False},
             "action": {"kind": "give_up"}, "why": "nopnolr, unresolved (IDIOMS g6t14)", "confidence": "open"},
        ],
        "callees": callees,
    }


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("where", nargs="*")
    ap.add_argument("--table", action="store_true")
    ap.add_argument("--stats", action="store_true")
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    if a.table:
        cal = build_table()
        for m, v in cal.items():
            v["canonical"] = (v["orphan"] or v["ret"])[0][1]
        TABLE.parent.mkdir(parents=True, exist_ok=True)
        tmp = TABLE.with_suffix(".tmp")
        tmp.write_text(json.dumps(rules_doc(cal), indent=1) + "\n", encoding="utf-8")
        os.replace(tmp, TABLE)
        print(f"{TABLE}: {len(cal)} modules, {sum(len(v['ret']) for v in cal.values())} return-only, "
              f"{sum(len(v['orphan']) for v in cal.values())} unreferenced")
    if a.where or a.stats:
        import shapeclust
        import config
        fm = shapeclust.all_markers()
        imgs, tot = {}, {}
        keys = [shapeclust.canon(w) for w in a.where] if a.where else list(fm)
        for w in keys:
            s, body, m = fm[w]
            mod = w.rpartition(":")[0] or "code.bin"
            if mod not in imgs:
                imgs[mod] = config.Image(mod, VER)
            img = imgs[mod]
            code = img.data[s - img.base: s - img.base + body]
            if a.stats:
                for off, kind, det in sites(code, s):
                    tot[kind] = tot.get(kind, 0) + 1
            else:
                print(f"== {w} rev2 {s:08X}")
                for l in hints(mod, code, s):
                    print("  " + l)
        if a.stats:
            print("sites:", tot)
    timing.log("nopsite", time.time() - t0, time.process_time() - c0, len(a.where), "")


if __name__ == "__main__":
    main()
