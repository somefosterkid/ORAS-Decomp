"""genfamily: write the unmatched members of a same-shape family game-wide from a matched sibling.

  python -I tools/g6/genfamily.py --list [--loose] [--top 30]      the families, largest first
  python -I tools/g6/genfamily.py FAMILY... [--loose] [--dry]      write them (FAMILY = shapes.py hash)
  python -I tools/g6/genfamily.py --top N [--loose] [--min 3]      the N largest families

families are tools/g6/shapes.py's (index of every function of the game, cached). for each
unmatched ARM member, the values of its code (branch and call targets, immediates, load/store
offsets, pool words; addresses read on the judged game and turned back into v1.4 ones) are
paired with those of a matched sibling of the same kind of program (code.bin or a module); a
consistent pairing gives a mapping, and the sibling's source (tools/twins.py source_of and
substitute: names sub_/f_/data_ by address, numbers by value) becomes the member's. up to
PARENTS siblings (different sources) are tried in turn. candidates are written to
src/<program>/generated/family_NNN.cpp, judged on as-rev2 and or-rev2 in one batch (gate.py's
judge: shared object cache, 16 compiles), and only members that MATCH on both games are kept;
the files are rewritten with those alone. then: record.py on the files, gate.sh quick, commit.
every step's wall/cpu goes to the timings log.
"""
import argparse
import re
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
import match
import shapes
import timing
import twins
import gate
import famclass

PARENTS = 4
STRUCT = re.compile(r"\s*(?:typedef\s+)?(?:struct|class|union)\s+\w*\s*(?:[:{]|$)")
CHUNK = 300
_images = {}


def image_of(module):
    if module not in _images:
        _images[module] = config.Image(module, config.VERSION)
    return _images[module]


def v14(image, addr):
    got = match.untranslate(image, addr)
    return addr if got is None else got


def values(module, start, entry):
    """the values of an ARM function (v1.4 addresses for code and data it names), or None."""
    end, body, mode = entry[0], entry[1], entry[2]
    if mode != "arm" or end - start < 4:
        return None
    image = image_of(module)
    try:
        at0 = image.translate(start)
    except Exception:
        return None
    if at0 is None:
        return None
    cro = module != "code.bin"
    out = []
    try:
        for off in range(0, end - start, 4):
            at = at0 + off
            w = image.word(at)
            rel = image.reloc(at) if cro else None
            if off >= body:                                 # the pool
                if rel is None:
                    if not cro and image.ro <= w < image.rw + image.rw_size + image.bss_size or \
                            not cro and image.text <= w < image.text + image.text_size:
                        out.append(v14(image, w))
                    else:
                        out.append(w)
                elif rel[0] == "here":
                    out.append(v14(image, rel[1]))
                else:
                    out.append(("imp", str(rel[1])))
                continue
            if rel is not None:                             # a call the loader patches
                out.append(v14(image, rel[1]) if rel[0] == "here" else ("imp", str(rel[1])))
                continue
            if (w & 0x0E000000) == 0x0A000000 and w >> 28 != 0xF:
                out.append(v14(image, match.branch_target(w, at)))
            elif (w & 0x0E000000) == 0x02000000:
                out.append(twins.ror(w & 0xFF, 2 * ((w >> 8) & 15)))
            elif (w & 0x0E000000) == 0x04000000 and (w >> 16) & 15 != 15:
                out.append(w & 0xFFF)
            elif (w & 0x0E400090) == 0x00400090 and (w >> 16) & 15 != 15:
                out.append(((w >> 4) & 0xF0) | (w & 0xF))
            elif (w & 0x0F200F00) == 0x0D000A00 and (w >> 16) & 15 != 15:
                out.append((w & 0xFF) * 4)
    except (struct.error, IndexError):
        return None
    return out


def mapping_of(sib, mem, sv, mv):
    if sv is None or mv is None or len(sv) != len(mv):
        return None
    m = {sib[1]: mem[1]}
    for old, new in zip(sv, mv):
        if isinstance(old, tuple) or isinstance(new, tuple):
            if old != new:
                return None
            continue
        if m.setdefault(old, new) != new:
            return None
        m.setdefault(~old & 0xFFFFFFFF, ~new & 0xFFFFFFFF)
    return m


_sources = {}


def source_of(path, where_):
    """(head, the function's text): head = the lines before the first //! and every one-line
    declaration at file level after it; the text = from the //! line to the end of the first
    braced block (the definition), or None."""
    if path not in _sources:
        try:
            _sources[path] = Path(path).read_text(encoding="utf-8", errors="replace").split("\n")
        except OSError:
            _sources[path] = None
    lines = _sources[path]
    if not lines:
        return None
    first = next((i for i, l in enumerate(lines) if l.lstrip().startswith("//!")), None)
    at = next((i for i, l in enumerate(lines) if re.match(rf"\s*//!\s*{re.escape(where_)}\s", l + " ")), None)
    if first is None or at is None:
        return None
    head = [l for l in lines[:first] if l.strip() and not l.strip().startswith("//")]
    depth = 0
    for l in lines[first:]:
        st = l.strip()
        if depth == 0 and st.endswith(";") and not st.startswith("//") and "{" not in st and "}" not in st \
                and l not in head:
            head.append(l)
        depth += l.count("{") - l.count("}")
    body, depth, opened = [], 0, False
    for l in lines[at + 1:]:
        if l.lstrip().startswith("//!"):
            if opened:
                break
            continue                                # a second marker of the same definition
        body.append(l)
        depth += l.count("{") - l.count("}")
        opened = opened or "{" in l
        if opened and depth <= 0:
            break
    if not opened or depth > 0:
        return None
    return head, "\n".join(body) + "\n"


def signature(line):
    """a declaration without its comment, extern and parameter names: two lines with one
    signature declare the same thing."""
    l = re.sub(r"//.*", "", line).strip()
    l = re.sub(r"^extern\s+(?!\")", "", l)
    m = re.match(r"(.*?\()(.*)(\).*)\Z", l)
    if not m:
        return re.sub(r"\s+", " ", l)
    params = []
    for prm in m.group(2).split(","):
        prm = prm.strip()
        q = re.match(r"(.*?[\s\*&])([A-Za-z_]\w*)\Z", prm)
        params.append(re.sub(r"\s+", "", q.group(1) if q and q.group(1).strip() not in ("", "const", "unsigned", "signed") else prm))
    return re.sub(r"\s+", " ", m.group(1)) + ",".join(params) + m.group(3)


LAYOUTS = ROOT / "include" / "Unk_StructorLayouts.h"
LAYOUT_LINE = re.compile(r"^(UNK_LAYOUT_\w+)\((\w+)\);$", re.M)
CLASS_SYM = re.compile(r"^(?:_ZN\d+)?(Unk_\w+?_?[Vv]table_[0-9A-F]{8})(D0|D1|D2)Ev$")
_vt = {}


def vtables():
    """{(module, function): (class, slot)} and {class: slot count} of config/<main>/vtables.csv."""
    if not _vt:
        import csv
        by_fn, slots, cls_mod = {}, {}, {}
        with open(config.CONFIG / "vtables.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                if r["top"] != "0":
                    continue
                slots[r["class"]] = slots.get(r["class"], 0) + 1
                cls_mod[r["class"]] = r["module"]
                mod, _, at = r["target"].rpartition(":")
                if r["slot"] in ("0", "1"):
                    by_fn.setdefault((mod or "code.bin", int(at, 16)), (r["class"], int(r["slot"])))
        _vt.update(fn=by_fn, slots=slots, mod=cls_mod)
    return _vt


_known = {}


def known_names():
    """every Unk_..._vtable_... word written in include/ and src/ (a class with a home already)."""
    if not _known:
        words = set()
        for top in ("include", "src"):
            for path in (ROOT / top).rglob("*"):
                if path.suffix in (".h", ".hpp", ".cpp", ".c", ".inc"):
                    words.update(re.findall(r"Unk_\w*?[Vv]table_[0-9A-F]{8}", path.read_text(encoding="utf-8", errors="replace")))
        _known["w"] = words
    return _known["w"]


def class_candidate(d, mem, sym, src):
    """the member written as the sibling's class is (a layout macro of Unk_StructorLayouts.h with
    another name): (head, text, name, layout line) or a reason it cannot be."""
    m = CLASS_SYM.match(sym)
    if not m:
        return "sibling not named by address"
    cs, kind = m.group(1), m.group(2)
    layouts = {n: mac for mac, n in LAYOUT_LINE.findall(LAYOUTS.read_text(encoding="utf-8"))}
    if cs not in layouts or src[1].strip() != f"{cs}::~{cs}() {{}}":
        return "sibling class not a layout macro"
    vt = vtables()
    got = vt["fn"].get(mem)
    if not got or got[1] != (1 if kind == "D0" else 0):
        return "member not in a vtable's destructor slot"
    cm = got[0]
    if vt["slots"].get(cm) != vt["slots"].get(cs):
        return "member vtable has another size"
    if cm in known_names() or cm in layouts:
        return "member class written already"
    head = [l for l in src[0] if not l.lstrip().startswith("#") or "Unk_StructorLayouts.h" in l or "types.h" in l]
    return head, f"{cm}::~{cm}() {{}}\n", sym.replace(cs, cm), f"{layouts[cs]}({cm});", cs


def decl_names(line):
    return set(re.findall(r"\b((?:sub|data|f|t)_\w+|_Z\w+)\s*[\(\[;]", line))


def simple_head(head):
    """a head of one-line declarations and includes (it can be cut to what the functions name)."""
    return all(l.lstrip().startswith("#") or (l.rstrip().endswith(";") and "{" not in l and "}" not in l
                                               and "extern \"C\"" not in l) for l in head)


def defs_of(group):
    """the group's definitions: one per distinct text, with the //! lines of every candidate
    that has it (a class's D0 and D1 come from one destructor)."""
    out = {}
    for c in group:
        out.setdefault(c["text"], []).append(c)
    return "".join("".join(f"//! {c['where']} {c['name']}\n" for c in cs) + f"{t}\n" for t, cs in out.items())


def text_of(group, note):
    if not group[0]["simple"]:
        # one sibling source's head, all of it: the candidates' heads have its lines in its
        # order, each with its own values; line by line, every different one is kept
        head = []
        for i in range(len(group[0]["head"])):
            here = []
            for c in group:
                if c["head"][i] not in here:
                    here.append(c["head"][i])
            head += here
        return (f"// {note}\n\n" + "".join(l + "\n" for l in head) + "\n"
                + defs_of(group))
    seen, named, head = set(), set(), []
    for c in group:
        for line in c["head"]:
            names = decl_names(line)
            if line in seen or (names and names <= named):
                continue
            seen.add(line)
            named |= names
            head.append(line)
    includes = [l for l in head if l.lstrip().startswith("#")]
    used = set(re.findall(r"[A-Za-z_]\w*", "".join(c["text"] for c in group)))
    rest = []
    for l in head:
        names = re.findall(r"\b(?:(?:sub|data|f|t)_\w+|_Z\w+)", l)
        if not l.lstrip().startswith("#") and (not names or used.intersection(names)):
            rest.append(l)
    return (f"// {note}\n\n" + "".join(l + "\n" for l in includes) + "\n" + "".join(l + "\n" for l in rest) + "\n"
            + defs_of(group))


def groups(cands):
    """candidates split so that no two in a file declare one name differently or define a declared name."""
    files = []
    for c in cands:
        for f in files:
            if len(f["c"]) >= CHUNK or f["key"] != c["key"]:
                continue
            ok = c["name"] not in f["decl"] and not (c["decl"].keys() & f["defs"])
            ok = ok and all(f["decl"].get(n, l) == l for n, l in c["decl"].items())
            if ok:
                break
        else:
            f = {"c": [], "decl": {}, "defs": set(), "key": c["key"]}
            files.append(f)
        f["c"].append(c)
        f["decl"].update(c["decl"])
        f["defs"].add(c["name"])
    return [f["c"] for f in files]


def judge_files(paths_groups):
    rows = []
    for path, group in paths_groups:
        rel = path.relative_to(ROOT).as_posix()
        rows += [{"source": rel, "where": c["where"], "symbol": c["name"]} for c in group]
    got = {v: gate.judge(v, rows) for v in gate.VERSIONS}
    return {(r["where"], r["symbol"]): (got["as-rev2"].get((r["where"], r["symbol"]), "?"),
                                        got["or-rev2"].get((r["where"], r["symbol"]), "?")) for r in rows}


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("family", nargs="*")
    p.add_argument("--loose", action="store_true")
    p.add_argument("--list", action="store_true")
    p.add_argument("--top", type=int, default=0)
    p.add_argument("--min", type=int, default=2)
    p.add_argument("--dry", action="store_true")
    p.add_argument("--classes", action="store_true", help="also classes declared by a layout macro of Unk_StructorLayouts.h")
    p.add_argument("--show", help="with --dry: the candidates of this WHERE")
    p.add_argument("--debug", action="store_true", help="keep the work files (.genfamily/) and 5 failing candidates")
    p.add_argument("--or-warn", action="store_true", help="keep an as-rev2 MATCH whose or-rev2 differs")
    a = p.parse_args()
    t0, c0 = time.time(), time.process_time()
    table = functable.table()
    idx = shapes.index(a.loose)
    done = shapes.matched()
    # a function with a //! line in any source is someone's (written, or a hand match not yet
    # in the ledger): never a second definition of it
    marked = set()
    for path in (ROOT / "src").rglob("*.cpp"):
        for w in re.findall(r"^\s*//!\s*(\S+)", path.read_text(encoding="utf-8", errors="replace"), re.M):
            try:
                marked.add(match.split_where(w))
            except SystemExit:
                pass
    fams = []
    for s, mem in idx.items():
        todo = [m for m in mem if m not in done and m not in marked and table[m[0]][m[1]][2] == "arm"]
        sibs = [m for m in mem if m in done]
        if todo and sibs and len(todo) >= a.min:
            size = table[todo[0][0]][todo[0][1]][0] - todo[0][1]
            fams.append((len(todo), size, s, todo, sibs))
    fams.sort(key=lambda f: (-f[0], -f[1]))
    t_idx = time.time() - t0
    if a.list or not (a.family or a.top):
        for n, size, s, todo, sibs in fams[:a.top or 30]:
            sib = sibs[0]
            print(f"{s} {n:4} x {size:4} B  sibling {shapes.where(*sib)} {done[sib][0][:50]} ({done[sib][1]})")
        print(f"{len(fams)} families, {sum(f[0] for f in fams)} functions, {sum(f[0] * f[1] for f in fams)} bytes; {t_idx:.1f} s",
              file=sys.stderr)
        return 0
    chosen = [f for f in fams if f[2] in a.family] if a.family else fams[:a.top]
    # candidates: up to PARENTS per member, each from a sibling with another source
    alts, stats, nocand = {}, {}, {}
    clones = famclass.Clones(ROOT)
    for n, size, s, todo, sibs in chosen:
        sv = {}
        for mem in todo:
            mv = values(*mem, table[mem[0]][mem[1]])
            mine, seen, why = [], set(), []
            near = sorted(sibs, key=lambda d: (d[0] != mem[0], abs(d[1] - mem[1])))
            for d in near:
                if len(mine) >= PARENTS:
                    break
                if (d[0] == "code.bin") != (mem[0] == "code.bin"):
                    why.append("other kind of program")
                    continue
                sym, source = done[d]
                if source in seen:
                    continue
                if d not in sv:
                    sv[d] = values(*d, table[d[0]][d[1]])
                mp = mapping_of(d, mem, sv[d], mv)
                if mp is None:
                    why.append("values do not pair")
                    continue
                src = source_of(ROOT / source, shapes.where(*d)) or source_of(ROOT / source, f"code.bin:0x{d[1]:08X}")
                if src and not re.search(rf"\b{re.escape(sym)}\b", src[1]) and a.classes:
                    vt = vtables()["fn"].get(mem)
                    got = famclass.candidate(clones, d, mem, sym, src, mp, vt[0] if vt else None)
                    if isinstance(got, str):
                        why.append(got)
                        continue
                    seen.add(source)
                    head, text, name, rels, _ = got
                    decl = {nm: signature(l) for l in head for nm in decl_names(l)}
                    mine.append({"source": source, "simple": True, "key": "", "module": mem[0], "where": shapes.where(*mem),
                                 "start": mem[1], "name": name, "head": head, "text": text, "decl": decl, "family": s,
                                 "size": size, "headers": rels})
                    continue
                if not src or not re.search(rf"\b{re.escape(sym)}\b", src[1]):
                    why.append("sibling not named by address" if src else "sibling source unread")
                    continue                        # not found, or not named by its address
                seen.add(source)
                if any(STRUCT.match(l) for l in src[0]):
                    why.append("struct in sibling file")
                    continue                        # a layout in the sibling's file: no copies of it
                head = [twins.substitute(l, mp, d[0], mem[0]) for l in src[0]]
                text = twins.substitute(src[1], mp, d[0], mem[0])
                name = f"sub_{mem[1]:08X}" if mem[0] == "code.bin" else f"f_{mem[0]}_{mem[1]:08X}"
                oldname = re.escape(sym)
                text = re.sub(rf"\b{oldname}\b", name, text)
                decl = {}
                for l in head:
                    for nm in decl_names(l):
                        decl[nm] = signature(l)
                simple = simple_head(head)
                mine.append({"source": source, "simple": simple, "key": "" if simple else source, "module": mem[0], "start": mem[1], "where": shapes.where(*mem), "name": name,
                             "head": head, "text": text, "decl": decl, "family": s, "size": size})
            if mine:
                alts[mem] = mine
            else:
                r = why[0] if why else "no sibling"
                nocand[r] = nocand.get(r, 0) + 1
        stats[s] = [n, size, 0]
    t_cand = time.time() - t0
    print(f"genfamily: {len(chosen)} families, {sum(f[0] for f in chosen)} members, {len(alts)} with a candidate, "
          f"{sum(len(v) for v in alts.values())} candidates; {t_cand:.1f} s; without one: {nocand}", flush=True)
    if a.dry:
        clones.remove_unused([])
        for k, v in list(alts.items())[:3] if not a.show else [(k, v) for k, v in alts.items() if shapes.where(*k) == a.show]:
            for c in v:
                print(c["source"], text_of([c], "dry"))
        return 0
    won = {}
    work = ROOT / ".genfamily"
    work.mkdir(exist_ok=True)
    made = []

    def judge_write(jobs):
        for path, g in jobs:
            path.write_text(text_of(g, note), encoding="utf-8", newline="\n")
            made.append(path)
        return judge_files(jobs)

    def ok(st):
        return st[0] == "match" and (st[1] == "match" or a.or_warn)

    note = "written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches"
    for level in range(PARENTS):
        cands = [v[level] for k, v in alts.items() if k not in won and len(v) > level]
        if not cands:
            break
        by_mod = {}
        for c in cands:
            by_mod.setdefault(c["module"], []).append(c)
        jobs = []
        for module, cs in by_mod.items():
            for i, g in enumerate(groups(cs)):
                jobs.append((work / f"{module.replace('.', '_')}_{level}_{i:03}.cpp", g))
        tj = time.time()
        errs, split = [], 0
        while jobs:
            res = judge_write(jobs)
            again = []
            for path, g in jobs:
                sts = [res.get((c["where"], c["name"]), ("?", "?")) for c in g]
                if len(g) > 1 and all(st[0] == "error" for st in sts):
                    # one candidate that does not compile fails its whole file: halve it
                    h = len(g) // 2
                    split += 1
                    again += [(path.with_name(f"{path.stem}_{split}a.cpp"), g[:h]),
                              (path.with_name(f"{path.stem}_{split}b.cpp"), g[h:])]
                    continue
                for c, st in zip(g, sts):
                    c["why"] = st
                    if ok(st):
                        won[(c["module"], c["start"])] = c
                    elif st[0] == "error":
                        errs.append(c)
            jobs = again
        if errs and a.debug:
            for i, c in enumerate(errs[:5]):
                (work / f"err_{level}_{i}.cpp").write_text(text_of([c], "error"), encoding="utf-8")
        print(f"  parent {level + 1}: {len(cands)} tried, {split} splits, {len(won)} match so far; "
              f"judge {time.time() - tj:.1f} s", flush=True)
    # the final files: the winners together per program, judged as written; a winner that fails
    # there (declarations of two parents clash) goes to a file of its own
    by_mod = {}
    for c in won.values():
        by_mod.setdefault(c["module"], []).append(c)
    final, pending = [], [(m, g) for m, cs in by_mod.items() for g in groups(sorted(cs, key=lambda c: c["start"]))]
    tries = 0
    while pending:
        jobs = []
        for module, g in pending:
            tries += 1
            jobs.append((work / f"final_{tries:04}.cpp", g, module))
        res = judge_write([(p_, g) for p_, g, _ in jobs])
        pending = []
        for path, g, module in jobs:
            sts = [res.get((c["where"], c["name"]), ("?", "?")) for c in g]
            good = [c for c, st in zip(g, sts) if ok(st)]
            bad = [c for c in g if c not in good]
            if len(g) > 1 and all(st[0] == "error" for st in sts):
                print(f"  final {path.name}: does not compile, halved", flush=True)
                pending += [(module, g[:len(g) // 2]), (module, g[len(g) // 2:])]
            elif not bad:
                final.append((module, g))
            elif len(g) == 1:
                won.pop((g[0]["module"], g[0]["start"]))
            else:
                if good:
                    pending.append((module, good))
                pending.extend((module, [c]) for c in bad)
    written = []
    for module, g in final:
        d = config.program_dir(module) / "generated"
        d.mkdir(parents=True, exist_ok=True)
        n = 0
        while (d / f"family_{n:03}.cpp").exists():
            n += 1
        out = d / f"family_{n:03}.cpp"
        out.write_text(text_of(g, note), encoding="utf-8", newline="\n")
        written.append(out.relative_to(ROOT).as_posix())
    if not a.debug:
        clones.remove_unused([r for _, g in final for c in g for r in c.get("headers", [])])
    if clones.written:
        kept = clones.closure([r for _, g in final for c in g for r in c.get("headers", [])])
        print(f"class headers: {len(kept)} written, {len(clones.written) - len(kept)} dropped: " + " ".join(sorted(kept)))
    if not a.debug:
        for path in made:
            if path.exists():
                path.unlink()
        try:
            work.rmdir()
        except OSError:
            pass
    print("written: " + " ".join(written))
    for c in won.values():
        stats[c["family"]][2] += 1
    fails = {}
    for k, v in alts.items():
        if k not in won:
            why = v[-1].get("why", ("?", "?"))
            fails[why] = fails.get(why, 0) + 1
    for s, (n, size, got) in stats.items():
        print(f"  family {s}: {got}/{n} x {size} B = {got * size} B")
    wall, cpu = time.time() - t0, time.process_time() - c0
    nbytes = sum(c["size"] for c in won.values())
    print(f"genfamily: {len(won)} functions, {nbytes} B matched; not matched (as, or): {fails}; {wall:.1f} s wall")
    timing.log("genfamily", wall, cpu, len(won), f"families={len(chosen)} bytes={nbytes} loose={a.loose}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
