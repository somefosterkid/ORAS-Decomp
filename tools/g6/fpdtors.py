"""fpdtors: CPU pass over the d0early destructors (vtable loaded before the push) of the files the
game built without --no_allow_fpreg_for_nonfpdata (project.toml [flagsets] fpreg, config/flagregions.tsv).

  python3 -I tools/g6/fpdtors.py [--module M] [--dry]       # judge, land what matches both games

A class of config/as-v1.4/vtables.csv (slot 0 D1, slot 1 D0, top 0) is a candidate when one of
the two is tagged d0early (tools/g6/shapetag.py) and its D0 is still open, and:
  move  its D1 is matched already (a //! block in some source, under the default flags): the
        definition (with the old file's includes and declarations) moves to
        src/<program>/fpreg/<Class>.cpp with "//@flags: fpreg" and both markers; it lands only
        when D1 and D0 MATCH on as-rev2 and or-rev2, and the block leaves the old file
  empty the class header declares "virtual ~X();" and neither is matched: "X::~X() {}"
Every candidate is judged in one batch per game (gate.py's judge: object cache, 16 compiles).
Skips are counted by reason. Timings go to logs/timings.tsv (fpdtors*).
"""
import argparse
import csv
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import gate
import fpclass
import ledger
import shapetag
import timing

MARK = re.compile(r"^[ \t]*//![ \t]*(\S+)[ \t]+(\S+)[^\n]*\n", re.M)


def headers():
    out = {}
    for dp, _, fn in os.walk(ROOT / "include"):
        for f in fn:
            if f.endswith(".h"):
                out.setdefault(f[:-2], Path(dp) / f)
    return out


def block(text, where):
    """(start, end, symbol) of the //! line of where and its definition (up to the next //! or
    the end; trailing comments and blank lines stay with the next one); None when the marker is
    stacked with others on one definition, or absent."""
    marks = list(MARK.finditer(text))
    for i, m in enumerate(marks):
        try:
            if ledger.canon_where(m.group(1)) != where:
                continue
        except ValueError:
            continue
        if (i > 0 and marks[i - 1].end() == m.start()) or (i + 1 < len(marks) and marks[i + 1].start() == m.end()):
            return None
        end = marks[i + 1].start() if i + 1 < len(marks) else len(text)
        lines = text[m.end():end].split("\n")
        while lines and (not lines[-1].strip() or lines[-1].strip().startswith("//")):
            lines.pop()
        return m.start(), m.end() + len("\n".join(lines)) + 1, m.group(2)
    return None


def only_dtor(defn, cls):
    """the block is the one definition X::~X() { ... } (helpers, declarations or other
    definitions after it stay where they are: this tool does not move them)."""
    m = re.match(rf"\s*{cls}::~{cls}\s*\(\s*(?:void\s*)?\)\s*\{{", defn)
    if not m:
        return False
    depth, i = 1, m.end()
    while i < len(defn) and depth:
        depth += {"{": 1, "}": -1}.get(defn[i], 0)
        i += 1
    rest = re.sub(r"//[^\n]*|/\*.*?\*/", "", defn[i:], flags=re.S)
    return depth == 0 and not rest.strip()


def cut_files(cut):
    """{old source: original text}, after cutting the moved blocks out."""
    orig = {}
    for src, spans in cut.items():
        text = orig[src] = src.read_text(encoding="utf-8")
        for s, e in sorted(spans, reverse=True):
            text = text[:s] + text[e:].lstrip("\n")
        if MARK.search(text):
            src.write_text(text, encoding="utf-8", newline="\n")
        else:
            src.unlink()
    return orig


def head_of(text):
    first = MARK.search(text)
    lines = text[: first.start() if first else 0].split("\n")
    return [l for l in lines if l.strip() and not l.lstrip().startswith("//")]


def candidates(modules):
    done = shapetag.matched()
    # every unmatched d0early function, regions or not: the region lookup in shapetag.tagged()
    # un-sticks exactly the functions this pass is for
    tags = {k: v[2] for k, v in shapetag.all_tags().items() if "d0early" in v[2] and k not in done}
    hdr = headers()
    rows = {ledger.canon_where(r["where"]): r for r in ledger.read(ROOT / "config" / "as-v1.4" / "matched.csv")}
    slots = {}
    with open(ROOT / "config" / "as-v1.4" / "vtables.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["top"] != "0" or r["slot"] not in ("0", "1"):
                continue
            m, _, a = r["target"].rpartition(":")
            if m != r["module"] or not re.fullmatch(r"[0-9A-Fa-f]+", a):
                continue
            slots.setdefault((r["module"], r["class"]), {}).setdefault(int(r["slot"]), int(a, 16))
    out, skip, world = [], {}, None

    def mangled_of(c):
        return f"{len(c)}{c}"

    def no(why):
        skip[why] = skip.get(why, 0) + 1
    for (mod, cls), s in sorted(slots.items()):
        if modules and mod not in modules:
            continue
        if 0 not in s or 1 not in s or not ({(mod, s[0]), (mod, s[1])} & set(tags)) or (mod, s[1]) in done:
            continue
        d1w, d0w = shapetag.where_of(mod, s[0]), shapetag.where_of(mod, s[1])
        h = hdr.get(cls)
        if not re.fullmatch(r"\w+", cls):
            no("odd class name")
            continue
        if h is None:
            # gen: a minimal header from the D1's code (tools/g6/fpclass.py)
            if world is None:
                world = fpclass.World()
            if (mod, s[0]) in done:
                no("no header, D1 matched elsewhere")
                continue
            hk = fpclass.hooked(world, mod, s[1])
            dl = None if hk else fpclass.deltarget(world, mod, s[1])
            b = fpclass.build(world, mod, cls, s[0], hdr)
            if isinstance(b, str):
                no("gen: " + b)
                continue
            htext = {cls: fpclass.header(cls, mod, world, b["base"], b["members"], hk and not b["base"], dl if not b["base"] else None)}
            for k in b["needs"]:
                if k not in hdr and k not in htext:
                    htext[k] = fpclass.header(k, mod, world, None, [], hk and k == b["base"], dl if k == b["base"] else None)
            body = "".join(l + "\n" for l in b["decls"]) + ("\n" if b["decls"] else "")
            defn = f"{cls}::~{cls}() {{\n" + "".join(l + "\n" for l in b["body"]) + "}\n"
            incs = [f'#include "{cls}.h"'] + [f'#include "{k}.h"' for k in b["needs"] if k in hdr]
            out.append(dict(mode="gen", module=mod, cls=cls, header=Path(ROOT / "include" / f"{cls}.h"), src=None,
                            cut=None, head=incs + [""] + b["decls"], htext=htext, defn=defn,
                            marks=[(d1w, mangled_of(cls) + "D1Ev"), (d0w, mangled_of(cls) + "D0Ev")]))
            continue
        mangled = f"{len(cls)}{cls}"
        if (mod, s[0]) in done:
            r = rows.get(ledger.canon_where(d1w))
            if not r:
                no("D1 matched in another tree")
                continue
            src = ROOT / r["source"]
            text = src.read_text(encoding="utf-8")
            b = block(text, ledger.canon_where(d1w))
            if not b:
                no("D1 block not separable")
                continue
            defn = text[b[0]:b[1]].split("\n", 1)[1]
            if not only_dtor(defn, cls):
                no("D1 block is more than X::~X()")
                continue
            out.append(dict(mode="move", module=mod, cls=cls, header=h, src=src, cut=b[:2], head=head_of(text),
                            defn=defn, marks=[(d1w, b[2]), (d0w, mangled + "D0Ev")]))
        else:
            if not re.search(rf"virtual\s+~{cls}\s*\(\s*\)\s*;", h.read_text(encoding="utf-8", errors="replace")):
                no("header does not declare ~X() out of line")
                continue
            out.append(dict(mode="empty", module=mod, cls=cls, header=h, src=None, cut=None, head=[],
                            defn=f"{cls}::~{cls}() {{}}\n", marks=[(d1w, mangled + "D1Ev"), (d0w, mangled + "D0Ev")]))
    for c in out:
        if c["mode"] in ("move", "empty") and c["module"] == "code.bin":
            if world is None:
                world = fpclass.World()
            d0 = int(c["marks"][1][0], 16)
            hk = fpclass.hooked(world, "code.bin", d0)
            dl = None if hk else fpclass.deltarget(world, "code.bin", d0)
            if hk or dl:
                old = c["header"].read_text(encoding="utf-8", errors="replace")
                new = fpclass.patch_header(old, c["cls"], hk, dl)
                if new:
                    c["hpatch"] = (c["header"], old, new)
    return out, skip


def draft_rows(path, max_diffs):
    """autoport.py --all-out TSV -> {D1 where: source path} of the destructor drafts (status differ/match)."""
    out = {}
    for line in Path(path).read_text(encoding="utf-8").splitlines()[1:]:
        f = line.split("\t")
        if len(f) >= 7 and f[1].endswith("D1Ev") and f[2] in ("differ", "match") and (f[2] == "match" or int(f[3]) <= max_diffs):
            out[ledger.canon_where(f[0])] = f[6]
    return out


def draft_text(c, src):
    """g6t105: the D1 draft of the class (autoport: CLASS::~CLASS() in the class header's own words, the vptr store
    left to armcc) as the file of the pair: fpreg flag, and the D0 marked next to the D1."""
    t = Path(src).read_text(encoding="utf-8")
    t = re.sub(r"^//!.*\n", "", t, count=1)
    t = t.replace("// Ghidra's names for its types",
                  "//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later\n// Ghidra's names for its types", 1)
    marks = "".join(f"//! {w} {s}\n" for w, s in c["marks"])
    return "//@flags: fpreg\n" + marks + t


def text_of(c):
    if c.get("draft"):
        return draft_text(c, c["draft"])
    inc = f'#include "{c["header"].relative_to(ROOT / "include").as_posix()}"'
    old = [l.strip() for l in c["head"] if l.startswith("#include")]
    head = [l for l in c["head"] if not l.startswith("#include")]
    lines = ["//@flags: fpreg",
             "// a destructor of an object file built without --no_allow_fpreg_for_nonfpdata (config/flagregions.tsv):",
             "// the vtable is loaded before the push (d0early); tools/g6/fpdtors.py", ""]
    lines += [inc] + [l for l in old if l != inc] + [""] + head + ([""] if head else [])
    lines += [f"//! {w} {s}" for w, s in c["marks"]] + [c["defn"].rstrip("\n"), ""]
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--module", nargs="*")
    ap.add_argument("--dry", action="store_true")
    ap.add_argument("--drafts", help="autoport.py --all-out TSV: its D1 drafts become the destructor body of the classes "
                    "that have a header but no body yet (g6t105)")
    ap.add_argument("--draft-diffs", type=int, default=8)
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    cands, skip = candidates(a.module)
    if a.drafts:
        dr = draft_rows(a.drafts, a.draft_diffs)
        for c in cands:
            if c["mode"] == "empty" and ledger.canon_where(c["marks"][0][0]) in dr:
                c["mode"], c["draft"] = "draft", dr[ledger.canon_where(c["marks"][0][0])]
    t1 = time.time()
    print(f"fpdtors: {len(cands)} candidates ({sum(c['mode'] == 'move' for c in cands)} move, "
          f"{sum(c['mode'] == 'empty' for c in cands)} empty); skipped {skip}; {t1 - t0:.1f} s", flush=True)
    if a.dry or not cands:
        return 0
    made = set()
    for c in cands:
        if c.get("hpatch"):
            c["hpatch"][0].write_text(c["hpatch"][2], encoding="utf-8", newline="\n")
        p = config.program_dir(c["module"]) / "fpreg" / f"{c['cls']}.cpp"
        p.parent.mkdir(parents=True, exist_ok=True)
        p.write_text(text_of(c), encoding="utf-8", newline="\n")
        c["path"] = p
        for k, h in c.get("htext", {}).items():
            hp = ROOT / "include" / f"{k}.h"
            if not hp.exists() or hp in made:
                hp.write_text(h, encoding="utf-8", newline="\n")
                made.add(hp)
    rows = [dict(source=str(c["path"]), where=w, symbol=s) for c in cands for w, s in c["marks"]]
    st = {v: gate.judge(v, rows) for v in gate.VERSIONS}
    t2 = time.time()
    timing.log("fpdtors_judge", t2 - t1, time.process_time() - c0, len(rows), f"cands={len(cands)}")
    won, cut = [], {}
    for c in cands:
        if all(st[v].get((w, s)) == "match" for v in gate.VERSIONS for w, s in c["marks"]):
            won.append(c)
            if c["cut"]:
                cut.setdefault(c["src"], []).append(c["cut"])
        else:
            c["path"].unlink()
    for c in cands:
        if c.get("hpatch") and c not in won:
            c["hpatch"][0].write_text(c["hpatch"][1], encoding="utf-8", newline="\n")
    keep = {ROOT / "include" / f"{k}.h" for c in won for k in c.get("htext", {})}
    for hp in made - keep:
        hp.unlink()
    # the old files without the moved blocks: every row of theirs left must still match (a
    # constructor may lean on the destructor's definition); a file that loses one is put back
    # whole and its classes' new files dropped
    orig = cut_files(cut)
    led = ledger.read(ROOT / "config" / "as-v1.4" / "matched.csv")
    moved = {ledger.canon_where(w) for c in won for w, _ in c["marks"]}
    left = [r for r in led if ROOT / r["source"] in orig and ledger.canon_where(r["where"]) not in moved]
    now = {v: gate.judge(v, [dict(r, source=str(ROOT / r["source"])) for r in left if (ROOT / r["source"]).exists()]) for v in gate.VERSIONS}
    t3 = time.time()
    bad = set()
    for r in left:
        if not (ROOT / r["source"]).exists() or now["as-rev2"].get((r["where"], r["symbol"])) != "match":
            bad.add(ROOT / r["source"])
    for src in bad:
        src.write_text(orig[src], encoding="utf-8", newline="\n")
        for c in [c for c in won if c["src"] == src]:
            won.remove(c)
            c["path"].unlink()
        cut.pop(src)
    print(f"fpdtors: old files re-judged in {t3 - t2:.1f} s; {len(bad)} put back", flush=True)
    # g6t135: a moved D1 keeps its ledger row naming the old (now cut or deleted) source unless the
    # ledger is told: record.py moves the row to the new file. Without it the full gate judged the
    # row at the old path and failed it ('lost ... / new row does not match', 0x003612E8, g6t118/g6t130).
    if won:
        import subprocess
        subprocess.run([sys.executable, "-I", str(HERE / "record.py"), *[str(c["path"].relative_to(ROOT)) for c in won]],
                       cwd=ROOT, check=False)
    timing.log("fpdtors", time.time() - t0, time.process_time() - c0, len(cands), f"won={len(won)}")
    print(f"fpdtors: {len(won)} of {len(cands)} classes MATCH both games ({sum(c['mode'] == 'move' for c in won)} moved, "
          f"{sum(c[chr(109)+chr(111)+chr(100)+chr(101)] != chr(109)+chr(111)+chr(118)+chr(101) for c in won)} empty or gen): {2 * len(won)} new functions; "
          f"{len(cut)} old files cut; judge {t2 - t1:.1f} s, total {time.time() - t0:.1f} s")
    return 0


if __name__ == "__main__":
    sys.exit(main())
