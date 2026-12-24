"""rowscan: table rows that hold several functions or start in data, by control flow (g6t1589).

  python3 -I tools/g6/rowscan.py [--out TSV] [WHERE ...]
  python3 -I tools/g6/rowscan.py --apply TSV     # edit config/*/functions.csv: the splits (ok, data) of TSV;
                                                 # its joins go to fnmerge.py apply (--joins OUT writes its TSV)

For every ARM row of functions.csv (+ starts.d, merges.txt), in BOTH games' Rev 2 bytes: walk the code from
the row's start (branches, switches, literal pools). A new start is a word that either
  call/ptr/btail  is reached by a bl, export, import, relocation, data pointer or a b from outside its
                  part, behind an end of flow or data; or
  push            opens a frame right behind data / an end of flow, is not reached from the parts before,
                  and reaches its own return.
join  a row the row before runs into and nothing else refers to is that row's tail (a cut inside a function).
A row whose own start nothing refers to and reads as text or zeros is a 'datahead': its first part begins at
the first such word after it. A cut that any branch or literal load crosses (other than to a start) is dropped.
The two games must agree. TSV: where main_start row_end head(ok|data|join) parts='main:body:proof,...'
"""
import argparse, bisect, collections, csv, struct, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import config, cro, fnmerge, functable, tailscan

VERSIONS = ("as-rev2", "or-rev2")
NOPS = (0xE1A00000, 0xE320F000)


def textlike(w):
    b = struct.pack("<I", w)
    return all(c == 0 or 0x20 <= c < 0x7F for c in b) and sum(c != 0 for c in b) >= 2


class Walk:
    """words reached from the entries inside [lo, hi), their pool/table words and the returns seen"""

    def __init__(self, flow, lo, hi):
        self.f, self.lo, self.hi = flow, lo, hi
        self.seen, self.own = set(), set()
        self.off = False                    # some path runs past hi: the part goes on in the next row

    def run(self, entry):
        """walk from entry; True when a return or tail jump is reached on the new words"""
        f, lo, hi = self.f, self.lo, self.hi
        todo, ret = [entry], False
        while todo:
            i = todo.pop()
            if i in self.seen or i in self.own or not lo <= i < hi:
                continue
            self.seen.add(i)
            w = f.words[i]
            d = tailscan.data_ref(w, f.base + 4 * i)
            if d and d[0] == "pool":
                t = (d[1] - f.base) >> 2
                self.own.update(range(t, t + max(1, (d[2] + 3) // 4)))
            if tailscan.computed_pc(w):
                sw = tailscan.switch_of(f, i, lo)
                if sw is None:
                    if w >> 28 != 0xE:
                        todo.append(i + 1)
                    continue
                todo.extend(sw[0]); todo.extend(sw[2]); self.own.update(sw[1])
                continue
            k = fnmerge.branch(w, f.base + 4 * i)
            if k and k[0] == "b":
                t = (k[1] - f.base) >> 2
                if not lo <= t < hi:
                    ret = True
                else:
                    todo.append(t)
                if w >> 28 == 0xE:
                    continue
            elif (w & 0x0FFFFFF0) == 0x012FFF10 or fnmerge.is_popret(w) or fnmerge.is_end(w):
                ret = True
                if w >> 28 == 0xE:
                    continue
            elif w == 0:
                continue
            self.off = self.off or i + 1 >= hi
            todo.append(i + 1)
        return ret


def leafless(words, seen, proof):
    """the words cannot be a function that opens no frame at once: before any push it makes a call or unstacks
    (the tail of another function), or (without a bl to it) its first block reads r4-r11 or a stack slot"""
    for i in sorted(seen):
        w = words[i]
        if fnmerge.is_push(w):
            break
        if (w >> 28) != 0xF and ((w & 0x0F000000) == 0x0B000000 or (w & 0x0FFF0000) == 0x08BD0000
                                 or (w & 0x0FBF0E00) == 0x0CBD0A00):
            return True
    first = min(seen)
    return proof != "call" and fnmerge.first_block_uses(list(words[first:first + 64]), 4 * first) is not None


def scan_row(flow, ext, lo, hi, spill=None):
    """(datahead, [(word index, proof)]) of the row [lo, hi); the first part is the row's own start unless datahead"""
    words, base = flow.words, flow.base

    def refs(k, a=None, b=None):
        if k in flow.bl or base + 4 * k in ext:
            return "call"
        if k in flow.ptr:
            return "ptr"
        a, b = (lo, hi) if a is None else (a, b)
        if any(not a <= s < b for s in flow.b.get(k, ())):
            return "btail"
        return None

    def datalike(j):
        return words[j] == 0 or textlike(words[j]) or any(lo <= s < hi for s, _ in flow.data.get(j, ()))

    first, datahead = lo, False
    if refs(lo) is None and (textlike(words[lo]) or words[lo] == 0):
        for k in range(lo + 1, hi):
            if (fnmerge.is_push(words[k]) or refs(k) in ("call", "ptr")) and not textlike(words[k]) \
                    and (datalike(k - 1) or fnmerge.is_end(words[k - 1])):
                first, datahead = k, True
                break
        if not datahead:
            return False, [(lo, "row")]
    wk = Walk(flow, lo, hi)
    wk.run(first)
    parts = [(first, "row" if not datahead else (refs(first) or "push"))]
    for k in range(first + 1, hi):
        w, p = words[k], words[k - 1]
        if (w >> 28) != 0xE or w == 0xE1A00000 or textlike(w) or k in wk.own:
            continue
        behind = fnmerge.is_end(p) or datalike(k - 1) or k - 1 in wk.own \
            or (p == 0xE1A00000 and tailscan_ret_lr(words[k - 2]))
        if not behind:
            continue
        r = refs(k, parts[-1][0], hi)
        if k in wk.seen:
            # reached from a part before: only a called function that a b (tail call) reaches
            if r != "call" or not fnmerge.is_push(w):
                continue
        elif not r:
            if not fnmerge.is_push(w) or any(flow.b.get(k, ())):
                continue
        # a switch arm or shared epilogue some table or b names: it takes r4-r11 / a frame nobody set here
        if r != "call" and not fnmerge.is_push(w) and fnmerge.fragment_shape(list(words[k:k + 64]), base + 4 * k):
            continue
        # a label: only the row itself holds its address
        if r == "ptr" and not fnmerge.is_push(w) and all(lo <= s < hi for s in flow.psrc.get(k, ())) and flow.psrc.get(k):
            continue
        trial = Walk(flow, k, hi)
        ran = trial.run(k)
        if trial.off and fnmerge.is_push(w) and k not in wk.seen:
            if spill is not None:
                spill.append(k)        # it runs on into the next row: that row may start too late
        if not ran or trial.off or (not fnmerge.is_push(w) and leafless(words, trial.seen, r)):
            continue
        wk.run(k)
        parts.append((k, r or "push"))
    # drop crossed cuts: a branch or literal load from one part into another's inside
    while True:
        starts = [p[0] for p in parts]
        owner = lambda j: bisect.bisect_right(starts, j) - 1
        bad = set()
        for t in range(first, hi):
            src = [s for s in flow.b.get(t, ()) if first <= s < hi]
            src += [s for s, kind in flow.data.get(t, ()) if kind == "pool" and first <= s < hi]
            for s in src:
                a, c = owner(s), owner(t)
                if a == c or t == starts[c]:
                    continue
                bad.update(starts[min(a, c) + 1:max(a, c) + 1])
        if not bad:
            break
        parts = [p for p in parts if p[0] not in bad]
    return datahead, parts


def tailscan_ret_lr(w):
    return (w & 0x0FFFC000) == 0x08BD4000 and w >> 28 == 0xE


def falls_into(flow, ext, lo, hi):
    """the row [lo, hi) runs on into the word at hi, and nothing else refers to that word: the next row is its tail"""
    if not 0 < hi < len(flow.words) or hi in flow.bl or hi in flow.ptr or flow.b.get(hi) \
            or flow.base + 4 * hi in ext or fnmerge.is_push(flow.words[hi]) or flow.words[hi - 1] in NOPS or flow.words[lo] >> 28 != 0xE:
        # a nop before it is the linker's: a tail call to the next function needs no branch
        return False
    wk = Walk(flow, lo, hi)
    wk.run(lo)
    return wk.off and hi - 1 in wk.seen


def body_of(flow, ext, a, b):
    """bytes of code + pool of the part [a, b)"""
    wk = Walk(flow, a, b)
    wk.run(a)
    used = [j for j in wk.seen | wk.own if a <= j < b]
    return 4 * (max(used) + 1 - a)


def game(version):
    """(addresses reached from outside per module, {module: Cro})"""
    ext = fnmerge.refs_of_game(version)
    mods = {("code.bin" if n == "static" else n): c for n, c in cro.modules(config.ROOT / "orig" / version / "romfs").items()}
    return ext, mods


def apply_splits(tsv):
    """cut the rows of the ok/data lines in the four functions.csv; a data head's row before takes the data"""
    plan = [l.split("\t") for l in Path(tsv).read_text().split("\n")[1:] if l and l.split("\t")[3] != "join"]
    for path in sorted(config.ROOT.glob("config/*/functions.csv")):
        version = path.parent.name
        head, rows = fnmerge.read_csv(path)
        ix = {c: i for i, c in enumerate(head)}
        for where, old, _, kind, parts in plan:
            mod = where.split(":")[0] if ":" in where else "code.bin"
            old = int(old, 16)
            key = ix.get("main", ix["start"])
            at = [i for i, r in enumerate(rows) if r[0] == mod and r[key] and int(r[key], 16) == old]
            if not at:
                print(f"{version} {where}: no csv row (a starts.d start): add its parts with addstart.py")
                continue
            if len(at) != 1:
                raise SystemExit(f"{version} {where}: {len(at)} rows")
            i = at[0]
            row = rows[i]
            start, end = int(row[ix["start"]], 16), int(row[ix["end"]], 16)
            cut = [(int(p.split(":")[0], 16), int(p.split(":")[1])) for p in parts.split(",")]
            if "main" in ix and version.endswith("rev2"):
                image = config.Image(mod, version)
                here = [image.translate(m) for m, _ in cut]
            else:       # as-v1.4 is the main version; or-v1.4 has its own addresses, the row shifted as a whole
                here = [m + start - old for m, _ in cut]
            if here[-1] >= end or here[0] < start:
                raise SystemExit(f"{version} {where}: part {here[-1]:08X} outside {start:08X}-{end:08X}")
            new = []
            for k, ((m, body), a) in enumerate(zip(cut, here)):
                n = list(row)
                if a != start and not (k == 0 and kind == "data"):
                    for c in ("name", "class", "slot", "method"):
                        n[ix[c]] = ""
                    n[ix["kind"]] = "-"
                b = here[k + 1] if k + 1 < len(here) else end
                n[ix["start"]], n[ix["end"]], n[ix["mode"]] = "%08X" % a, "%08X" % b, "arm"
                if row[ix["body"]]:
                    n[ix["body"]] = str(min(body, b - a))
                if "main" in ix:
                    n[ix["main"]] = "%08X" % m
                new.append(n)
            if kind == "data":
                before = [r for r in rows if r[0] == mod and int(r[ix["end"]], 16) == start]
                if len(before) != 1:
                    raise SystemExit(f"{version} {where}: {len(before)} rows end at {start:08X}")
                before[0][ix["end"]] = "%08X" % here[0]
            rows[i:i + 1] = new
        fnmerge.write_csv(path, head, rows)
        print(f"{version}: {len(plan)} rows split, {len(rows)} rows")


def crossing(flow, a, k, b):
    """why the word k is no row start inside the code [a, b): a b or a literal load of [a, k) reaches past it,
    or one of [k, b) reaches back behind it (other than to the two starts); empty when nothing crosses"""
    for t in range(a, b):
        for s in flow.b.get(t, ()):
            if a <= s < b and s not in flow.data and (s < k) != (t < k) and t not in (a, k):
                return "branch at %08X to %08X" % (flow.base + 4 * s, flow.base + 4 * t)
        for s, _ in flow.data.get(t, ()):
            if a <= s < b and s not in flow.data and (s < k) != (t < k):
                return "literal load at %08X of %08X" % (flow.base + 4 * s, flow.base + 4 * t)
    return ""


def move_joins(tsv):
    """the joins whose head is a starts.d line just before the row (the table's row starts too late): the row
    takes the head's start in the four functions.csv, the row before ends there, the starts.d line goes"""
    tab = functable.table()
    plan = []
    for l in Path(tsv).read_text().split("\n")[1:]:
        f = l.split("\t")
        if len(f) > 4 and f[3] == "join":
            mod = f[0].split(":")[0] if ":" in f[0] else "code.bin"
            head, frag = int(f[4].split(":")[0], 16), int(f[1], 16)
            if head in tab[mod] and frag in tab[mod]:
                plan.append((mod, head, frag))
    games, kept = {v: game(v) for v in VERSIONS}, []
    for mod, head, frag in plan:
        prev = max((x for x in tab[mod] if x < head), default=head)
        why = []
        for v, (_, mods) in games.items():
            image = config.Image(mod, v)
            flow = tailscan.ModFlow(image, None if mod == "code.bin" or mod not in mods else mods[mod].internal())
            a, k = [(image.translate(x) - flow.base) >> 2 for x in (prev, head)]
            why.append(crossing(flow, a, k, (image.translate_end(tab[mod][frag][0]) - flow.base) >> 2))
        if any(why):
            print("refused %s:%08X -> %08X: %s" % (mod, frag, head, "; ".join(x for x in why if x)))
        else:
            kept.append((mod, head, frag))
    plan = kept
    done = set()
    for path in sorted(config.ROOT.glob("config/*/functions.csv")):
        version = path.parent.name
        head_, rows = fnmerge.read_csv(path)
        ix = {c: i for i, c in enumerate(head_)}
        key = ix.get("main", ix["start"])
        pos = {(r[0], int(r[key], 16)): r for r in rows if r[key]}
        ends = {(r[0], int(r[ix["end"]], 16)): r for r in rows}
        n = 0
        for mod, head, frag in plan:
            row = pos.get((mod, frag))
            if row is None or (mod, head) in pos:
                continue
            start = int(row[ix["start"]], 16)
            new = config.Image(mod, version).translate(head) if version.endswith("rev2") else head + start - frag
            before = ends.get((mod, start))
            if before is not None:
                if int(before[ix["start"]], 16) >= new:
                    continue
                before[ix["end"]] = "%08X" % new
                if before[ix["body"]]:
                    before[ix["body"]] = str(min(int(before[ix["body"]]), new - int(before[ix["start"]], 16)))
            row[ix["start"]] = "%08X" % new
            if row[ix["body"]]:
                row[ix["body"]] = str(int(row[ix["body"]]) + start - new)
            if "main" in ix:
                row[ix["main"]] = "%08X" % head
            done.add((mod, head, frag))
            n += 1
        fnmerge.write_csv(path, head_, rows)
        print(f"{version}: {n} row starts moved")
    for mod, head, _ in sorted(done):
        f = functable.STARTS_D / f"{mod}.txt"
        old = f.read_text().split("\n") if f.exists() else []
        new = [x for x in old if x.split("#")[0].split()[:2] != [mod, "%08X" % head]]
        if new != old:
            f.write_text("\n".join(new))
    print(f"{len(done)} of {len(plan)} joins: moved, starts.d lines out")


def join_tsv(tsv, out):
    lines = ["head\tfragment"]
    for l in Path(tsv).read_text().split("\n")[1:]:
        f = l.split("\t")
        if len(f) > 4 and f[3] == "join":
            mod = f[0].split(":")[0] + ":" if ":" in f[0] else ""
            lines.append(f"{mod}0x{f[4].split(':')[0]}\t{f[0]}")
    Path(out).write_text("\n".join(lines) + "\n")
    print(f"{len(lines) - 1} joins -> {out}")


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("where", nargs="*")
    ap.add_argument("--out", default="")
    ap.add_argument("--apply", default="", help="TSV of --out: split these rows in the functions.csv")
    ap.add_argument("--move", default="", help="TSV of --out: apply the joins whose head is a starts.d line")
    ap.add_argument("--joins", nargs=2, metavar=("TSV", "OUT"), help="write fnmerge.py apply's TSV of the join lines")
    a = ap.parse_args()
    if a.apply:
        return apply_splits(a.apply)
    if a.move:
        return move_joins(a.move)
    if a.joins:
        return join_tsv(*a.joins)
    t0 = time.time()
    tab = functable.table()
    want = collections.defaultdict(set)
    for w in a.where:
        m, _, h = w.rpartition(":")
        want[m or "code.bin"].add(int(h, 16))
    games = {v: game(v) for v in VERSIONS}
    out, dis = [], 0
    for mod, funcs in sorted(tab.items()):
        if a.where and mod not in want:
            continue
        keys = sorted(funcs)
        res, joins = {}, {}
        for v, (ext, mods) in games.items():
            flow = tailscan.ModFlow(config.Image(mod, v), None if mod == "code.bin" or mod not in mods else mods[mod].internal())
            flow.psrc = collections.defaultdict(list)     # target word -> words holding its address
            for s, t in (flow.internal or {}).items():
                flow.psrc[((t & ~1) - flow.base) >> 2].append((s - flow.base) >> 2)
            image = config.Image(mod, v)
            e = ext.get(mod, set())
            for m in keys:
                end, body, mode = funcs[m][:3]
                if mode != "arm" or (a.where and m not in want[mod]):
                    continue
                try:        # this game's address and length of the row, as the judge takes them
                    at = image.translate(m)
                    size = image.translate_end(end) - at
                except (KeyError, ValueError, SystemExit):
                    continue
                lo, hi = (at - flow.base) >> 2, (at - flow.base + size) >> 2
                if at & 3 or lo < 0 or hi > len(flow.words) or hi - lo < 1:
                    continue
                nx = funcs.get(end)
                if nx and nx[2] == "arm" and falls_into(flow, e, lo, hi) and image.translate(end) == flow.base + 4 * hi:
                    joins.setdefault((mod, end), {})[v] = m
                datahead, parts = scan_row(flow, e, lo, hi)
                if len(parts) < 2 and not datahead:
                    continue
                # the table is keyed by main addresses: a new start must lead back to the same word
                if any(image.translate(m + 4 * (k - lo)) != flow.base + 4 * k for k, _ in parts[0 if datahead else 1:]):
                    print(f"no main address {mod}:{m:08X} {v} {[hex(flow.base + 4 * k) for k, _ in parts]}", file=sys.stderr)
                    continue
                starts = [p[0] for p in parts] + [hi]
                res.setdefault(m, {})[v] = (datahead, tuple((m + 4 * (k - lo), body_of(flow, e, k, n), pr)
                                                            for (k, pr), n in zip(parts, starts[1:])))
        for (md, old), r in sorted(joins.items()):
            if len(r) == len(VERSIONS) and len(set(r.values())) == 1:
                head = next(iter(r.values()))
                where = f"0x{old:08X}" if md == "code.bin" else f"{md}:0x{old:08X}"
                out.append((where, "%08X" % old, "%08X" % funcs[old][0], "join", f"{head:08X}:0:head"))
        for m, r in sorted(res.items()):
            one = list(r.values())
            cuts = {(d, tuple(p[0] for p in ps)) for d, ps in one}
            if len(one) != len(VERSIONS) or len(cuts) != 1:
                dis += 1
                print(f"games disagree {mod}:{m:08X} {[(v, d, [hex(p[0]) for p in ps]) for v, (d, ps) in r.items()]}", file=sys.stderr)
                continue
            datahead, ps = one[0]
            where = f"0x{m:08X}" if mod == "code.bin" else f"{mod}:0x{m:08X}"
            out.append((where, "%08X" % m, "%08X" % funcs[m][0], "data" if datahead else "ok",
                        ",".join(f"{s:08X}:{b}:{p}" for s, b, p in ps)))
    text = "".join("\t".join(r) + "\n" for r in out)
    if a.out:
        Path(a.out).write_text("where\tstart\tend\thead\tparts\n" + text)
    else:
        sys.stdout.write(text)
    print(f"rowscan: {len(out)} rows ({sum(r[3] == 'data' for r in out)} start in data, {sum(r[3] == 'join' for r in out)} joins), {dis} disagree, "
          f"{time.time() - t0:.1f} s", file=sys.stderr)


if __name__ == "__main__":
    main()
