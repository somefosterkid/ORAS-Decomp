"""vtables the code loads from a literal pool but config/<main>/vtables.csv lacks (g6t31).

  python3 -I tools/g6/missvt.py [--write] [--only MODULE:V14 ...] [--versions as-rev2 or-rev2]

scripts/battle_vtables.py took a vtable only when a small function (<= 128 bytes) stored it
through its object; destructors and constructors of bigger functions were left out, so their
vtable word could never match. this reads every ldr-literal of every ARM function of the Rev 2
dumps (both games), and keeps an address V when: V-8 is 0, V-4 is a type_info object of a kind
the known vtables use (its first word is the same type_info vtable: RTTI), and at least two
slots from V on are function starts (code.bin) or relocated code / imports (a CRO), read as
battle_vtables.py reads them. a V is added only when both games give the same v1.4 address and
the same v1.4 slot targets. --write appends the rows to config/<main>/vtables.csv and
classes.csv (Unk_<Module>_vtable_<v1.4 address>, as battle_vtables.py names them); then run
tools/g6/readdress.py for each Rev 2 version. timings in logs/timings.tsv.
"""
import argparse
import csv
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "scripts"))
import config
import cro
import match
import timing
import battle_vtables as bv


class Exe(bv.Exe):
    def __init__(self, starts, version):
        self.module = "code.bin"
        self.image = config.Image("code.bin", version)
        self.starts = starts
        im = self.image
        self.data = [(im.ro, im.ro + im.ro_size), (im.rw, im.rw + im.rw_size)]

    def kind(self, address):
        """the type_info kind word of the header of a vtable at address, or None."""
        ti = self.word(address - 4)
        return self.word(ti) if ti and self.in_data(ti) else None

    def pools(self, start, end):
        out = set()
        for pc in range(start, end, 4):
            w = self.word(pc)
            if (w & 0x0F7F0000) == 0x051F0000 and w >> 28 != 0xF:
                off = w & 0xFFF
                at = pc + 8 + (off if w & 0x800000 else -off)
                if start <= at < end and at % 4 == 0:
                    v = self.pool(at)
                    if v is not None:
                        out.add(v)
        return out


class Crom(bv.Crom):
    def kind(self, address):
        ti = self.internal.get(address - 4)
        if ti is None:
            return None
        imp = self.imports.get(ti)
        return imp if imp is not None else self.internal.get(ti)

    def pools(self, start, end):
        out = set()
        for pc in range(start, end, 4):
            w = self.image.u32(pc)
            if (w & 0x0F7F0000) == 0x051F0000 and w >> 28 != 0xF:
                off = w & 0xFFF
                at = pc + 8 + (off if w & 0x800000 else -off)
                v = self.pool(at) if start <= at < end else None
                if v is not None:
                    out.add(v)
        return out


RTTI = False   # --rtti (g6t925): every primary vtable the RTTI scan finds is a candidate, loaded by ARM code or not


def rtti_vtables(version):
    """{module: [address point]} of the primary vtables (offset-to-top 0) tools/rtti.py finds in a version"""
    sys.path.insert(0, str(ROOT / "tools" / "g6"))
    import classgraph
    found, _ = classgraph.scan_version(version)
    return {prog: sorted(a for a, top, ref, ns, nth in v[1] if top == 0) for prog, v in found.items()}


def scan(version):
    """{(module, v1.4 vtable): [v1.4 slot targets]} of one Rev 2 version, and counts."""
    extra = rtti_vtables(version) if RTTI else {}
    funcs = {}
    with open(ROOT / "config" / version / "functions.csv", newline="") as f:
        for r in csv.DictReader(f):
            funcs.setdefault(r["module"], []).append(r)
    known = set()
    with open(ROOT / "config" / version / "vtables.csv", newline="") as f:
        for r in csv.DictReader(f):
            known.add((r["module"], int(r["vtable"], 16)))
    modules = cro.modules(ROOT / "orig" / version / "romfs")
    found, programs, kinds = {}, {}, {}
    for module in ["code.bin"] + sorted(m for m in modules if m in funcs and m != "static"):
        starts = {int(r["start"], 16) for r in funcs[module]}
        programs[module] = Exe(starts, version) if module == "code.bin" else Crom(module, modules)
        kinds[module] = {programs[module].kind(v) for (m, v) in known if m == module} - {None}
    # the type_info kinds the other modules' vtables use
    cro_kinds = set().union(*(k for m, k in kinds.items() if m != "code.bin"))
    for module, program in programs.items():
        rows = funcs[module]
        main_of = {int(r["start"], 16): int(r["main"], 16) for r in rows if r["main"]}
        # g6t1316: every type_info kind (class, si, vmi) counts, not only those the module's known vtables have:
        # btl::app::AppBase (two bases: vmi) was left out because all known DllBattle vtables are class or si
        kinds_here = kinds[module] if module == "code.bin" else kinds[module] | cro_kinds
        image = config.Image(module if module == "code.bin" else module + ".cro", version)
        cache = {}
        for r in rows + [None]:
            if r is not None and r["mode"] != "arm":
                continue
            for v in (extra.get(module, []) if r is None else program.pools(int(r["start"], 16), int(r["end"], 16))):
                if (module, v) in known or v in found.get(module, {}):
                    continue
                k = program.kind(v)
                if k is None or k not in kinds_here:
                    continue
                slots = bv.table_at(program, v, cache)
                if not slots:
                    continue
                main = match.untranslate(image, v)
                targets = []
                for s in slots:
                    mod, _, a = s.rpartition(":")
                    if mod and all(c in "0123456789ABCDEF" for c in a):
                        at = int(a, 16)
                        if mod == module:
                            m = main_of.get(at)
                        else:
                            other = config.Image(mod if mod == "code.bin" else mod + ".cro", version)
                            m = match.untranslate(other, at)
                        targets.append(None if m is None else f"{mod}:{m:08X}")
                    else:
                        targets.append(s)
                found.setdefault(module, {})[v] = (main, targets)
    out = {}
    for module, tables in found.items():
        for v, (main, targets) in tables.items():
            if main is not None and None not in targets:
                out[(module, main)] = targets
    return out, sum(len(t) for t in found.values())


def hand_stored():
    """{data_ symbol: source} of every address a source assigns by hand (honest.py's vtable rule)."""
    out = {}
    for src in sorted((ROOT / "src").rglob("*.cpp")):
        text = src.read_text(encoding="utf-8", errors="replace")
        for m in re.finditer(r"=\s*(?:\([^()=;]*\)\s*)?&?\s*(data_\w+)", text):
            out.setdefault(m.group(1), str(src.relative_to(ROOT)))
    return out


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--versions", nargs="+", default=["as-rev2", "or-rev2"])
    p.add_argument("--write", action="store_true")
    p.add_argument("--rtti", action="store_true", help="also every primary vtable of the RTTI scan (classgraph.scan_all), not only the ones an ARM literal pool loads")
    p.add_argument("--only", nargs="+", metavar="MODULE:V14", help="only these vtables, e.g. DllBattle:000E5E8C")
    a = p.parse_args()
    global RTTI
    RTTI = a.rtti
    t0, c0 = time.time(), time.process_time()
    per = []
    for version in a.versions:
        t = time.time()
        got, raw = scan(version)
        per.append(got)
        print(f"{version}: {raw} vtables loaded by code and absent from vtables.csv, {len(got)} with v1.4 "
              f"addresses ({time.time() - t:.1f} s)")
    agree = {k: v for k, v in per[0].items() if all(o.get(k) == v for o in per[1:])}
    if a.only:
        want = {(w.rpartition(":")[0], int(w.rpartition(":")[2], 16)) for w in a.only}
        for m, v in sorted(want - set(agree)):
            print(f"not found in both games: {m}:{v:08X}")
        agree = {k: v for k, v in agree.items() if k in want}
    print(f"both games agree on {len(agree)} (address and slots); "
          + ", ".join(f"{m}: {sum(1 for k in agree if k[0] == m)}" for m in sorted({k[0] for k in agree})))
    for (module, main_v), slots in sorted(agree.items())[:400]:
        print(f"  {module} {main_v:08X} {len(slots)} slots")
    if a.write and agree:
        cfg = config.CONFIG
        with open(cfg / "vtables.csv", newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            vfields, vrows = reader.fieldnames, list(reader)
        with open(cfg / "classes.csv", newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            cfields, crows = reader.fieldnames, list(reader)
        have = {(r["module"], int(r["vtable"], 16)) for r in vrows}
        held = hand_stored()
        names, wrote = {}, 0
        with open(cfg / "functions.csv", newline="", encoding="utf-8") as f:
            for r in csv.DictReader(f):
                if r.get("name"):
                    names[(r["module"], int(r["start"], 16))] = r["name"]
        for (module, v), slots in sorted(agree.items()):
            if (module, v) in have:
                continue
            sym = f"data_{v:08X}" if module == "code.bin" else f"data_{module}_{v:08X}"
            if sym in held:
                # a matched source stores it by hand: listed, it would make that file a vtable
                # trick (honest.py); rewrite the class with its virtuals, then run this again
                print(f"held: {module} {v:08X} is stored by hand in {held[sym]}")
                continue
            wrote += 1
            name = bv.class_name(module, v)
            crows.append(dict(module=module, typeinfo="", **{"class": name}, bases=""))
            for i, t in enumerate(slots):
                mod, _, ad = t.rpartition(":")
                nm = names.get((mod, int(ad, 16)), "") if mod == module and ad else ""
                vrows.append(dict(module=module, vtable=f"{v:08X}", top="0", **{"class": name}, slot=str(i),
                                  target=t, name=nm))
        order = {m: i for i, m in enumerate(sorted({r["module"] for r in crows} | {r["module"] for r in vrows}))}
        crows.sort(key=lambda r: (order[r["module"]], r["class"]))
        vrows.sort(key=lambda r: (order[r["module"]], r["vtable"], int(r["slot"])))
        bv.write_rows("classes.csv", cfields, crows)
        bv.write_rows("vtables.csv", vfields, vrows)
        print(f"wrote {wrote} vtables to {cfg} ({len(agree) - wrote} held or present)")
    timing.log("missvt", time.time() - t0, time.process_time() - c0, len(agree))
    print(f"missvt: {time.time() - t0:.1f} s")


if __name__ == "__main__":
    main()
