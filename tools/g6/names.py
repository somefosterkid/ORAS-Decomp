"""v1.4 names for what `match.py show` prints (addresses of the compared version, Rev 2).

A worker reads the game's code at Rev 2 addresses but every marker, ledger row and symbol is
v1.4 (main). Namer turns a Rev 2 address (a bl/b target, a literal-pool word, a relocated pool
word, a function's own start) into "v1.4 [Module:]ADDR NAME" and says when the ledger has it.
Sources, in order: the ledger (matched.csv), symbols.txt/symbols.d, functions.csv names,
vtables.csv (a vtable pointer gives its class name), else a sub_/f_/data_ placeholder.
Config is parsed once per process (the CSVs are 1-3 MB)."""
import bisect
import csv
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
sys.path.insert(0, str(Path(__file__).resolve().parent))
import config
import functable
import importmap

_POOL = re.compile(r"\bldr\w* \w+, \[pc, #(-?)0x([0-9a-f]+)\]")


def pool_address(text, addr, thumb):
    """the address of the literal-pool word an `ldr rX, [pc, #n]` at addr reads, or None."""
    m = _POOL.search(text or "")
    if not m:
        return None
    n = int(m.group(2), 16) * (-1 if m.group(1) else 1)
    return ((addr + 4) & ~3) + n if thumb else addr + 8 + n


class Namer:
    def __init__(self, image, untranslate):
        self.image, self.untranslate = image, untranslate
        self.version = image.version
        self.thumb = False
        self.module = image.name[:-4] if image.name.endswith(".cro") else image.name
        self.images = {self.module: image}
        self.inv = {}
        conf = config.ROOT / "config" / config.MAIN
        self.ledger = {}                      # (module, main addr) -> (symbol, source)
        with open(conf / "matched.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                m, _, a = r["where"].rpartition(":")
                self.ledger[(m or "code.bin", int(a, 16))] = (r["symbol"], r["source"])
        self.syms = {}                        # (module, main addr) -> name
        import match
        for (mod, name), at in match.read_symbols().items():
            self.syms.setdefault((mod or self.module, at), name)
        self.fnames, self.fstarts = {}, {}
        with open(conf / "functions.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                s = int(r["start"], 16)
                self.fstarts.setdefault(r["module"], []).append(s)
                if r["name"]:
                    self.fnames[(r["module"], s)] = r["name"]
        self.vt = {}                          # module -> sorted [(rev2 vtable addr, class, main vtable, nslots)]
        path = config.ROOT / "config" / self.version / "vtables.csv"
        if path.exists():
            seen = {}
            with open(path, encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f):
                    k = (r["module"], int(r["vtable"], 16))
                    if k in seen:
                        seen[k][3] += 1
                    else:
                        seen[k] = [k[1], r["class"], int(r["main"], 16) if r.get("main") else None, 1]
            for (mod, _), row in seen.items():
                self.vt.setdefault(mod, []).append(tuple(row))
            for rows in self.vt.values():
                rows.sort()

    def image_of(self, module):
        if module not in self.images:
            self.images[module] = config.Image(module if module == "code.bin" else module + ".cro", self.version)
        return self.images[module]

    def main_code(self, module, addr):
        f = self.inv.get(module)
        if f is None:
            f = self.inv[module] = importmap.inverse(self.version, module)
        return f(addr)[0]

    def vtable(self, module, addr):
        rows = self.vt.get(module)
        if not rows:
            return None
        i = bisect.bisect_right(rows, (addr, "\uffff")) - 1
        if i >= 0 and rows[i][0] <= addr < rows[i][0] + rows[i][3] * 4 + 8:
            return rows[i], addr - rows[i][0]
        return None

    def code_name(self, module, main):
        """(name, offset in it) of a main-version code address."""
        key = (module, main)
        if key in self.ledger:
            return self.ledger[key][0], 0
        if key in self.syms:
            return self.syms[key], 0
        starts = self.fstarts.get(module, [])
        i = bisect.bisect_right(starts, main) - 1
        start = starts[i] if i >= 0 else main
        if main - start > 0x1000:
            start = main
        name = self.fnames.get((module, start)) or self.ledger.get((module, start), (None,))[0] \
            or self.syms.get((module, start))
        if not name:
            name = f"sub_{start:08X}" if module == "code.bin" else f"f_{module}_{start:08X}"
        return name, main - start

    def describe(self, module, addr, kind=None):
        """'v1.4 [Module:]ADDR NAME[+off] [ledger]' of a Rev 2 address in a program, or '' when
        it maps nowhere. kind: 'code' or 'data' (None: decided from the address)."""
        image = self.image_of(module)
        if kind is None:
            kind = "code" if image.in_code(addr) else "data"
        where = "" if module == self.module else module + ":"
        if kind == "code":
            main = self.main_code(module, addr)
            if main is None:
                return ""
            name, off = self.code_name(module, main)
            mark = " [ledger]" if (module, main - off) in self.ledger else ""
            return f"v1.4 {where}{main:08X} {name}{f'+{off:#x}' if off else ''}{mark}"
        hit = self.vtable(module, addr)
        if hit:
            row, off = hit
            main = row[2] if row[2] is not None else row[0]
            return f"v1.4 {where}{main + off:08X} {row[1]}" + (f"+{off:#x}" if off else "") + " (vtable)"
        main = self.untranslate(image, addr)
        if main is None:
            return ""
        name = self.syms.get((module, main)) or (f"data_{main:08X}" if module == "code.bin" else f"data_{module}_{main:08X}")
        return f"v1.4 {where}{main:08X} {name}"

    def word(self, value):
        """a literal-pool word of this program that is not relocated (code.bin): the name of
        what it points at, or ''."""
        image = self.image
        if image.name != "code.bin":
            return ""
        if image.in_text(value):
            return self.describe(self.module, value, "code")
        if image.ro <= value < image.rw + image.rw_size + image.bss_size:
            return self.describe(self.module, value, "data")
        return ""

    def pool_address(self, text, addr):
        return pool_address(text, addr, self.image.name != 'code.bin' and self.thumb)

    def own(self, addr):
        """header text of the function at Rev 2 addr of this program."""
        main = self.main_code(self.module, addr)
        if main is None:
            return "v1.4 not in the map"
        name, off = self.code_name(self.module, main)
        hit = self.ledger.get((self.module, main))
        return f"v1.4 {self.module}:{main:08X} {name}  " + (f"LEDGER {hit[0]} {hit[1]}" if hit else "not in the ledger")

    def call(self, target):
        """v1.4 text of a bl/b target (Rev 2 address in this program): through an import stub
        it is the stub's resolved target (imports.csv)."""
        image = self.image
        if image.name != "code.bin" and image.in_code(target) and image.word(target) == 0xE51FF004:
            hit = importmap.resolve(image, target)
            if hit is None:
                return ""
            tmod, at, main, iname = hit
            if main is None:
                return f"v1.4 {tmod}:? {iname}"
            return f"v1.4 {tmod}:{main:08X} {iname}" + (" [ledger]" if (tmod, main) in self.ledger else "")
        return self.describe(self.module, target, "code")

    def pool(self, addr, value):
        """v1.4 text of the literal-pool word at addr holding value (code.bin) or relocated
        (module: the loader writes a file offset of this module there)."""
        image = self.image
        loaded = image.reloc(addr)
        if loaded:
            if loaded[0] != "here":
                return ""
            return self.describe(self.module, loaded[1], "code" if image.target_kind(addr) == 0 else "data")
        return self.word(value)
