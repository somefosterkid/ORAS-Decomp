"""every import stub of every module, resolved to its target: config/<version>/imports.csv.

a module calls another program through a stub in its code: `ldr pc, [pc, #-4]` and a word the loader
fills from the module's import tables (3dbrew, CRO0: named imports at 0x100, and per source module
the indexed and anonymous imports at 0xF0; the anonymous ones hold a segment tag of the source). the
target is the source's code: static.crs gives code.bin's addresses, a CRO gives file offsets.

    python3 -I tools/g6/importmap.py [VERSION ...]      write config/<v>/imports.csv (default both Rev 2)
    python3 -I tools/g6/importmap.py --stats VERSION    resolved stubs per module

columns: module, stub (offset of the stub in the module, this version), tmodule (code.bin or a module),
target (its address in this version), main (the same in the main version, v1.4: the ledger's
address; empty when the map does not know it), name (exported name, ledger name, or sub_/f_
placeholder), kind (named/anon), status (the map's status of the target).
match.py reads it through load(): resolve(image, stub) -> (tmodule, target, main, name) or None.
"""
import bisect
import csv
import re
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import config
import cro
import tablestore

STATIC = "|static|"
LDR_PC = 0xE51FF004
_loaded = {}


def ledger_names(root):
    """{(module, main address): name} from the ledger and symbols.txt (main version)."""
    out = {}
    conf = root / "config" / config.MAIN
    with open(conf / "matched.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            m, _, a = r["where"].rpartition(":")
            out[(m or "code.bin", int(a, 16))] = r["symbol"]
    for line in (conf / "symbols.txt").read_text(encoding="utf-8").splitlines():
        m = re.match(r"\s*([^#\s=]+)\s*=\s*(?:([\w.|]+):)?(?:0x)?([0-9A-Fa-f]+)", line)
        if m:
            out.setdefault((m.group(2) or "code.bin", int(m.group(3), 16)), m.group(1))
    return out


def inverse(version, module):
    """f(address in version) -> (main address, status) or (None, None), from map.csv"""
    rows = sorted((o, m, s) for m, o, s in
                  ((m, o, s) for m, o, s in config.version_map(version, module)))
    keys = [r[0] for r in rows]

    def f(addr):
        i = bisect.bisect_right(keys, addr) - 1
        if i < 0:
            return None, None
        return rows[i][1] + addr - rows[i][0], rows[i][2]
    return f


def build(version):
    romfs = config.ROOT / "orig" / version / "romfs"
    mods = cro.modules(romfs)
    names = ledger_names(config.ROOT)
    exported = {}           # (module, address & ~1) -> exported name, and name -> (module, address)
    byname = {}
    for n, c in mods.items():
        for sym, at in c.exports().items():
            exported.setdefault(("code.bin" if n == STATIC else n, at & ~1), sym)
            byname.setdefault(sym, ("code.bin" if n == STATIC else n, at))
    inv = {}
    rows = []
    for n, c in sorted(mods.items()):
        if n == STATIC:
            continue
        imps = c.imports()
        start, size, _ = c.segments[0]
        for stub in range(start, start + size - 7, 4):
            if c.u32(stub) != LDR_PC or stub + 4 not in imps:
                continue
            source, symbol, addend = imps[stub + 4]
            if source is None:
                got = byname.get(symbol)
                if got is None:
                    rows.append((n, stub, "", 0, None, symbol, "named", ""))
                    continue
                tmod, target = got
            else:
                src = mods.get(source)
                if src is None:
                    continue
                target = src.tag(symbol)
                tmod = "code.bin" if source == STATIC else source
            target += addend
            f = inv.get(tmod)
            if f is None:
                f = inv[tmod] = inverse(version, tmod)
            main, status = f(target & ~1)
            name = exported.get((tmod, target & ~1)) or (names.get((tmod, main)) if main is not None else None)
            if not name:
                name = f"sub_{(main if main is not None else target) & ~1:08X}" if tmod == "code.bin" \
                    else f"f_{tmod}_{(main if main is not None else target):08X}"
            rows.append((n, stub, tmod, target, main, name, "named" if source is None else "anon", status or ""))
    return rows


def render(rows):
    """the csv text of build() rows (one place, so write and --check agree byte for byte)"""
    import io
    buf = io.StringIO()
    w = csv.writer(buf, lineterminator="\n")
    w.writerow(["module", "stub", "tmodule", "target", "main", "name", "kind", "status"])
    for n, stub, tmod, target, main, name, kind, status in rows:
        w.writerow([n, f"{stub:08X}", tmod, f"{target:08X}", "" if main is None else f"{main:08X}", name, kind, status])
    return buf.getvalue()


def write_text(path, text):
    """write only when the bytes differ (a no-op regen leaves the file and its mtime alone); True if written"""
    if path.exists() and path.read_bytes() == text.encode("utf-8"):
        return False
    path.write_bytes(text.encode("utf-8"))
    return True


def write(version, check=False):
    """regenerate config/<version>/imports.csv; with check=True only report whether it is stale.
    The name column follows the ledger (matched.csv, symbols.txt), so the file legitimately drifts when
    names are added: regenerate it in its own commit, never as a side effect of another change."""
    rows = build(version)
    path = config.ROOT / "config" / version / "imports.csv"
    text = render(rows)
    if check:
        return rows, not (path.exists() and path.read_bytes() == text.encode("utf-8"))
    write_text(path, text)
    return rows


def refresh(versions=("as-rev2", "or-rev2")):
    """g6t977: regenerate imports.csv for the versions whose inputs changed (record.py, scope.py, gate, merge queue call this
    so no agent regenerates it by hand); write-if-changed, deterministic; returns the versions that were rewritten."""
    out = []
    for v in versions:
        if not (config.ROOT / "orig" / v / "romfs").is_dir():
            continue        # no dump: keep the table as it is
        rows, stale = write(v, check=True)
        if stale:
            write(v)
            out.append(v)
    return out


_modules = {}


def _by_module(version):
    """{module: {stub: (tmodule, target, main, name)}} of config/<version>/imports.csv, from the table store (g6t4057: every judge
    child read the 19k lines for a few stubs of one module)"""
    if version not in _modules:
        path = config.ROOT / "config" / version / "imports.csv"

        def make():
            table = {}
            for r in tablestore.table_rows(path):
                if r["tmodule"]:
                    table.setdefault(r["module"], {})[int(r["stub"], 16)] = (
                        r["tmodule"], int(r["target"], 16), int(r["main"], 16) if r["main"] else None, r["name"])
            return table
        _modules[version] = tablestore.by_module("imports", [("imports.csv", tablestore.data(path))], make, [__file__])
    return _modules[version]


def load(version):
    """{(module, stub): (tmodule, target, main, name)} of config/<version>/imports.csv; {} when absent."""
    if version not in _loaded:
        _loaded[version] = {(m, s): e for m, stubs in _by_module(version).items() for s, e in stubs.items()}
    return _loaded[version]


def resolve(image, stub):
    """(tmodule, target, main, name) of the import stub at stub of a module's image, or None."""
    if image.name == "code.bin":
        return None
    name = image.name[:-4] if image.name.endswith(".cro") else image.name
    if image.version in _loaded:
        return _loaded[image.version].get((name, stub))
    return _by_module(image.version).get(name, {}).get(stub)


_bymain = {}
_stubmain = {}


def by_main(version):
    """g6t1060: {(module, stub's MAIN (v1.4) offset): (tmodule, target, main, name)} of config/<version>/imports.csv.
    Draft names spell a stub sub_<Module>_<main offset> but load() is keyed by the Rev 2 stub offset: ~21% of the
    stubs moved, and 1.2k draft names hit a DIFFERENT stub when looked up untranslated (codex2, stackagg B10->AF0).
    Translated through map.csv (inverse); two stubs translating to one main offset are dropped (fail closed)."""
    if version not in _bymain:
        table, seen, bad = {}, {}, set()
        mods = {}
        for (m, s), e in load(version).items():
            mods.setdefault(m, []).append((s, e))
        for m, rows in mods.items():
            f = inverse(version, m) if version != config.MAIN else (lambda a: (a, "same"))
            for s, e in rows:
                a, _ = f(s)
                if a is None:
                    continue
                if (m, a) in seen and seen[(m, a)] != s:
                    bad.add((m, a))
                seen[(m, a)] = s
                table[(m, a)] = e
        for k in bad:
            table.pop(k, None)
        _bymain[version] = table
        _stubmain[version] = {(m, s): a for (m, a), s in seen.items() if (m, a) not in bad}
    return _bymain[version]


def stub_main(version, module, stub):
    """main (v1.4) offset of a module's Rev 2 import stub (the inverse of by_main), or None"""
    by_main(version)
    return _stubmain[version].get((module[:-4] if module.endswith(".cro") else module, stub))


_stubrev = {}


def stub_rev2(version, module, main):
    """g6t1544: Rev 2 offset of the stub a name sub_<module>_<main> / f_<module>_<main> means (the key of load(), imports.csv
    and import_alias_<game>.tsv), or None. A name's offset is NEVER a key of those tables: ~18% of the stubs moved."""
    if version not in _stubrev:
        by_main(version)
        _stubrev[version] = {(m, a): s for (m, s), a in _stubmain[version].items()}
    return _stubrev[version].get((module[:-4] if module.endswith(".cro") else module, main))


def resolve_main(module, addr, version="as-rev2"):
    """(tmodule, target, main, name) of the import stub a draft name sub_<module>_<addr> (addr = MAIN offset) means,
    or None (not a stub, or untranslatable)."""
    if module.endswith(".cro"):
        module = module[:-4]
    return by_main(version).get((module, addr))


def main():
    import timing
    args = sys.argv[1:]
    stats = "--stats" in args
    rc = 0
    versions = [a for a in args if not a.startswith("--")] or ["as-rev2", "or-rev2"]
    for v in versions:
        if not (config.ROOT / "orig" / v / "romfs").is_dir():
            print(f"{v}: skipped: needs the game dumps (orig/{v}/romfs)")
            continue
        with timing.step(f"imports {v}") as s:
            if "--check" in args:
                rows, stale = write(v, check=True)
                print(f"{v}: {'STALE (run importmap.py ' + v + ' and commit it alone)' if stale else 'current'}")
                rc |= stale
                continue
            rows = write(v)
            s.items = len(rows)
        ok = sum(1 for r in rows if r[2] and r[4] is not None)
        print(f"{v}: {len(rows)} stubs, {sum(1 for r in rows if r[2])} resolved to a target, {ok} with a main address")
        if stats:
            per = {}
            for r in rows:
                per.setdefault(r[0], [0, 0])[0] += 1
                per[r[0]][1] += bool(r[2])
            for n, (a, b) in sorted(per.items()):
                print(f"  {n}: {b}/{a}")
    return rc


if __name__ == "__main__":
    sys.exit(main() or 0)
