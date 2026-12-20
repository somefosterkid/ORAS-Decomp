"""segsrc: recover the C behind each segmine segment from its matched occurrences (g6t170).

  python3 -I tools/g6/segsrc.py [--segs N] [--show ID]

For every segment of cache/segmine.pkl that occurs inside a MATCHED function, the function's source
(matched.csv) is compiled once more with -g (objcache: cached, batched; -g does not change armcc's code)
and the DWARF line programs of the object are read (armcc writes one .debug_line per COMDAT group, so all
of them are parsed here, set_address resolved through the REL relocations to the function's section).
The segment's instructions (game addresses of inlinemine.norm_fn = the object's, the function matches)
map to (file, line) rows: the source lines that produced the segment. A segment whose lines come from a
header names an existing inline helper; lines that jump back and forth mark armcc scheduling the inlined
code into the caller's ('interleaved'). Output farm/segsrc.tsv and cache/segsrc.pkl.
"""
import argparse
import collections
import csv
import os
import pickle
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import inlinemine

G6 = inlinemine.G6


def uleb(b, i):
    v = s = 0
    while True:
        c = b[i]
        i += 1
        v |= (c & 0x7f) << s
        s += 7
        if c < 0x80:
            return v, i


def sleb(b, i):
    v = s = 0
    while True:
        c = b[i]
        i += 1
        v |= (c & 0x7f) << s
        s += 7
        if c < 0x80:
            if c & 0x40:
                v -= 1 << s
            return v, i


def cstr(b, i):
    j = b.index(b"\0", i)
    return b[i:j].decode("latin-1"), j + 1


def line_rows(path):
    """{section index: [(offset, file, line)]} from every .debug_line section of an armcc object."""
    from elftools.elf.elffile import ELFFile
    out = collections.defaultdict(list)
    with open(path, "rb") as fh:
        e = ELFFile(fh)
        syms = list(e.get_section_by_name(".symtab").iter_symbols())
        rel_for = {}
        for sec in e.iter_sections():
            if sec["sh_type"] == "SHT_REL":
                rel_for[sec["sh_info"]] = {r["r_offset"]: syms[r["r_info_sym"]]["st_shndx"] for r in sec.iter_relocations()}
        for idx, sec in enumerate(e.iter_sections()):
            if sec.name != ".debug_line":
                continue
            b, rel = sec.data(), rel_for.get(idx, {})
            i = 0
            while i + 10 < len(b):
                ulen, ver, hlen = struct.unpack_from("<IHI", b, i)
                end, prog = i + 4 + ulen, i + 10 + hlen
                j = i + 10
                min_inst = b[j]
                if ver >= 4:
                    j += 1
                line_base = struct.unpack_from("<b", b, j + 2)[0]
                line_range, op_base = b[j + 3], b[j + 4]
                lens = list(b[j + 5:j + 4 + op_base])
                j += 4 + op_base
                while b[j]:
                    _, j = cstr(b, j)
                j += 1
                files = [None]
                while b[j]:
                    name, j = cstr(b, j)
                    _, j = uleb(b, j)
                    _, j = uleb(b, j)
                    _, j = uleb(b, j)
                    files.append(name)
                addr, f, ln, shn = 0, 1, 1, None
                j = prog
                while j < end:
                    op = b[j]
                    j += 1
                    if op >= op_base:
                        a = op - op_base
                        addr += (a // line_range) * min_inst
                        ln += line_base + a % line_range
                        out[shn].append((addr, files[f] if f < len(files) else "?", ln))
                    elif op == 0:
                        n, j = uleb(b, j)
                        sub = b[j]
                        if sub == 1:
                            addr, f, ln, shn = 0, 1, 1, None
                        elif sub == 2:
                            addr = struct.unpack_from("<I", b, j + 1)[0]
                            shn = rel.get(j + 1, shn)
                        j += n
                    elif op == 1:
                        out[shn].append((addr, files[f] if f < len(files) else "?", ln))
                    elif op == 2:
                        a, j = uleb(b, j)
                        addr += a * min_inst
                    elif op == 3:
                        a, j = sleb(b, j)
                        ln += a
                    elif op == 4:
                        f, j = uleb(b, j)
                    elif op in (5, 6, 7, 8):
                        if op == 8:
                            addr += ((255 - op_base) // line_range) * min_inst
                        elif op == 5:
                            _, j = uleb(b, j)
                    elif op == 9:
                        addr += struct.unpack_from("<H", b, j)[0]
                        j += 2
                    else:
                        for _ in range(lens[op - 1]):
                            _, j = uleb(b, j)
                i = end
    for k in out:
        out[k].sort(key=lambda r: r[0])
    return out


def lookup(rows, off):
    """(file, line) of the last row at or before off."""
    best = None
    for a, f, ln in rows:
        if a > off:
            break
        best = (f, ln)
    return best


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--segs", type=int, default=0, help="only the first N segments")
    ap.add_argument("--per-seg", type=int, default=4, help="matched occurrences mapped per segment")
    ap.add_argument("--show", default="")
    a = ap.parse_args()
    import config
    import match
    import objcache
    t0 = time.time()
    segs = pickle.loads((G6 / "cache" / "segmine.pkl").read_bytes())
    if a.segs:
        segs = segs[:a.segs]
    rows = {r["where"]: r for r in csv.DictReader(open(config.CONFIG / "matched.csv"))}
    want = []
    for s in segs:
        hits = [(w, o) for w, o in s["occ"] if w in rows][:a.per_seg]
        want += [(s, w, o) for w, o in hits]
    srcs = sorted({str(ROOT / rows[w]["source"]) for _, w, _ in want})
    built = objcache.build(srcs, flags=config.DEFAULT_FLAGS + " -g")
    t1 = time.time()
    print("matched occurrences %d in %d sources; -g objects (%.1f s)" % (len(want), len(srcs), t1 - t0), flush=True)
    imgs, lines_of, texts, res = {}, {}, {}, collections.defaultdict(list)
    sc = {}
    with open(ROOT / "config" / "scope.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            sc[r["where"]] = (int(r["rev2"], 16), int(r["body"]))
    for s, w, o in want:
        src = str(ROOT / rows[w]["source"])
        obj = built.get(src, (None,))[0]
        if not obj or w not in sc:
            continue
        mod = w.rpartition(":")[0] or "code.bin"
        if mod not in imgs:
            imgs[mod] = config.Image(mod, inlinemine.VER)
        start, body = sc[w]
        addrs = []
        inlinemine.norm_fn(imgs[mod], start, body, addrs)
        if obj not in lines_of:
            lines_of[obj] = line_rows(obj)
        ob = match.Object(obj)
        fn = ob.find(rows[w]["symbol"])
        if not fn:
            continue
        lr = lines_of[obj].get(fn["section"], [])
        base = fn["value"] & ~1
        got = [lookup(lr, base + addrs[k] - start) for k in range(o, min(o + s["L"], len(addrs)))]
        res[s["id"]].append((w, rows[w]["source"], got))
    t2 = time.time()
    out = []
    for s in segs:
        for w, src, got in res.get(s["id"], []):
            files = [g[0] for g in got if g]
            lns = [g[1] for g in got if g]
            hdr = sorted({f for f in files if not f.endswith((".cpp", ".c"))})
            back = sum(1 for x, y in zip(lns, lns[1:]) if y < x)
            uniq = sorted(set(zip(files, lns)))
            out.append((s["id"], w, src, ",".join(hdr), back, len(uniq), " ".join("%s:%d" % (Path(f).name, l) for f, l in uniq)))
    with open(G6 / "farm" / "segsrc.tsv", "w") as f:
        f.write("id\twhere\tsource\theaders\tbackjumps\tnlines\tlines\n")
        for r in out:
            f.write("\t".join(map(str, r)) + "\n")
    (G6 / "cache" / "segsrc.pkl").write_bytes(pickle.dumps(dict(res), protocol=5))
    print("mapped %d occurrences of %d segments (%.1f s) -> farm/segsrc.tsv" % (len(out), len(res), t2 - t1))
    import timing
    timing.log("segsrc", time.time() - t0, time.process_time(), len(out), "segments %d" % len(res))


if __name__ == "__main__":
    main()
