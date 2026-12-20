"""tailscan: function-table rows that start with the previous function's tail (g6t201).

  python3 -I tools/g6/tailscan.py scan [--out TSV] [--show]    # survey, no edit
  python3 -I tools/g6/tailscan.py apply TSV [--dry]            # addstart.py add for each row's cut
  python3 -I tools/g6/tailscan.py ends [--out TSV] [--show]    # rows whose END runs past the function (g6t217)

Ends kinds (g6t217; flow from the row start: fallthrough, b/bcc, armcc switch tables (add pc / ldrlo pc with the
cmp bound, CRO tables read through the internal relocations), own literal pools (ldr/ldrh/ldrd/vldr [pc]) as data;
the cut is the first word after the last reached word or own pool word):
  blstart    the tail opens on a bl/blx target, an export/import, or a push: a missed function start
  btail      the tail is reached by b from other rows only: a function entered by tail calls
  ptrstart   the tail's first word is a data pointer target (vtable / function pointer)
  foreignpool / pad / dead   pool words of another row, zero/NOP padding, unreferenced code: counted, not cut
Rows with an unbounded computed jump or an own adr into the tail are skipped. Run ends + apply again until no rows:
starts.d rows are scanned too (one range can hold several functions).

Kinds (ARM rows, both games' Rev 2 bytes must agree on the kind and the cut):
  nopcut   1-3 words, no push, no return, then mov r0,r0: a tail call armlink removed. The words before the
           NOP are the end of a tiny function (callee = the next row); cut at the word after the NOP.
  swallow  a push after a return inside the row: the row runs into the next function; cut at the push.
  (rows starting with a bare mov r0,r0 are cut at +4; pop-before-push fragments are fnmerge.py's job.)
Claimed rows (matched.csv, //! lines, starts.d, symbols) are skipped, like fnmerge.py.
"""
import argparse, collections, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent)); sys.path.insert(0, str(HERE))
import config, fnmerge, fragflags  # noqa

NOP = 0xE1A00000


def crosses(words, base, cut):
    """a b/bcc (not bl) inside the row that jumps over the cut in either direction."""
    end = base + 4 * len(words)
    for i, w in enumerate(words):
        k = fnmerge.branch(w, base + 4 * i)
        if k and k[0] == "b" and base <= k[1] < end:
            if (4 * i < cut) != (k[1] - base < cut):
                return True
    return False


def cut_of(words, base=0):
    """(kind, byte offset of the new start) or None."""
    r = cut_of0(words)
    if r and crosses(words, base, r[1]):
        return None
    return r


def cut_of0(words):
    n = len(words)
    if n < 3:
        return None
    if words[0] == NOP:
        return ("nopstart", 4)
    for k in range(1, 4):
        if k < n - 1 and words[k] == NOP:
            if any((w & 0xFFFF0000) == 0xE92D0000 or fragflags.is_return(w) or w >> 28 == 0xF for w in words[:k]):
                return None
            return ("nopcut", 4 * (k + 1))
    for i in range(1, n - 1):
        w = words[i]
        if (w & 0xFFFF0000) == 0xE92D0000 and w >> 28 == 0xE and fragflags.is_return(words[i - 1]):
            return ("swallow", 4 * i)
    return None


_ims = {}


def image_of_main(mod, version, addr):
    im = _ims.get((mod, version)) or _ims.setdefault((mod, version), config.Image(mod, version))
    return im.translate(addr)


def game(version, claim, only=None):
    head, rows = fnmerge.read_csv(config.ROOT / "config" / version / "functions.csv")
    ix = {c: i for i, c in enumerate(head)}
    rows = with_starts(version, head, rows)     # g6t228: rows starts.d already cut are not reported again
    out = {}
    by = collections.defaultdict(list)
    for r in rows:
        if r[ix["mode"]] == "arm" and int(r[3]) >= 12 and (not only or r[0] in only):
            by[r[0]].append(r)
    for mod, rs in by.items():
        image = config.Image(mod, version)
        base, words = fnmerge.text_words(image)
        for r in rs:
            s, e = int(r[1], 16), int(r[2], 16)
            lo = (s - base) // 4
            if lo < 0 or lo + (e - s) // 4 > len(words):
                continue
            c = cut_of(words[lo:lo + (e - s) // 4], s)
            if not c:
                continue
            main = int(r[ix["main"]], 16)
            wm, wr = fnmerge.where_of(mod, main), None
            if wm in claim:
                continue
            try:
                if image_of_main(mod, version, main + c[1]) != s + c[1]:
                    continue                      # v1.4 and Rev 2 lay this function out differently: no safe cut
            except Exception:
                continue
            out[(mod, main)] = (c[0], c[1], s, e, words[lo:lo + 4])
    return out


# ---- ends (g6t217): rows whose range runs past the function's own code --------------------------

def _rot(imm12):
    r = (imm12 >> 8) * 2
    v = imm12 & 0xFF
    return ((v >> r) | (v << (32 - r))) & 0xFFFFFFFF if r else v


def data_ref(w, pc):
    """(kind, target, size) of a pc-relative load / adr, else None. kind 'pool' (ldr*/vldr) or 'adr'."""
    if w >> 28 == 0xF:
        return None
    if (w & 0x0F3F0000) == 0x051F0000 and (w >> 20) & 1:                # ldr/ldrb rX, [pc, #+-imm]
        imm = w & 0xFFF
        return "pool", pc + 8 + (imm if w & 0x800000 else -imm), 1 if w & 0x400000 else 4
    if (w & 0x0F7F0090) == 0x015F0090 and (w & 0x60):                   # ldrh/ldrsb/ldrsh [pc, #]
        imm = ((w >> 4) & 0xF0) | (w & 0xF)
        return "pool", pc + 8 + (imm if w & 0x800000 else -imm), 2
    if (w & 0x0F7F00F0) == 0x014F00D0:                                 # ldrd [pc, #]
        imm = ((w >> 4) & 0xF0) | (w & 0xF)
        return "pool", pc + 8 + (imm if w & 0x800000 else -imm), 8
    if (w & 0x0F3F0E00) == 0x0D1F0A00:                                 # vldr s/d, [pc, #]
        imm = (w & 0xFF) * 4
        return "pool", pc + 8 + (imm if w & 0x800000 else -imm), 8 if w & 0x100 else 4
    if (w & 0x0FFF0000) == 0x028F0000:                                 # adr = add rX, pc, #imm
        return "adr", pc + 8 + _rot(w & 0xFFF), 0
    if (w & 0x0FFF0000) == 0x024F0000:                                 # adr = sub rX, pc, #imm
        return "adr", pc + 8 - _rot(w & 0xFFF), 0
    return None


def computed_pc(w):
    """a write of pc that is neither a return nor a b: a switch jump (add pc, pc, rX / ldr pc, [pc, rX])."""
    if w >> 28 == 0xF or fnmerge.is_popret(w) or (w & 0x0FFFFFF0) in (0x012FFF10, 0x012FFF30):
        return False
    if (w & 0x0FB00000) == 0x03200000 or (w & 0x0F7F0000) == 0x051F0000:
        return False                                                   # nop/msr hint; ldr pc, [pc, #imm] (veneer)
    if (w & 0x0C00F000) == 0x0000F000:                                 # data processing, Rd = pc
        op = (w >> 21) & 0xF
        if 8 <= op <= 11 and (w >> 20) & 1:
            return False                                               # tst/teq/cmp/cmn: no write
        return (w & 0x0FFFFFFF) != 0x01A0F00E                          # mov pc, lr is a return
    if (w & 0x0C10F000) == 0x0410F000:                                 # ldr pc, [...]
        return (w & 0x0FFF0000) != 0x049D0000                          # pop {pc}
    if (w & 0x0E108000) == 0x08108000 and (w & 0x000F0000) != 0x000D0000:
        return True                                                    # ldm rX, {..pc}, rX != sp
    return False


class ModFlow:
    """one module's words with, per word, how other code reaches it (computed once per image)."""

    def __init__(self, image, internal=None):
        self.base, self.words = fnmerge.text_words(image)
        base, words = self.base, self.words
        # a word as an address: code.bin holds absolute addresses, a CRO zeros its loader fills (internal relocations)
        self.internal = internal
        self.ptr = set()                               # word indices a data word points at (function pointers)
        for t in (internal or {}).values():
            if base <= t < base + 4 * len(words):
                self.ptr.add((t - base) >> 2)
        self.bl = set()                                # word indices a bl/blx reaches
        self.b = collections.defaultdict(list)         # index -> [source indices of b/bcc]
        self.data = collections.defaultdict(list)      # index -> [(source index, kind)]
        for i, w in enumerate(words):
            pc = base + 4 * i
            k = fnmerge.branch(w, pc)
            if k:
                t = (k[1] - base) >> 2
                if 0 <= t < len(words):
                    (self.bl.add(t) if k[0] == "bl" else self.b[t].append(i))
                continue
            d = data_ref(w, pc)
            if d:
                t = (d[1] - base) >> 2
                for j in range(t, t + max(1, (d[2] + 3) // 4)):
                    if 0 <= j < len(words):
                        self.data[j].append((i, d[0]))
                if d[0] == "pool" and d[2] == 4 and 0 <= t < len(words) and internal is None:
                    v = (words[t] & ~1) - base
                    if 0 <= v < 4 * len(words):
                        self.ptr.add(v >> 2)

    def addr(self, i):
        """word i read as an address, or None."""
        if self.internal is None:
            return self.words[i]
        return self.internal.get(self.base + 4 * i)


def switch_of(flow, i, lo):
    """(fallthrough/next words reached, table words that are data, targets) of the switch jump at word i:
    armcc's 'cmp rX, #n; addCC pc, pc, rX, lsl #2; b default; b case...' or 'ldrCC pc, [pc, rX, lsl #2];
    b default; .word case...'; None when the form or the bound is not that."""
    words = flow.words
    w = words[i]
    cond, rx = w >> 28, w & 0xF
    if (w & 0x0FFFFFF0) == 0x008FF100:
        kind = "add"
    elif (w & 0x0FFFFFF0) == 0x079FF100:
        kind = "ldr"
    else:
        return None
    if cond not in (3, 9):                             # lo (n entries) / ls (n + 1)
        return None
    n = None
    for j in range(i - 1, max(lo, i - 5) - 1, -1):
        c = words[j]
        if (c & 0x0FFFF000) == 0x03500000 | (rx << 16) and c >> 28 == 0xE:
            n = _rot(c & 0xFFF) + (1 if cond == 9 else 0)
            break
    if n is None or n > 4096:
        return None
    if kind == "add":
        return list(range(i + 1, i + 2 + n)), [], []
    table = list(range(i + 2, i + 2 + n))
    targets = []
    for j in table:
        a = flow.addr(j) if j < len(words) else None
        if a is None:
            return None
        targets.append(((a & ~1) - flow.base) >> 2)
    return [i + 1], table, targets


def end_of(flow, lo, n, ext):
    """(kind, byte offset of the cut) for the row of words [lo, lo + n), else (skip-reason, None)."""
    words = flow.words
    hi = lo + n
    seen, todo, own, adr = set(), [lo], set(), []
    while todo:
        i = todo.pop()
        if i in seen or not lo <= i < hi:
            continue
        if i in flow.data and any(lo <= s < hi for s, _ in flow.data[i]):
            continue                                   # our own pool: data, no flow
        seen.add(i)
        w = words[i]
        if computed_pc(w):
            sw = switch_of(flow, i, lo)
            if sw is None:
                return "switch", None
            todo.extend(sw[0]); todo.extend(sw[2]); own.update(sw[1])
            continue
        k = fnmerge.branch(w, flow.base + 4 * i)
        if k and k[0] == "b":
            todo.append((k[1] - flow.base) >> 2)
            if w >> 28 == 0xE:
                continue
        elif fnmerge.is_end(w):
            continue
        todo.append(i + 1)
    for i in seen:
        d = data_ref(words[i], flow.base + 4 * i)
        if d:
            t = (d[1] - flow.base) >> 2
            if d[0] == "adr":
                adr.append(t)
                continue
            own.update(range(t, t + max(1, (d[2] + 3) // 4)))
    if not seen:
        return "nostart", None                         # the row opens on a pool word of its own
    last = max(j for j in seen | own if lo <= j < hi)
    c = last + 1
    if c >= hi:
        return None, None
    if any(c <= t < hi for t in adr):
        return "adr", None                             # an adr of ours points into the tail: data we cannot size
    tail = range(c, hi)
    # nothing reachable of ours jumps or loads into the tail (checked above by construction); classify its head
    if any(s < lo or s >= hi for s, _ in flow.data.get(c, ())) or (
            c in flow.data and not any(fnmerge.branch(words[j], 0) or fnmerge.is_push(words[j]) for j in tail)):
        kind = "foreignpool"
    elif all(words[j] in (0, NOP) for j in tail):
        kind = "pad"
    elif c in flow.bl or (flow.base + 4 * c) in ext or fnmerge.is_push(words[c]):
        kind = "blstart"
    elif c in flow.ptr:
        kind = "ptrstart"                              # address taken (vtable / function pointer)
    elif any(not lo <= s < hi for s in flow.b.get(c, ())):
        kind = "btail"
    else:
        kind = "dead"
    return kind, 4 * (c - lo)


def with_starts(version, head, rows):
    """functions.csv rows with the workers' starts.d cuts applied (as ghidra_run.with_worker_starts), so a
    second ends pass sees the rows the first one cut."""
    import functable
    ix = {c: i for i, c in enumerate(head)}
    by = collections.defaultdict(list)
    for r in rows:
        by[r[0]].append(r)
    for mod, starts in functable.worker_starts().items():
        rs = by.get(mod)
        if not rs:
            continue
        rs.sort(key=lambda r: int(r[1], 16))
        for at, mode in sorted(starts):
            try:
                a = image_of_main(mod, version, at)
            except Exception:
                continue
            ks = [int(r[1], 16) for r in rs]
            if a in ks:
                continue
            i = max((j for j, k in enumerate(ks) if k <= a), default=None)
            if i is None or a >= int(rs[i][2], 16):
                continue
            n = list(rs[i])
            rs[i][2] = "%08X" % a
            n[1], n[ix["mode"]], n[ix["main"]] = "%08X" % a, mode, "%08X" % at
            rs.insert(i + 1, n)
    return [r for rs in by.values() for r in rs]


def functable_starts_d():
    import functable
    return functable.STARTS_D


def ends_game(version, claim, only=None, stats=None):
    head, rows = fnmerge.read_csv(config.ROOT / "config" / version / "functions.csv")
    ix = {c: i for i, c in enumerate(head)}
    rows = with_starts(version, head, rows)
    by = collections.defaultdict(list)
    for r in rows:
        if r[ix["mode"]] == "arm" and int(r[2], 16) - int(r[1], 16) >= 8 and (not only or r[0] in only):
            by[r[0]].append(r)
    ext = fnmerge.refs_of_game(version)
    import cro
    crom = {("code.bin" if n == "static" else n): c for n, c in cro.modules(config.ROOT / "orig" / version / "romfs").items()}
    out = {}
    for mod, rs in by.items():
        flow = ModFlow(config.Image(mod, version), None if mod == "code.bin" or mod not in crom else crom[mod].internal())
        for r in rs:
            s, e = int(r[1], 16), int(r[2], 16)
            lo = (s - flow.base) // 4
            if lo < 0 or lo + (e - s) // 4 > len(flow.words):
                continue
            kind, off = end_of(flow, lo, (e - s) // 4, ext.get(mod, ()))
            if stats is not None and kind:
                stats[kind] += 1
            if off is None:
                continue
            main = int(r[ix["main"]], 16)
            if fnmerge.where_of(mod, main) in claim:
                if stats is not None:
                    stats["claimed"] += 1
                continue
            try:
                if image_of_main(mod, version, main + off) != s + off:
                    continue
            except Exception:
                continue
            if stats is not None and any(computed_pc(w) for w in flow.words[lo + off // 4:lo + (e - s) // 4]):
                stats["tail holds a switch (g6t216)"] += 1
            out[(mod, main)] = (kind, off, s, e, None)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd"); ap.add_argument("arg", nargs="?")
    ap.add_argument("--out"); ap.add_argument("--show", action="store_true"); ap.add_argument("--dry", action="store_true")
    ap.add_argument("--module")
    ap.add_argument("--kinds", default="blstart,btail,ptrstart",
                    help="ends: kinds written to --out (foreignpool/pad/dead are only counted: a cut there makes a data row)")
    a = ap.parse_args()
    t0 = time.time()
    if a.cmd == "scan":
        claim = fnmerge.claimed()
        fnmerge.log(t0, f"claimed {len(claim)}")
        only = {a.module} if a.module else None
        g = {v: game(v, claim, only) for v in fnmerge.GAMES}
        fnmerge.log(t0, "scanned")
        both = [k for k in g["as-rev2"] if k in g["or-rev2"] and g["as-rev2"][k][:2] == g["or-rev2"][k][:2]]
        one = set(g["as-rev2"]) ^ set(g["or-rev2"])
        cnt = collections.Counter(g["as-rev2"][k][0] for k in both)
        print(f"rows both games {len(both)} {dict(cnt)}; one game only {len(one)}", file=sys.stderr)
        lines = ["where\tkind\toff\tsize"]
        for k in sorted(both):
            kind, off, s, e, _ = g["as-rev2"][k]
            lines.append(f"{fnmerge.where_of(k[0], k[1])}\t{kind}\t{off}\t{e - s}")
        if a.out:
            Path(a.out).write_text("\n".join(lines) + "\n")
        if a.show:
            print("\n".join(lines))
    elif a.cmd == "ends":
        # starts.d rows are cut rows, not claimed ones here: a chained tail (one row holding several functions) is
        # cut again on the next pass; matched / //! / symbol rows stay claimed
        sd = set()
        for path in sorted(functable_starts_d().glob("*.txt")):
            for line in path.read_text(encoding="utf-8").splitlines():
                p = line.split("#")[0].split()
                if len(p) >= 2:
                    sd.add(fnmerge.where_of(p[0], int(p[1], 16)))
        matched = set()
        for d in sorted(config.ROOT.glob("config/*/matched.csv")):
            matched.update(r[0] for r in fnmerge.read_csv(d)[1] if r)
        claim = (fnmerge.claimed() - sd) | matched
        fnmerge.log(t0, f"claimed {len(claim)}")
        only = {a.module} if a.module else None
        st = {v: collections.Counter() for v in fnmerge.GAMES}
        g = {v: ends_game(v, claim, only, st[v]) for v in fnmerge.GAMES}
        fnmerge.log(t0, "scanned")
        print(f"as-rev2 row kinds (claimed included) {dict(st['as-rev2'])}", file=sys.stderr)
        both = [k for k in g["as-rev2"] if k in g["or-rev2"] and g["as-rev2"][k][:2] == g["or-rev2"][k][:2]]
        one = set(g["as-rev2"]) ^ set(g["or-rev2"])
        cnt = collections.Counter(g["as-rev2"][k][0] for k in both)
        print(f"rows both games {len(both)} {dict(cnt)}; one game only {len(one)}", file=sys.stderr)
        lines = ["where\tkind\toff\tsize"]
        keep = set(a.kinds.split(","))
        for k in sorted(both):
            kind, off, s, e, _ = g["as-rev2"][k]
            if kind in keep or a.kinds == "all":
                lines.append(f"{fnmerge.where_of(k[0], k[1])}\t{kind}\t{off}\t{e - s}")
        print(f"to cut ({a.kinds}): {len(lines) - 1}", file=sys.stderr)
        if a.out:
            Path(a.out).write_text("\n".join(lines) + "\n")
        if a.show:
            print("\n".join(lines))
    elif a.cmd == "apply":
        import functable, match
        rows = [l.split("\t") for l in Path(a.arg).read_text().splitlines()[1:]]
        by = collections.defaultdict(list)
        for w, kind, off, size in rows:
            mod, at = match.split_where(w)
            by[mod].append(at + int(off))
        bad = 0
        for mod, ats in sorted(by.items()):
            path = functable.STARTS_D / f"{mod}.txt"
            lines = path.read_text(encoding="utf-8").splitlines() if path.exists() else []
            have = {l.split("#")[0].split()[1] for l in lines if len(l.split("#")[0].split()) >= 2}
            funcs = functable.table().get(mod, {})
            new = [f"{mod} {x:08X}" for x in sorted(set(ats)) if f"{x:08X}" not in have and x not in funcs]
            if new and not a.dry:
                functable.STARTS_D.mkdir(parents=True, exist_ok=True)
                rows2 = sorted(set(lines + new), key=lambda l: (l.split("#")[0].split() or ["", "0"])[1])
                path.write_text("".join(l + "\n" for l in rows2), encoding="utf-8")
            print(f"{mod}: +{len(new)}", file=sys.stderr)
        fnmerge.log(t0, "applied")
    else:
        raise SystemExit(__doc__)


if __name__ == "__main__":
    main()
