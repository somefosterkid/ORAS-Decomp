"""CRO import-stub alias map for the host (port) link.

A CRO calls other code through import stubs, which the sources name after the stub address
(f_DllBag_00000228). On the host there is no CRO linker: each stub symbol must alias the symbol of its
target (config/<game>-rev2/imports.csv: module, stub, tmodule, target main address, name).

  python -I tools/g6/importalias.py gen [as|or]   # write config/g6/import_alias_<game>.tsv
  python -I tools/g6/importalias.py check         # table matches imports.csv (exit 1 if stale)

Table columns: module, stub (8 hex, upper), where (the //! key of the target: 0xADDR for code.bin,
Mod:0xADDR for a CRO), host (a libc/libstdc++ symbol the target is, '' otherwise). No ledger-derived names: the table does\nnot churn when symbols are added.
resolve() maps undefined stub symbols to defined target symbols at link time (hostslice, the port linker).
No game bytes: addresses and names only.
"""
import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
GAMES = ("as", "or")
# imports.csv names that are the host runtime itself: the stub aliases the host symbol directly
HOST = re.compile(r"^(_Znw[jm]|_Zna[jm]|_Zd[la]Pv|_Zd[la]PvS_|_ZdlPvm|__cxa_\w+|mem(cpy|set|move|cmp)|str\w+|"
                  r"sqrtf?|sinf?|cosf?|atan2f?|powf?|floorf?|fabsf?|abort|printf|sprintf|snprintf|vsnprintf)$")
STUB = re.compile(r"\bf_(\w+?)_([0-9A-Fa-f]{8})\b")


def table_path(game):
    return ROOT / ("config/g6/import_alias_%s.tsv" % game)


def rows(game):
    out = []
    with open(ROOT / ("config/%s-rev2/imports.csv" % game)) as fh:
        for r in csv.DictReader(fh):
            tm, ta, name = r["tmodule"], r["main"].upper(), r["name"]
            where = ("0x" + ta) if tm == "code.bin" else "%s:0x%s" % (tm, ta)
            host = name if HOST.match(name) else ""
            out.append((r["module"], r["stub"].upper().rjust(8, "0"), where, host))
    return sorted(out)


def render(game):
    return "module\tstub\twhere\thost\n" + "".join("\t".join(r) + "\n" for r in rows(game))


def load(game="as"):
    """{(module, STUB): (where, host)}"""
    t = {}
    with open(table_path(game)) as fh:
        next(fh)
        for line in fh:
            m, s, w, h = line.rstrip("\n").split("\t")
            t[(m, s)] = (w, h)
    return t


def stub_key(demangled):
    """f_DllBag_00000228(void*) -> ('DllBag', '00000228'), None if not a stub name."""
    m = STUB.search(demangled)
    return (m.group(1), m.group(2).upper()) if m else None


def table_key(demangled, game="as"):
    """g6t1544: the key of load(game) a stub name means: the name has the MAIN (v1.4) offset, the table Rev 2 ones;
    None if not a stub name."""
    k = stub_key(demangled)
    if not k:
        return None
    import importmap
    v = "%s-rev2" % game
    if not any(m == k[0] for m, _ in importmap.load(v)):
        return k                                    # a module without an import table: nothing to translate
    s = importmap.stub_rev2(v, k[0], int(k[1], 16))
    return None if s is None else (k[0], "%08X" % s)


def resolve(missing, dem, defined_by_where, table, game="as"):
    """missing: undefined mangled symbols; dem: symbol -> demangled; defined_by_where: where-key -> a defined
    symbol of the tree (from //! markers); returns {stub_symbol: (target_symbol, how)}, how in host|tree."""
    out = {}
    for s in missing:
        k = table_key(dem.get(s, s), game)
        if not k or k not in table:
            continue
        where, host = table[k]
        if host:
            out[s] = (host, "host")
        elif where in defined_by_where:
            out[s] = (defined_by_where[where], "tree")
    return out


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else "check"
    if cmd == "gen":
        for g in (sys.argv[2:] or GAMES):
            table_path(g).write_text(render(g))
            print("wrote", table_path(g))
    else:
        bad = [g for g in GAMES if not table_path(g).exists() or table_path(g).read_text() != render(g)]
        print("stale: " + ",".join(bad) if bad else "ok")
        sys.exit(1 if bad else 0)


if __name__ == "__main__":
    main()
