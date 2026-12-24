"""names for the judge without one shared file: config/<main>/symbols.d/<unit>.txt.

  python -I tools/g6/symbols.py add NAME WHERE [--unit UNIT] [--rev2] [--vtable]   # e.g. _ZN3Foo3barEv DllBattle:0x00013308
  python -I tools/g6/symbols.py add "Foo::bar(int, Foo const&)" WHERE   # a demangled NAME is mangled for you (tools/g6/mangle.py;
                                                              # Class::~Class@D1 / Class::Class@C2(args); templates refused)
  python -I tools/g6/symbols.py add _ZTV3Foo+8 WHERE           # +8: WHERE is the first slot (same as --vtable)
  python -I tools/g6/symbols.py add g_Table WHERE --data       # a data symbol: plain name (ns::g -> _ZN2ns1gE), never a function
  python -I tools/g6/symbols.py add __aeabi_memcpy4 0x00145334 --c   # an extern "C" function name, stored unmangled
  python -I tools/g6/symbols.py check                          # conflicts over all symbol files (gate)
  python -I tools/g6/symbols.py where NAME                     # every file that names it
  python -I tools/g6/symbols.py fold [--write]                 # coordinator: symbols.d -> symbols.txt

match.py reads config/<main>/symbols.txt and then every symbols.d/*.txt (same line format:
`NAME = 0x00431FE0` for code.bin, `NAME = DllBattle:0x00013308` for a module, v1.4 addresses).
`add` writes the file of the claim unit that holds WHERE (queues/units.tsv: `DllBattle@00029A50`,
a whole module, or `main@...`), so two workers never edit the same file; the file stays sorted.
A name given two different addresses for the same program is a conflict: `add` refuses it and
`check` (run by gate.sh quick/full when a symbol file changed) fails it. symbols.txt stays
valid; `fold` moves symbols.d entries into it (optional, one commit by the coordinator).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import match
import timing

QUEUES = Path(os.environ.get("G6_QUEUES", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/queues"))
FOLDER = config.CONFIG / "symbols.d"


def rel(path):
    try:
        return path.relative_to(config.ROOT)
    except ValueError:
        return path


def entries():
    """[(file, line number, name, module or None, address)] of every symbol file."""
    out = []
    for path in match.symbol_files():
        if not path.exists():
            continue
        for n, line in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
            m = match.SYMBOL_LINE.match(line)
            if m:
                module = m.group(2)
                if module and module.endswith(".cro"):
                    module = module[:-4]
                out.append((path, n, m.group(1), None if module in (None, "code.bin") else module, int(m.group(3), 16)))
    return out


def conflicts(rows=None):
    """['NAME (module): 0x.. in a:3, 0x.. in b:7'] of names with two addresses for one program."""
    seen = {}
    for path, n, name, module, addr in rows if rows is not None else entries():
        seen.setdefault((module, name), []).append((addr, f"{path.name}:{n}"))
    out = []
    for (module, name), hits in sorted(seen.items(), key=lambda kv: (kv[0][0] or "", kv[0][1])):
        if len({a for a, _ in hits}) > 1:
            out.append(f"{name} ({module or 'code.bin'}): " + ", ".join(f"0x{a:08X} in {w}" for a, w in hits))
    return out


def unit_of(module, addr):
    """the claim unit holding a (module, v1.4 address): its units.tsv name, else the module."""
    name = "main" if module == "code.bin" else module
    path = QUEUES / "units.tsv"
    if path.exists():
        for line in path.read_text(encoding="utf-8").splitlines()[1:]:
            f = line.split("\t")
            if len(f) < 4:
                continue
            unit, first, last = f[1], int(f[2], 16), int(f[3], 16)
            umod = unit.split("@")[0]
            if umod in (name, "code.bin" if name == "main" else None) and first <= addr <= last:
                return unit
    return name


def spelled(module, addr):
    """a symbol file's address: code.bin:0x.. (a bare address would bind in every program)."""
    return f"{module or 'code.bin'}:0x{addr:08X}"


def file_name(unit):
    return re.sub(r"[^\w@.-]", "_", unit) + ".txt"


def add(name, where, unit=None):
    module, addr = match.split_where(where)
    mod = None if module == "code.bin" else module
    rows = entries()
    for path, n, nm, m, a in rows:
        if nm == name and m == mod:
            if a == addr:
                print(f"{name} = {match.canon_where(where)}: already in {rel(path)}:{n}")
                return 0
            print(f"refused: {name} is 0x{a:08X} in {rel(path)}:{n}, not 0x{addr:08X}")
            return 1
    if match.mangle_typo(name):
        print(f"refused: {name}{match.mangle_typo(name)}")
        return 1
    unit = unit or unit_of(module, addr)
    path = FOLDER / file_name(unit)
    FOLDER.mkdir(parents=True, exist_ok=True)
    lines = path.read_text(encoding="utf-8").splitlines() if path.exists() else [f"# {unit}: names for match.py (tools/g6/symbols.py add)"]
    head = [l for l in lines if not match.SYMBOL_LINE.match(l)]
    body = [l for l in lines if match.SYMBOL_LINE.match(l)]
    body.append(f"{name} = {spelled(module, addr)}")

    def order(l):
        m = match.SYMBOL_LINE.match(l)
        return (m.group(2) or "", int(m.group(3), 16), m.group(1))
    body.sort(key=order)
    tmp = path.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_text("\n".join(head + body) + "\n", encoding="utf-8", newline="\n")
    os.replace(tmp, path)
    print(f"{name} = {spelled(module, addr)} -> {rel(path)}")
    return 0


def fold(write=False):
    """symbols.d entries appended to symbols.txt (the ones it lacks), the files removed."""
    main = config.CONFIG / "symbols.txt"
    rows = entries()
    have = {(m, n) for p, _, n, m, _ in rows if p == main}
    new = [(p, n, nm, m, a) for p, n, nm, m, a in rows if p != main and (m, nm) not in have]
    files = sorted({p for p, *_ in rows if p != main})
    print(f"fold: {len(new)} names from {len(files)} files into {rel(main)}")
    if conflicts(rows):
        print("refused: conflicts first (symbols.py check)")
        return 1
    if write and files:
        text = main.read_text(encoding="utf-8") if main.exists() else ""
        if text and not text.endswith("\n"):
            text += "\n"
        text += "".join(f"{nm} = {spelled(m, a)}\n" for _, _, nm, m, a in new)
        main.write_text(text, encoding="utf-8", newline="\n")
        for p in files:
            p.unlink()
    return 0


def main():
    t0, c0 = time.time(), time.process_time()
    a = [x for x in sys.argv[1:]]
    if not a or a[0] not in ("add", "check", "where", "fold"):
        print(__doc__)
        return 2
    if a[0] == "add":
        unit = None
        if "--unit" in a:
            i = a.index("--unit")
            unit = a[i + 1]
            del a[i:i + 2]
        flags = {f for f in a if f in ("--rev2", "--vtable", "--data", "--func", "--c")}
        a = [x for x in a if x not in flags]
        if len(a) != 3:
            print("usage: symbols.py add NAME WHERE [--unit UNIT] [--rev2] [--vtable] [--data|--func|--c]")
            return 2
        where = a[2]
        mp = re.fullmatch(r"(_ZTV\w+?)\+(?:8|0x8)", a[1])
        if mp:          # g6t116: _ZTV...+8 = the vtable's first slot (what the vptr holds): same as --vtable on the plain name
            a[1] = mp.group(1)
            flags.add("--vtable")
            print(f"{a[1]}+8: the address is the first slot; stored as {a[1]} at first slot - 8")
        if a[1].startswith("__aeabi_"):      # g6t2246 (g6t2147): a runtime helper is extern "C" without saying so
            flags.add("--c")
        if not a[1].startswith("_Z") and "--c" not in flags:   # g6t934: --c = an extern "C" name (runtime helpers such as __aeabi_memcpy4): stored as given
            import mangle
            if "--data" in flags:       # g6w230: a data symbol is not a function: no parameter list
                a[1] = mangle.mangle_data(a[1])
            else:
                if re.fullmatch(r"[A-Za-z_]\w*(::[A-Za-z_]\w*)*", a[1]) and not a[1].startswith("_Z"):
                    # g6w244: a plain name is ambiguous; refuse rather than silently store _Z...v for a data symbol
                    if "--func" not in flags:
                        print(f"symbols.py add: REFUSED: {a[1]!r} has no parameter list, so it would be mangled as a FUNCTION taking (void) "
                              f"(_Z...v). Pass --data for a data symbol, --func if a (void) function is meant, or a full mangled/demangled signature.")
                        return 2
                a[1] = mangle.mangle(a[1])
            print(f"demangled name -> {a[1]}")
        if "--rev2" in flags:
            # WHERE is an address of the compared version (Rev 2, MATCH_VERSION): the file wants v1.4's
            image, at = match.parse_where(where, config.VERSION)
            main = match.untranslate(image, at)
            if main is None:
                print(f"{where}: no v1.4 address maps to it")
                return 1
            mod = image.name[:-4] if image.name.endswith(".cro") else image.name
            where = f"{mod}:0x{main:08X}"
            print(f"--rev2: {a[2]} ({config.VERSION}) = {where} (v1.4; data moves by its segment's offset, code by the map)")
        if a[1].startswith("_ZTV"):
            if "--vtable" in flags:
                mod, at = match.split_where(where)
                where = f"{mod}:0x{at - 8:08X}"
                print(f"--vtable: _ZTV symbol = first-slot address - 8 (typeinfo + offset-to-top words): {where}")
            else:
                print("note: a _ZTV symbol is the vtable's first-slot address - 8; pass --vtable when WHERE is the first slot "
                      "(as vtables.csv lists it), --rev2 when WHERE is a Rev 2 address")
        rc = add(a[1], where, unit)
    elif a[0] == "check":
        rows = entries()
        bad = conflicts(rows)
        for b in bad:
            print("CONFLICT", b)
        print(f"symbols: {len(rows)} names in {len({r[0] for r in rows})} files, {len(bad)} conflicts")
        rc = 1 if bad else 0
    elif a[0] == "where":
        rc = 1
        for path, n, nm, m, addr in entries():
            if nm == a[1]:
                print(f"{rel(path)}:{n}: {nm} = {(m + ':') if m else ''}0x{addr:08X}")
                rc = 0
    else:
        rc = fold("--write" in a)
    timing.log(f"symbols.{a[0]}", time.time() - t0, time.process_time() - c0, 0)
    return rc


if __name__ == "__main__":
    sys.exit(main())
