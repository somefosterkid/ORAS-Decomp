"""the matched.csv ledgers: one spelling of 'where', one order.

canonical where: 0x00431FE0 for code.bin, DllBattle:0x00013308 for a CRO (upper-case hex, 8 digits).
code.bin:0x... is the old spelling of a code.bin row: read as the same place. order: code.bin first, then
the modules by name, each by address (= plain string order of the canonical where).
"""
import csv
import os

FIELDS = ("where", "symbol", "source", "key")


def canon_where(where):
    module, _, addr = where.strip().rpartition(":")
    if module.endswith(".cro"):
        module = module[:-4]
    n = int(addr, 16)
    return f"0x{n:08X}" if module in ("", "code.bin") else f"{module}:0x{n:08X}"


def place(where):
    """(module, address) of a where, whatever its spelling."""
    module, _, addr = where.strip().rpartition(":")
    return module or "code.bin", int(addr, 16)


def _order(p):
    return (p[0] != "code.bin", p[0], p[1])


def read(path):
    """[row dict] with canonical wheres, one row per place (the last one wins), in canonical order."""
    with open(path, encoding="utf-8", newline="") as f:
        rows = {}
        for r in csv.DictReader(f):
            r["where"] = canon_where(r["where"])
            rows[place(r["where"])] = r
    return [rows[p] for p in sorted(rows, key=_order)]


def write(path, rows):
    """rows: dicts or 4-tuples; deduped by place (last wins), canonical, sorted; atomic."""
    byp = {}
    for r in rows:
        r = [r[k] for k in FIELDS] if isinstance(r, dict) else list(r)
        r[0] = canon_where(r[0])
        byp[place(r[0])] = r
    tmp = f"{path}.{os.getpid()}.tmp"
    with open(tmp, "w", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(FIELDS)
        w.writerows(byp[p] for p in sorted(byp, key=_order))
    os.replace(tmp, path)
