"""poolref.py WHERE [WHERE ...] (g6t1047): every pc-relative literal (ldr rX, [pc] / vldr [pc]) of a row's GAME body with
what the loader puts there: the relocation target (this module's segment + nearest symbol / function, an imported
symbol, another module's symbol) or, for an unrelocated word, the value (and as f32). Answers 'which global/string does
this pool word point at' without guessing the base (g6t1040).
  python3 -I tools/g6/poolref.py DllPokeList:0x0000C0C4
  python3 -I tools/g6/poolref.py 0x0035AAF4 --json"""
import bisect, json, struct, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
KINDS = {0: "code", 1: "rodata", 2: "data", 3: "bss", None: "?"}


def pc_literals(words, base):
    """[(instr address, pool address, 'ldr'|'vldr')] of ARM words starting at BASE"""
    out = []
    for i, w in enumerate(words):
        if w >> 28 == 15:
            continue
        pc = base + i * 4 + 8
        if (w & 0x0F7F0000) == 0x051F0000:                      # ldr rX, [pc, #+-imm12]
            off = w & 0xFFF
            out.append((base + i * 4, pc + off if (w >> 23) & 1 else pc - off, "ldr"))
        elif (w & 0x0F3F0E00) == 0x0D1F0A00:                    # vldr sN/dN, [pc, #+-imm8*4]
            off = (w & 0xFF) * 4
            out.append((base + i * 4, (pc & ~3) + off if (w >> 23) & 1 else (pc & ~3) - off, "vldr"))
    return out


class Names:
    """nearest symbol at or below an address of one module (symbol files + function table)"""
    def __init__(self, image, module, funcs=False):
        import match, functable
        pairs = {}
        if funcs:
            for start, ent in functable.table().get(module, {}).items():
                pairs[image.translate(start)] = ent[4] if len(ent) > 4 and ent[4] else "sub_%X" % start
        else:
            for (m, name), a in match.read_symbols().items():
                if m == (None if module == "code.bin" else module):
                    pairs[image.translate(a)] = name
        self.keys = sorted(pairs)
        self.names = [pairs[k] for k in self.keys]

    def near(self, addr, maxd=0x800):
        i = bisect.bisect_right(self.keys, addr) - 1
        if i < 0 or addr - self.keys[i] > maxd:
            return None
        d = addr - self.keys[i]
        return self.names[i] + ("+0x%X" % d if d else "")


def _text(image, addr):
    """a printable ASCII / UTF-16 string at ADDR (string literal targets), else ''"""
    try:
        b = image.bytes(addr, 48)
    except Exception:       # noqa
        return ""
    for enc, step in (("ascii", 1), ("utf-16-le", 2)):
        z = b"\0" * step
        end = next((i for i in range(0, len(b) - step + 1, step) if b[i:i + step] == z), len(b))
        try:
            t = b[:end].decode(enc)
        except UnicodeDecodeError:
            continue
        if len(t) >= 3 and all(32 <= ord(c) < 127 for c in t):
            return '"%s"' % t
    return ""


def _segoff(image, addr):
    """'rodata+0xNN': ADDR as an offset into its module segment (no symbol near it)"""
    try:
        image.reloc(0)
        for start, size, kind in image._cro.segments:
            if size and start <= addr < start + size:
                return "%s+0x%X" % (KINDS.get(kind, "?"), addr - start)
    except Exception:       # noqa
        pass
    return ""


def source_name(image, v):
    """g6t1070: the name a draft must write for this version's data address V: data_<Mod>_<MAIN address> (match.py
    translates the name's v1.4 address; writing the Rev 2 address points 0x1C off in DllBattle rodata). None when no
    main address maps to V."""
    import config
    mod = image.name[:-4] if image.name.endswith(".cro") else image.name
    seen = set()
    for _, delta in [(0, 0)] + config.datamap(image.version, image.name):
        a = v - delta
        if a in seen or a < 0:
            continue
        seen.add(a)
        if image.translate(a) == v:
            return "data_%08X" % a if mod == "code.bin" else "data_%s_%08X" % (mod, a)
    return None


def describe(image, names, pool):
    """NAMES: (symbol Names, function Names)"""
    syms, funcs = names
    word = image.word(pool)
    r = image.reloc(pool) if image.name != "code.bin" else None
    if r is None:
        f = struct.unpack("<f", struct.pack("<I", word))[0]
        sym = None
        if image.name == "code.bin":
            sym = funcs.near(word) if image.in_text(word) else syms.near(word) if word >= image.text else None
            # g6t1293 (g6t1258): code.bin data moved too; name what the draft must write
            src = source_name(image, word) if word >= image.text and not image.in_text(word) else None
            if src and src != "data_%08X" % word:
                sym = "%s write %s" % (sym or "", src)
        return {"word": word, "kind": "literal", "target": sym or "", "f32": f}
    k, v = r
    if k == "here":
        tk = image.target_kind(pool)
        nm = (funcs.near(v, 1 << 20) if tk == 0 else syms.near(v)) or _segoff(image, v)
        src = source_name(image, v) if tk != 0 else None
        return {"word": word, "kind": "here " + KINDS.get(tk, "?"), "target": ("0x%X %s %s%s" % (
            v, nm, "write " + src + " " if src else "", _text(image, v) if tk == 1 else "")).rstrip()}
    if k == "name":
        return {"word": word, "kind": "import", "target": "%s%+d" % v if v[1] else v[0]}
    src, sym, add = v
    return {"word": word, "kind": "far " + str(src), "target": "%s%s" % (sym, "%+d" % add if add else "")}


def rows(where):
    import match, functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    ent = functable.table().get(module, {}).get(main)
    if ent:
        n = image.translate_end(ent[0]) - addr
    else:
        end = match.next_start(image, addr)        # g6t1305: None after the last called function of the text
        if end is None:
            end = min(addr + 0x400, image.text + image.text_size)
        n = end - addr
    n = max(4, min(n, 1 << 16))
    data = image.bytes(addr, n)
    words = [int.from_bytes(data[i:i + 4], "little") for i in range(0, len(data) - 3, 4)]
    names = (Names(image, module), Names(image, module, funcs=True))
    out = []
    for at, pool, op in pc_literals(words, addr):
        d = describe(image, names, pool)
        d.update(at=at, pool=pool, op=op)
        out.append(d)
    return out


def main(argv):
    if not argv or argv[0] in ("-h", "--help"):
        print(__doc__); return 0
    js = "--json" in argv
    for where in [a for a in argv if not a.startswith("--")]:
        rs = rows(where)
        if js:
            print(json.dumps({"where": where, "pool": rs}))
            continue
        print("== %s: %d pc-relative literals" % (where, len(rs)))
        for d in rs:
            extra = (" f32 %g" % d["f32"]) if d["kind"] == "literal" and d["op"] == "vldr" else ""
            print("%08X %-4s pool %08X = %08X  %-12s %s%s" % (d["at"], d["op"], d["pool"], d["word"], d["kind"], d["target"], extra))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
