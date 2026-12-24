"""g6t880: differential behaviour check of NON-matching drafts (port-readiness; never a match, never the gate).

The game's function body and our armcc-compiled draft run in an ARM emulator (unicorn) on the same inputs:
  registers   r0-r3 / s0-s15 / incoming stack words drawn from a seeded value pool (pointers, 0, small ints, the
              function's own constants, floats)
  memory      one shared model: an address reads the same bytes on both sides (the image's constant bytes, else
              seeded pool words), pages mapped lazily; the stack is zero-filled
  callees     never run: every branch out of the body is logged (target, r0-r3, s0-s15) and returns seeded values;
              r1-r3/r12/s1-s15 are clobbered with junk so a register nobody wrote compares equal
  linking     ours: relocations resolved as match.compare does (match.symbol_address, module imports, static.crs);
              calls go through per-site slots that stand for the symbol's address
Compared per run, in order: the calls (target, integer args), the non-stack stores made between two calls (final
bytes per address), stack objects passed to callees (first word strong, the rest weak), the return value (unless
the draft's function is void).

Status per row:
  equal      no divergence on any run, every instruction word of both bodies executed, no weak flag
  weak       no divergence, full coverage, but something could not be compared soundly (flags: args arity fargs
             farity = a register differs at a call whose callee is not proven to read it; stackobj stackargs
             stackptr = stack objects the two frames lay out differently; fret ret1 = s0 / r1 differ at return)
  partial    no divergence, but some instruction of either body never ran (cov columns)
  unequal    first divergence (run, event, kind, detail); kind: calltarget callargs calls stores stackobj ret
  unknown    not checked (thumb, compile, reloc kind, unresolved symbol in the divergence, all runs hit the limit)
equal-on-N-inputs is NOT a match and proves nothing about untested inputs.

  behave.py row WHERE [-v] [--runs N]              one best.tsv row (its kept draft)
  behave.py run LIST.tsv --out OUT.tsv [--jobs N]  rows of a where list (first column, header) from best.tsv
  behave.py run --job-rows J.where.json --offer-dir D   (batch job: rows carry text; writes D/behave/behave.tsv)
  behave.py mutants LIST.tsv --out OUT.tsv [--per N]    seeded mutants of the GAME body vs the game body
  behave.py sample N --out LIST.tsv                stratified work-scope differ sample
  behave.py merge FILE.tsv | stats [FILE.tsv]      results into / counts of cache/behave/behave.tsv (the landing step merges)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import json
import os
import random
import re
import struct
import sys
import tempfile
import time
import zlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

OWN = 0x40000000        # a module's own addresses (file offsets) live here; code.bin's are its real ones
LOCAL = 0x50000000      # our object's own data sections (statics, strings)
SYN = 0x60000000        # symbols with no address: one synthetic address per name
STK_LO, SP0 = 0x7E000000, 0x7E0F0000
STK_HI = 0x7E100000
RET = 0xFFFF0000
HEAP = 0x10000000
LIMIT = 20000           # instructions per run and side
MAXPAGES = 3000
JUNK = 0xDEAD0000
NOP = 0xE1A00000
VERSION = 7             # g6t2779: a data_<addr> the draft defines stands at its address (section_place)
                        # v6: g6t1000: a call to a __declspec(noreturn) callee ends the run on both sides; a (void) one compares
                        # no argument registers (v4: no void rule; v2: g6t993 Arity)


def syn(key):
    return SYN + ((zlib.crc32(repr(key).encode()) & 0x00FFFFF) << 4)


def is_soft(v):
    return LOCAL <= v < 0x70000000


def is_stack(v):
    return STK_LO <= v < SP0


class Unknown(Exception):
    pass


# ---------------------------------------------------------------- linking

class Side:
    """a linked body: code bytes at base, and what a fetch address outside the body stands for"""

    def __init__(self, base, code, targets=None, canon=None, local=b"", name=""):
        self.base, self.code, self.targets, self.canon, self.local, self.name = base, bytes(code), targets or {}, canon, local, name

    def target(self, pc):
        if pc in self.targets:
            return self.targets[pc]
        return self.canon(pc) if self.canon else (pc,)


_NORETURN = {}
_NORETURN_VOID = {}


def noreturn_names(root=None):
    """g6t1000: the functions the shared headers declare __declspec(noreturn) (or __attribute__((noreturn)))"""
    root = Path(root) if root else HERE.parent.parent / "include"
    key = str(root)
    if key not in _NORETURN:
        names, void = set(), set()
        pat = re.compile(r"(?:__declspec\(\s*noreturn\s*\)|__attribute__\(\(\s*noreturn\s*\)\))[^;{}()]*?\b(\w+)\s*\(\s*(void)?\s*(\))?")
        for f in root.rglob("*.h") if root.is_dir() else ():
            try:
                t = f.read_text(errors="replace")
            except OSError:
                continue
            if "noreturn" in t:
                for n, v, close in pat.findall(t):
                    names.add(n)
                    if close:
                        void.add(n)
        _NORETURN[key] = names
        _NORETURN_VOID[key] = void
    return _NORETURN[key]


def noreturn_void(root=None):
    """g6t1000: the noreturn functions declared with no parameters (an assert stop): the registers live at their call
    are leftovers (the game sets none up: DllKawaigari 0xC5CC reaches 0x1C8 with r2 = a hoisted 0), not arguments"""
    noreturn_names(root)
    return _NORETURN_VOID[str(Path(root) if root else HERE.parent.parent / "include")]


def noreturn_targets(image, names=None):
    """the canonical addresses of the noreturn callees this image can reach"""
    out = set()
    prog = prog_of(image)
    for n in sorted(noreturn_names() if names is None else names):
        m = re.match(r"sub_(\w+?)_([0-9A-Fa-f]{8})$", n)
        if m and m.group(1) != prog and m.group(1) != "code":
            continue        # another module's local function (sub_DllKawaigari_000001C8 is no DllField function)
        try:
            at, ok = canon_name(image, n)
        except Exception:
            continue
        if ok:
            out.add(at)
    return frozenset(out)


def prog_of(image):
    return image.name[:-4] if image.name.endswith(".cro") else image.name


def canon_addr(image, module, at):
    """the canonical address of (module or None, address there)"""
    prog = prog_of(image)
    if module in (None, prog, image.name):
        return at if image.name == "code.bin" else OWN + at
    if module == "code.bin":
        return at
    return syn((module, at))


def canon_name(image, name):
    import match
    at = match.symbol_address(name, image) if name else None
    if at is None:
        return syn(name), False
    return canon_addr(image, at[0], at[1] & ~1), True


def reloc_value(image, at):
    """the canonical value the loader writes into the module word at address at, or None when it is not relocated"""
    import match
    r = image.reloc(at)
    if r is None:
        return None
    if r[0] == "here":
        return OWN + r[1]
    if r[0] == "name":
        return canon_name(image, r[1][0])[0] + r[1][1]
    if r[1][0] == "|static|" and match.static_tag(r[1][1]) is not None:
        return match.static_tag(r[1][1]) + r[1][2]
    return syn((r[1][0], r[1][1])) + r[1][2]


def game_side(image, addr, glen):
    """the game's body, a module's loader relocations applied in canonical addresses"""
    import match
    code = bytearray(image.bytes(addr, glen))
    if image.name == "code.bin":
        return Side(addr, code, canon=lambda pc: (pc & ~1,), name="game")
    for off in range(0, len(code) & ~3, 4):
        v = reloc_value(image, addr + off)
        if v is not None:
            struct.pack_into("<I", code, off, v & 0xFFFFFFFF)
    import importmap

    def canon(pc):
        t = (pc & ~1) - OWN
        if 0 <= t < len(image.data) - 8 and image.in_code(t) and image.word(t) == 0xE51FF004:
            hit = importmap.resolve(image, t)
            if hit is not None:
                tmod, at, main, iname = hit
                return (canon_addr(image, tmod, at & ~1), syn(iname), canon_name(image, iname)[0])
            r = image.reloc(t + 4)
            if r and r[0] == "name":
                return (syn(r[1][0]), canon_name(image, r[1][0])[0])
        return (pc & ~1,)
    return Side(OWN + addr, code, canon=canon, name="game")


DEFINED = re.compile(r"data_[0-9A-Fa-f]{8}")


def section_place(image, obj, index):
    """g6t2779: (address, [(start, end)]) of an object's zero-initialised section in the executable, or None. A static
    initialiser reaches the globals its file DEFINES through the section symbol (.bss + offset), so they had no address.
    The section stands where its symbols data_<addr> say, each address read as a declared one's is (match.symbol_address);
    only when every data symbol of the section has such a name, all of them give the same section address (one linker
    placement), and the game has writable, zero-initialised memory there. The ranges are the proven symbols' own."""
    import match
    sec = obj.sections[index]
    if image is None or image.name != "code.bin" or sec["kind"] != 8:       # SHT_NOBITS: no bytes of ours to compare
        return None
    base, spans = None, []
    for y in obj.symbols:
        if y["section"] != index or y["kind"] != 1:                         # STT_OBJECT
            continue
        at = match.symbol_address(y["name"], image) if DEFINED.fullmatch(y["name"]) else None
        if at is None or at[0] is not None or not y["size"]:
            return None
        lo, hi = at[1], at[1] + y["size"]
        if base not in (None, lo - y["value"]) or not image.rw <= lo < hi <= image.rw + image.rw_size + image.bss_size \
                or any(image.bytes(lo, y["size"])):
            return None
        base = lo - y["value"]
        spans.append((y["value"], y["value"] + y["size"]))
    return (base, spans) if spans else None


def our_side(image, base, code, relocs, obj, canon=None):
    """our body linked at base: calls go to slots (base + 0x200000 + 4*i) that stand for the symbol"""
    import match
    import calltax
    code = bytearray(code)
    targets, unresolved = {}, []
    secoff, blob = {}, bytearray()
    places = {}
    subst = calltax.inline_words(image, bytes(code), relocs)
    for off in calltax.nop_offsets(image, bytes(code), relocs):
        subst.setdefault(off, (int.from_bytes(code[off:off + 4], "little") & 0xF0000000) | (NOP & 0x0FFFFFFF))

    def local(sym):
        s = sym["section"]
        if s not in secoff:
            secoff[s] = len(blob)
            sec = obj.sections[s]
            blob.extend(obj.content(s) or bytes(sec["size"]))
            blob.extend(bytes(-len(blob) % 16 + 16))
        return LOCAL + secoff[s] + sym["value"]

    def abs_value(sym, mine):
        name = sym["name"]
        absval = match.ABS_SYMBOLS.get(name) if name else None
        if absval is None and name and re.fullmatch(r"abs_[0-9A-F]{8}", name):
            absval = int(name[4:], 16)
        if absval is not None:
            return absval + mine
        at = match.symbol_address(name, image) if name else None
        if image is not None and image.name != "code.bin" and (at is None or (at[0] is None and not image.in_code(at[1])
                                                         and at[1] >= len(getattr(image, "data", b"")))):
            # g6t958: a data word holding an executable symbol (dtor for __aeabi_vec_dtor) moves by code.bin's map
            at = match.executable_address(name, image) or at
        if at is not None:
            return canon_addr(image, at[0], at[1]) + mine
        if 0 < sym["section"] < len(obj.sections):
            s, off = sym["section"], sym["value"] + mine
            if s not in places:
                places[s] = section_place(image, obj, s)
            if places[s] and any(lo <= off < hi for lo, hi in places[s][1]):
                return places[s][0] + off
            return local(sym) + mine
        unresolved.append(name)
        return syn(name) + mine
    slot = base + 0x200000
    for off in sorted(relocs):
        kind, sym = relocs[off]
        mine, = struct.unpack_from("<I", code, off)
        name = sym["name"]
        if kind in match.BRANCHES:
            if off in subst:
                struct.pack_into("<I", code, off, subst[off])
                continue
            if "own" in sym or (sym["bind"] == 0 and sym["section"] == 0):
                raise Unknown("branch reloc to a local label")
            if name:
                tgt, ok = canon_name(image, name)
                if not ok:
                    unresolved.append(name)
            else:
                raise Unknown("branch reloc with no name")
            # a module's symbol bound to an import stub stands for what the stub imports (the game side's reading)
            targets[slot] = tuple(canon(tgt)) + (tgt,) if canon else (tgt,)
            rel = (slot - (base + off + 8)) >> 2
            struct.pack_into("<I", code, off, (mine & 0xFF000000) | (rel & 0x00FFFFFF))
            slot += 4
        elif kind == match.R_ARM_ABS32:
            absval = match.ABS_SYMBOLS.get(name) if name else None
            if absval is None and name and re.fullmatch(r"abs_[0-9A-F]{8}", name):
                absval = int(name[4:], 16)
            if "own" in sym:
                v = base + (sym["value"] & ~1) + mine - sym["own"]
            else:
                v = abs_value(sym, mine)
            struct.pack_into("<I", code, off, v & 0xFFFFFFFF)
        else:
            raise Unknown("reloc kind %d" % kind)
    # g6t954: a data section of our object (constdata tables) carries relocations of its own (a table of
    # addresses): apply them to the blob, as the loader would, or the table reads as zero
    done = set()
    while True:
        todo = [s for s in secoff if s not in done]
        if not todo:
            break
        for s in todo:
            done.add(s)
            for off, (kind, sym) in obj.relocs.get(s, {}).items():
                if kind == match.R_ARM_ABS32 and "own" not in sym and secoff[s] + off + 4 <= len(blob):
                    mine, = struct.unpack_from("<I", blob, secoff[s] + off)
                    struct.pack_into("<I", blob, secoff[s] + off, abs_value(sym, mine) & 0xFFFFFFFF)
    s = Side(base, code, targets=targets, local=bytes(blob), name="ours")
    s.unresolved = unresolved
    return s


# ---------------------------------------------------------------- inputs

def ror(v, n):
    n &= 31
    return ((v >> n) | (v << (32 - n))) & 0xFFFFFFFF


def pool_words(code):
    """offsets of the literal pool words (pc-relative ldr / vldr targets) of an ARM body"""
    out = set()
    n = len(code) & ~3
    for off in range(0, n, 4):
        w, = struct.unpack_from("<I", code, off)
        if (w & 0x0F7F0000) == 0x051F0000:      # ldr rX, [pc, #+-imm12]
            d = w & 0xFFF
            t = off + 8 + (d if w & 0x00800000 else -d)
            out.add(t)
        elif (w & 0x0F3F0E00) == 0x0D1F0A00:    # vldr sX/dX, [pc, #+-imm8*4]
            d = (w & 0xFF) * 4
            t = off + 8 + (d if w & 0x00800000 else -d)
            out.add(t)
            if w & 0x100:
                out.add(t + 4)
    return {t for t in out if 0 <= t < n}


def harvest(codes):
    vals = set()
    for code in codes:
        pw = pool_words(code)
        for off in range(0, len(code) & ~3, 4):
            w, = struct.unpack_from("<I", code, off)
            if off in pw:
                if not (0x00100000 <= w < 0x70000000):
                    vals.update((w, (w + 1) & 0xFFFFFFFF, (w - 1) & 0xFFFFFFFF))
            elif (w & 0x0E000000) == 0x02000000 and (w >> 28) != 0xF:
                v = ror(w & 0xFF, 2 * ((w >> 8) & 0xF))
                vals.update((v, (v + 1) & 0xFFFFFFFF, (v - 1) & 0xFFFFFFFF, (-v) & 0xFFFFFFFF))
    return sorted(vals)[:256]


def cmp_consts(codes):
    """the immediates the bodies compare against (cmp / cmn / tst #imm) and their neighbours: the edge inputs"""
    vals = set()
    for code in codes:
        pw = pool_words(code)
        for off in range(0, len(code) & ~3, 4):
            w, = struct.unpack_from("<I", code, off)
            if off not in pw and (w & 0x0FB00000) in (0x03500000, 0x03700000, 0x03100000) and (w >> 28) != 0xF:
                v = ror(w & 0xFF, 2 * ((w >> 8) & 0xF))
                if (w & 0x0FB00000) == 0x03700000:
                    v = (-v) & 0xFFFFFFFF
                vals.update((v, (v + 1) & 0xFFFFFFFF, (v - 1) & 0xFFFFFFFF))
    return sorted(vals)[:96]


FLOATS = [struct.unpack("<I", struct.pack("<f", f))[0] for f in (0.0, 1.0, -1.0, 0.5, 2.0, 100.0, 3.14159, 1e-3, 65536.0, -0.25)]


class Inputs:
    """every fresh value of a run, as a function of (seed, what): the same for both sides"""

    def __init__(self, seed, consts, cmps=()):
        self.seed, self.consts, self.cmps = seed, consts or [0], list(cmps)
        # profile: seed 0 = all zero / null-heavy, seed 1 = pointer-heavy, then mixed
        self.zero = (0.9, 0.05, 0.3, 0.15, 0.5, 0.2)[seed % 6] if seed else 1.0
        self.small = seed % 4 == 3      # a small-number run: counts, flags and the compared constants (loop and boundary cases)

    def rng(self, *what):
        # not hash(): str hashes change per process, and a verdict must be reproducible
        return random.Random(zlib.crc32(repr((self.seed,) + what).encode()))

    def value(self, r, ptr=0.3):
        x = r.random()
        if self.seed == 0:
            return 0
        if x < self.zero * 0.5:
            return 0
        if self.cmps and r.random() < 0.25:
            return r.choice(self.cmps)
        x = r.random()
        if x < ptr:
            return HEAP + (r.randrange(0, 0x0FFFF) << 8)
        if self.small:
            return r.choice(self.cmps) if self.cmps and r.random() < 0.3 else r.choice((0, 1, 1, 2, 3))
        if x < ptr + 0.25:
            return r.choice((1, 1, 2, 3, 4, 5, 7, 8, 16, 0xFF, 0xFFFFFFFF, 0x80000000, 0x7FFFFFFF, 0xFFFF, 0x100))
        if x < ptr + 0.45:
            return r.choice(self.consts)
        if x < ptr + 0.55:
            return r.choice(FLOATS)
        return r.getrandbits(32)

    def page(self, page):
        r = self.rng("page", page)
        if self.seed == 0:
            return bytes(0x1000)
        if self.small:
            return b"".join(struct.pack("<I", self.value(r, 0.15)) for _ in range(0x400))
        if r.random() < 0.3:
            return r.randbytes(0x1000)      # raw bytes: bit tests and narrow loads see every pattern
        return b"".join(struct.pack("<I", self.value(r)) for _ in range(0x400))

    def args(self):
        r = self.rng("args")
        return [self.value(r, 0.85 if i == 0 else 0.45) for i in range(4)]

    def fargs(self):
        r = self.rng("fargs")
        return [r.choice(FLOATS) if r.random() < 0.6 else r.getrandbits(32) for _ in range(16)]

    def ret(self, n):
        r = self.rng("ret", n)
        return self.value(r, 0.3), self.value(r, 0.1), r.choice(FLOATS)


# ---------------------------------------------------------------- emulation

class Memory:
    """the shared model: page bytes by address"""

    def __init__(self, image, inputs):
        self.image, self.inputs = image, inputs
        self.cache = {}

    def page(self, page, local=b""):
        if LOCAL <= page < LOCAL + len(local):
            return local[page - LOCAL:page - LOCAL + 0x1000].ljust(0x1000, b"\0")
        got = self.cache.get(page)
        if got is None:
            got = self.cache[page] = self._page(page)
        return got

    def const(self, addr, n):
        """the image's constant bytes at a canonical address, or None"""
        im = self.image
        if im.name == "code.bin":
            if im.base <= addr and addr + n <= min(im.rw or 1 << 32, im.base + len(im.data)):
                return im.bytes(addr, n)
            return None
        a = addr - OWN
        if 0 <= a and a + n <= len(im.data) and im.segment_kind(a) in (0, 1):
            return im.bytes(a, n)
        return None

    def _page(self, page):
        im = self.image
        buf = bytearray(self.inputs.page(page))
        if im.name == "code.bin":
            lo, hi = im.base, min(im.rw or 1 << 32, im.base + len(im.data))
            a, b = max(lo, page), min(hi, page + 0x1000)
            if a < b:
                buf[a - page:b - page] = im.bytes(a, b - a)
        else:
            a = page - OWN
            if 0 <= a < len(im.data):
                for o in range(0, 0x1000, 0x100):
                    if a + o < len(im.data) and im.segment_kind(a + o) in (0, 1):
                        chunk = bytearray(im.bytes(a + o, 0x100))
                        for k in range(0, len(chunk) & ~3, 4):      # g6t954: a constdata table of addresses reads as the loader fills it
                            v = reloc_value(im, a + o + k)
                            if v is not None:
                                struct.pack_into("<I", chunk, k, v & 0xFFFFFFFF)
                        buf[o:o + len(chunk)] = chunk
        return bytes(buf)


def need_unicorn():
    """unicorn is a venv package ($G6_ROOT/venv; installed on first use)"""
    try:
        import unicorn  # noqa
        return
    except ImportError:
        pass
    if sys.prefix == sys.base_prefix:
        sys.exit(f"behave.py: no unicorn in %s; run it with the venv python ({_G6_ROOT}/venv/bin/python)" % sys.executable)
    import subprocess
    subprocess.run([sys.executable, "-m", "pip", "install", "-q", "unicorn"], check=False)
    import unicorn  # noqa


def run_side(side, mem, inputs, limit=LIMIT):
    """-> (events, covered offsets). events: ('call', targets, [r0-r3], [s0-s15 bits], stores, stackobjs, stackargs),
    ('ret', r0, s0 bits, stores) or ('abort', why)"""
    from unicorn import Uc, UcError, UC_ARCH_ARM, UC_MODE_ARM, UC_HOOK_MEM_READ_UNMAPPED, UC_HOOK_MEM_WRITE_UNMAPPED, \
        UC_HOOK_MEM_FETCH_UNMAPPED, UC_HOOK_MEM_FETCH_PROT, UC_HOOK_MEM_WRITE, UC_HOOK_BLOCK, UC_HOOK_CODE, UC_PROT_READ, \
        UC_PROT_WRITE, UC_PROT_ALL
    import unicorn.arm_const as A
    uc = Uc(UC_ARCH_ARM, UC_MODE_ARM)
    base, code = side.base, side.code
    end = base + len(code)
    p0, p1 = base & ~0xFFF, (end + 0xFFF) & ~0xFFF
    st = {"fetch": None, "pages": 0, "entered": False, "abort": None}
    mapped = set()
    for p in range(p0, p1, 0x1000):
        uc.mem_map(p, 0x1000, UC_PROT_ALL)
        uc.mem_write(p, mem.page(p))
        mapped.add(p)
    uc.mem_write(base, code)
    if end < p1:
        # a body that falls through its end (the game's NOP tail call into the next function) must stop there: a translated
        # block would run on into the neighbour; an undefined word traps at the body's end
        uc.mem_write(end, struct.pack("<I", 0xE7F000F0))
    uc.mem_map(STK_LO, STK_HI - STK_LO, UC_PROT_READ | UC_PROT_WRITE)
    r = inputs.rng("stackargs")
    uc.mem_write(SP0, b"".join(struct.pack("<I", inputs.value(r, 0.4)) for _ in range(16)))
    uc.reg_write(A.UC_ARM_REG_C1_C0_2, uc.reg_read(A.UC_ARM_REG_C1_C0_2) | (0xF << 20))
    uc.reg_write(A.UC_ARM_REG_FPEXC, 0x40000000)
    cov = set()
    stores, stackw, fresh = {}, {}, {}

    def on_unmapped(uc, access, address, size, value, user):
        for p in {address & ~0xFFF, (address + max(size, 1) - 1) & ~0xFFF}:
            if p in mapped:
                continue
            if st["pages"] >= MAXPAGES or p >= 0xFFFF0000:
                st["abort"] = "mem"
                return False
            try:
                uc.mem_map(p, 0x1000, UC_PROT_READ | UC_PROT_WRITE)
            except UcError:
                st["abort"] = "map"
                return False
            uc.mem_write(p, mem.page(p, side.local))
            mapped.add(p)
            st["pages"] += 1
        return True

    def on_fetch(uc, access, address, size, value, user):
        st["fetch"] = address
        return False

    def on_write(uc, access, address, size, value, user):
        value &= (1 << (8 * size)) - 1
        tgt = stackw if STK_LO <= address < SP0 else stores
        if tgt is stackw:
            for i in range(size):
                fresh[address + i] = 1
        if size == 4 and (is_stack(value) or is_soft(value)):
            for i in range(4):
                tgt[address + i] = ("p", i, value)
        else:
            for i in range(size):
                tgt[address + i] = (value >> (8 * i)) & 0xFF

    def on_block(uc, address, size, user):
        if not (base <= address < end) or (address == base and st["entered"]):
            st["fetch"] = address
            uc.emu_stop()
            return
        st["entered"] = True

    conds = {o: code[o + 3] >> 4 for o in range(0, len(code) & ~3, 4) if (code[o + 3] >> 4) < 14}
    CPSR = A.UC_ARM_REG_CPSR

    def on_code(uc, address, size, user):
        # an instruction counts as run only when its condition held (a conditional store that never fired is not covered)
        off = address - base
        c = conds.get(off)
        st["last"] = off
        if c is None or cond_holds(c, uc.reg_read(CPSR)):
            cov.add(off)

    uc.hook_add(UC_HOOK_MEM_READ_UNMAPPED | UC_HOOK_MEM_WRITE_UNMAPPED, on_unmapped)
    uc.hook_add(UC_HOOK_MEM_FETCH_UNMAPPED | UC_HOOK_MEM_FETCH_PROT, on_fetch)
    uc.hook_add(UC_HOOK_MEM_WRITE, on_write)
    uc.hook_add(UC_HOOK_BLOCK, on_block, begin=p0, end=p1 - 1)
    uc.hook_add(UC_HOOK_CODE, on_code, begin=base, end=end - 1)
    R = [A.UC_ARM_REG_R0, A.UC_ARM_REG_R1, A.UC_ARM_REG_R2, A.UC_ARM_REG_R3]
    S = [A.UC_ARM_REG_S0 + i for i in range(16)]
    for reg, v in zip(R, inputs.args()):
        uc.reg_write(reg, v)
    fa = inputs.fargs()
    for i in range(0, 16, 2):
        uc.reg_write(A.UC_ARM_REG_D0 + i // 2, fa[i] | (fa[i + 1] << 32))
    for i, reg in enumerate((A.UC_ARM_REG_R4, A.UC_ARM_REG_R5, A.UC_ARM_REG_R6, A.UC_ARM_REG_R7, A.UC_ARM_REG_R8, A.UC_ARM_REG_R9,
                             A.UC_ARM_REG_R10, A.UC_ARM_REG_R11, A.UC_ARM_REG_R12)):
        uc.reg_write(reg, 0xCA110000 + i)
    uc.reg_write(A.UC_ARM_REG_SP, SP0)
    uc.reg_write(A.UC_ARM_REG_LR, RET)
    events = []
    pc, left, ncall = base, limit, 0

    def sregs():
        out = []
        for i in range(8):
            d = uc.reg_read(A.UC_ARM_REG_D0 + i)
            out += [d & 0xFFFFFFFF, d >> 32]
        return out

    def take_stores():
        got = dict(stores)
        stores.clear()
        return got

    def run_of(p, cap=64):
        # the bytes written so far in the window at p (offset, value): holes (padding, unset fields) do not end it
        return tuple((o, stackw[p + o]) for o in range(min(cap, SP0 - p)) if (p + o) in stackw)

    while True:
        st["fetch"] = None
        try:
            uc.emu_start(pc, 0, 0, left)
        except UcError as e:
            if st["fetch"] is None and uc.reg_read(A.UC_ARM_REG_PC) == end and not st["abort"]:
                st["fetch"] = end
            if st["fetch"] is None:
                events.append(("abort", st["abort"] or "fault:%s@%X" % (e, uc.reg_read(A.UC_ARM_REG_PC) - base)))
                break
        t = st["fetch"]
        if t is None:
            events.append(("abort", "limit"))
            break
        if (t & ~1) == RET:
            events.append(("ret", uc.reg_read(A.UC_ARM_REG_R0), sregs()[0], take_stores(), uc.reg_read(A.UC_ARM_REG_R1)))
            break
        regs = [uc.reg_read(x) for x in R]
        sp = uc.reg_read(A.UC_ARM_REG_SP)
        objs = [run_of(v) if (sp <= v < SP0) else None for v in regs]
        # outgoing stack arguments: the bytes at sp written since the previous call (a callee owns its argument
        # slots, so the caller stores them again for every call)
        outgoing = tuple((o, stackw[sp + o]) for o in range(32) if (sp + o) in fresh)
        fresh.clear()
        events.append(("call", side.target(t), regs, sregs(), take_stores(), objs, outgoing,
                       (t & ~1, bool(uc.reg_read(A.UC_ARM_REG_CPSR) & 0x20)), sp, st.get("last", -1)))
        if len(events) > 400:
            events.append(("abort", "calls"))
            break
        if getattr(side, "noreturn", None) and (set(events[-1][1]) | {t & ~1}) & side.noreturn:
            # g6t1000: a noreturn callee (an assert) never comes back: the game body need not save lr around it, so
            # a returning stub would send the game into a loop while our draft returns; the call itself was recorded
            if getattr(side, "noreturn_void", None) and (set(events[-1][1]) | {t & ~1}) & side.noreturn_void:
                e = events[-1]
                events[-1] = e[:2] + ([0, 0, 0, 0], [0] * 16) + e[4:]
            events.append(("abort", "noreturn"))
            break
        r0, r1, f0 = inputs.ret(ncall)
        uc.reg_write(A.UC_ARM_REG_R0, r0)
        uc.reg_write(A.UC_ARM_REG_R1, r1)
        for i, reg in enumerate((A.UC_ARM_REG_R2, A.UC_ARM_REG_R3, A.UC_ARM_REG_R12)):
            uc.reg_write(reg, JUNK + ncall * 16 + i)
        uc.reg_write(A.UC_ARM_REG_D0, f0 | ((JUNK + ncall * 16 + 1) << 32))
        for i in range(1, 8):
            uc.reg_write(A.UC_ARM_REG_D0 + i, (JUNK + ncall * 16 + 2 * i) | ((JUNK + ncall * 16 + 2 * i + 1) << 32))
        ncall += 1
        lr = uc.reg_read(A.UC_ARM_REG_LR)
        uc.reg_write(A.UC_ARM_REG_CPSR, uc.reg_read(A.UC_ARM_REG_CPSR) & ~0x20)
        pc = lr & ~1
        st["entered"] = True
        if pc == RET:
            events.append(("ret", r0, f0, take_stores(), r1))
            break
    return events, cov


def cond_holds(c, cpsr):
    n, z, cf, v = cpsr >> 31 & 1, cpsr >> 30 & 1, cpsr >> 29 & 1, cpsr >> 28 & 1
    r = (z, cf, n, v, cf and not z, n == v, n == v and not z)[c >> 1]
    return bool(r) != bool(c & 1)


def is_junk(v):
    return (v & 0xFFFF0000) == JUNK


# ---------------------------------------------------------------- comparison

ARGS = frozenset(["r0", "r1", "r2", "r3"] + ["s%d" % i for i in range(16)])


class Arity:
    """which of r0-r3 / s0-s15 a game function reads before it writes them (its register arguments, a lower bound):
    a short path walk over the callee's own code; nested direct calls pass on what is still unwritten.
    maybe() = the registers the walk could not follow to a read or a write (a tail call through a register or an import stub, a
    switch table, a virtual call, the depth or step limit, a pushed argument register when the stack is read); a register in
    neither set is proven unread on every path. What capstone does not report as read is in maybe() too (_unreported)"""

    def __init__(self, image, listed=True):
        import capstone
        self.cs = capstone
        self.listed = listed        # False = the pre-g6t993 walk (load-multiple lists not written), for behaverule.stale
        self.image, self.memo = image, {}
        self.arm = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
        self.thumb = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB)
        self.arm.detail = self.thumb.detail = True
        self.code_bin = None

    def where(self, addr):
        """(image, its address) of a canonical code address, or None"""
        im = self.image
        if im.name == "code.bin":
            return (im, addr) if im.in_text(addr) else None
        if addr >= OWN:
            t = addr - OWN
            return (im, t) if t < len(im.data) and im.in_code(t) else None
        if self.code_bin is None:
            import match
            if ("code.bin", im.version) not in match._images:
                match._images["code.bin", im.version] = match.config.Image("code.bin", im.version)
            self.code_bin = match._images["code.bin", im.version]
        return (self.code_bin, addr) if self.code_bin.in_text(addr) else None

    def live(self, addr, thumb=False, depth=0):
        return self.reads(addr, thumb, depth)[0]

    def maybe(self, addr, thumb=False, depth=0):
        return self.reads(addr, thumb, depth)[1]

    def reads(self, addr, thumb=False, depth=0):
        """(registers read before they are written, registers that may be read)"""
        key = (addr, thumb)
        if key in self.memo:
            return self.memo[key]
        self.memo[key] = (frozenset(), ARGS)        # a cycle of calls: not followed
        at = self.where(addr)
        out = self._walk(at[0], at[1], addr, thumb, depth) if at else (frozenset(), ARGS)
        self.memo[key] = out
        return out

    def _names(self, ins, regs):
        out = set()
        for r in regs:
            n = ins.reg_name(r)
            if n and n[0] == "d" and n[1:].isdigit():
                out.update(("s%d" % (2 * int(n[1:])), "s%d" % (2 * int(n[1:]) + 1)))
            elif n:
                out.add(n)
        return out

    def _listed(self, ins):
        """g6t993: the registers a load-multiple (ldm/vldm/pop/vpop) writes; capstone's regs_access leaves its list out
        (vldmia r0, {s3, s4} wrote nothing, so a later read of s4 made it a 'live argument' of every caller up the chain)"""
        m = ins.mnemonic
        if not self.listed:
            return set()
        if m.startswith(("ldm", "vldm")):
            ops = ins.operands[1:]
        elif m.startswith(("pop", "vpop")):
            ops = ins.operands
        else:
            return set()
        A = self.cs.arm
        return self._names(ins, [o.reg for o in ops if o.type == A.ARM_OP_REG])

    def _unreported(self, ins, rd, wr):
        """g6t1509: argument registers this instruction may read although capstone's regs_access does not say so: a shift amount
        (add r1, r1, r2, lsl r0), the list of vstm / a conditional stmdb, uxtab / pkhbt / usat's operand, the accumulator of a
        long multiply, the arguments of an svc"""
        m = ins.mnemonic
        if m.startswith("svc"):
            return ARGS
        named = set()
        for r in re.findall(r"\b[rsd]\d+\b", ins.op_str):
            named |= {"s%d" % (2 * int(r[1:])), "s%d" % (2 * int(r[1:]) + 1)} if r[0] == "d" else {r}
        if not m.startswith(("smlal", "umlal", "umaal", "smlsl", "vmla", "vmls", "vnmla", "vnmls")):
            named -= wr
        return (named - rd) & ARGS

    def proven(self, addr):
        """is addr the start of an ARM function? An import stub's target has lost its Thumb bit: walked as ARM it proves nothing"""
        import functable
        import match
        if ("proven", addr) in self.memo:
            return self.memo["proven", addr]
        at = self.where(addr)
        main = match.untranslate(*at) if at else None       # the table is keyed by the v1.4 address
        e = functable.table().get(prog_of(at[0]), {}).get(main) if main is not None else None
        self.memo["proven", addr] = e is not None and e[2] == "arm"
        return self.memo["proven", addr]

    def _walk(self, im, a0, c0, thumb, depth):
        cs = self.cs
        md = self.thumb if thumb else self.arm
        live, maybe, pushed, stack, seen, budget = set(), set(), set(), False, set(), 1000
        work = [(a0, frozenset(), frozenset())]     # cw: (register, condition) written since the flags last changed
        A = cs.arm
        while work and budget > 0:
            pc, written, cw = work.pop()
            while budget > 0:
                if (pc, written, cw) in seen:
                    break
                seen.add((pc, written, cw))
                budget -= 1
                try:
                    ins = next(md.disasm(im.bytes(pc, 4), pc), None)
                except Exception:       # noqa
                    ins = None
                if ins is None:
                    maybe |= ARGS - written     # left the code we can read (a tail call out of the image)
                    break
                try:
                    rd, wr = ins.regs_access()
                except Exception:       # noqa
                    maybe |= ARGS - written
                    break
                rd, wr = self._names(ins, rd), self._names(ins, wr)
                wr |= self._listed(ins)
                always = ins.cc in (A.ARM_CC_AL, A.ARM_CC_INVALID)
                # vldrge s1 / blge f, ldrhs r3 / strhs r3: written under this same condition, so not the caller's value
                done = written if always else written | {r for r, c in cw if c == ins.cc}
                maybe |= self._unreported(ins, rd, wr) - done
                if not ins.mnemonic.startswith(("push", "stmdb", "vpush")):
                    live |= (rd & ARGS) - done
                elif "sp" not in wr:
                    maybe |= (rd & ARGS) - done     # stmdb r4!, {r0, r1}: a store, not a push
                else:
                    pushed |= (rd & ARGS) - done
                # the stack is read (or its address taken): a pushed argument register may be a variadic or spilled argument;
                # without such a read it is only a filler (push {r3, lr})
                if "sp" in rd and "sp" not in wr and "pc" not in wr or ins.mnemonic.startswith("pop") and "pc" not in wr and wr & ARGS:
                    stack = True
                nxt = pc + ins.size
                if ins.id in (A.ARM_INS_B, A.ARM_INS_CBZ, A.ARM_INS_CBNZ) and ins.operands and ins.operands[-1].type == A.ARM_OP_IMM:
                    work.append((ins.operands[-1].imm & 0xFFFFFFFF, frozenset(done), cw))
                    if always and ins.id == A.ARM_INS_B:
                        break
                    pc = nxt
                    continue
                if ins.id in (A.ARM_INS_BL, A.ARM_INS_BLX):
                    if ins.operands and ins.operands[0].type == A.ARM_OP_IMM and depth < 2:
                        t = ins.operands[0].imm & 0xFFFFFFFF
                        sub_thumb = thumb != (ins.id == A.ARM_INS_BLX)
                        if (t + (c0 - a0), sub_thumb) != (c0, thumb):       # a call of itself reads what the walk reads
                            sub, sub_maybe = self.reads(t + (c0 - a0), sub_thumb, depth + 1)
                            live |= sub - done
                            maybe |= sub_maybe - done
                    else:
                        maybe |= ARGS - done
                    if always:
                        if not pushed or stack:
                            break
                        written = ARGS      # the call used them up; walk on only to see whether a pushed one is read back
                    pc, cw = nxt, frozenset()
                    continue
                if "pc" in wr or ins.id == A.ARM_INS_BX:
                    if not ((ins.mnemonic.startswith(("pop", "ldm")) and "sp" in rd) or (ins.id == A.ARM_INS_BX and ins.op_str == "lr")
                            or (ins.id == A.ARM_INS_MOV and "lr" in rd)):      # not a return
                        maybe |= ARGS - done        # a tail call through a register or an import stub, a switch table
                    if always:
                        break
                    pc = nxt
                    continue
                if always:
                    written = written | (wr & ARGS)
                else:
                    cw = cw | {(r, ins.cc) for r in wr & ARGS}
                if ins.update_flags or wr & {"cpsr", "apsr_nzcv"} or ins.mnemonic.startswith("msr"):
                    cw = frozenset()
                pc = nxt
        if stack:
            maybe |= pushed
        if budget <= 0:
            maybe = ARGS
        return frozenset(live), frozenset(maybe - live)


class Compare:
    def __init__(self, mem, gside, oside, void=False, arity=None):
        self.mem, self.g, self.o, self.void, self.arity = mem, gside, oside, void, arity
        self.flags = set()
        self.soft = None
        self.at = ""        # g6t919: the diverging call (callee, direct or indirect, the registers it reads, both sites)

    def veq(self, a, b):
        """a game value against ours"""
        if a == b:
            return True
        if is_stack(a) and is_stack(b):
            return True
        if LOCAL <= b < LOCAL + len(self.o.local):
            ours = self.o.local[b - LOCAL:b - LOCAL + 16]
            theirs = self.mem.const(a, len(ours))
            if theirs is not None and theirs == ours:
                return True
        if is_soft(a) or is_soft(b):
            self.soft = "soft address %08X / %08X" % (a, b)
        return False

    def beq(self, a, b):
        if isinstance(a, tuple) or isinstance(b, tuple):
            if isinstance(a, tuple) and isinstance(b, tuple):
                if a[2] != b[2] and is_stack(a[2]) and is_stack(b[2]):
                    self.flags.add("stackptr")      # which stack object: the frames differ, not comparable
                return a[1] == b[1] and self.veq(a[2], b[2])
            return False
        return a == b

    def stores(self, a, b):
        if a.keys() != b.keys():
            d = sorted(set(a) ^ set(b))[0]
            return "store at %08X only in %s" % (d, "the game" if d in a else "ours")
        for k in sorted(a):
            if not self.beq(a[k], b[k]):
                return "store at %08X: %s / %s" % (k, _bv(a[k]), _bv(b[k]))
        return None

    def run(self, ge, oe):
        """first divergence (event index, kind, detail) or None"""
        for i, (g, o) in enumerate(zip(ge, oe)):
            if g[0] == "abort" or o[0] == "abort":
                if g[0] != o[0] or (g[1] != o[1] and "noreturn" in (g[1], o[1])):
                    return (i, "abort", "%s / %s" % (g[1] if g[0] == "abort" else g[0], o[1] if o[0] == "abort" else o[0]))
                return None
            sg, so = (g[4] if g[0] == "call" else g[3]), (o[4] if o[0] == "call" else o[3])
            if g[0] != o[0]:
                why = self.stores(sg, so)
                if why:
                    return (i, "stores", why)
                return (i, "calls", "%s / %s" % (_ev(g), _ev(o)))
            why = self.stores(sg, so)
            if why:
                return (i, "stores", why)
            if g[0] == "ret":
                if not self.void and not self.veq(g[1], o[1]):
                    return (i, "ret", "r0 %08X / %08X" % (g[1], o[1]))
                if g[2] != o[2]:
                    self.flags.add("fret")
                if g[4] != o[4] and not self.veq(g[4], o[4]):
                    self.flags.add("ret1")      # r1: the high half of a 64-bit result or a leftover, not known which
                continue
            if not (set(g[1]) & set(o[1])) and not any(self.veq(t, o[1][-1]) for t in g[1]):
                self.at = "callee=%08X/%08X g+%X o+%X" % (g[1][0], o[1][0], g[9], o[9])
                return (i, "calltarget", "%08X / %08X" % (g[1][0], o[1][0]))
            # a register is an argument only when the game's callee reads it before writing it; any other
            # difference (a leftover temporary, or an argument we could not prove) is a weak flag, never equal
            live, unread = frozenset(), frozenset()       # unread: proven, not only "no read seen"
            if self.arity:
                direct = g[1][0] if g[1][0] != g[7][0] else None       # an import stub: the function it imports
                live, maybe = self.arity.reads(direct, False) if direct is not None else self.arity.reads(g[7][0], g[7][1])
                unread = ARGS - live - maybe if direct is None or self.arity.proven(direct) else frozenset()
                if len(g[1]) == 1 and self.arity.where(g[7][0]) is None:
                    live, unread = frozenset(["r0"]), frozenset()       # an indirect call (a virtual method, a callback): r0 is its object
            gw = struct.unpack_from("<I", self.g.code, g[9])[0] if 0 <= g[9] <= len(self.g.code) - 4 else 0
            ind = (gw >> 25) & 7 != 5       # the game's call instruction is not b/bl imm: through a register (virtual, callback)
            self.at = "callee=%08X%s live=%s g+%X o+%X" % (g[1][0], "*" if ind else "", "".join(sorted(x for x in live if x[0] == "r")) + "".join(sorted(x for x in live if x[0] == "s")), g[9], o[9])
            for n, (a, b) in enumerate(zip(g[2], o[2])):
                if is_stack(a) and is_stack(b) and a - g[8] != b - o[8]:
                    self.flags.add("stackptr")      # two stack objects swapped look the same unless the frames agree
                if not self.veq(a, b):
                    if "r%d" % n in live:
                        return (i, "callargs", "r%d %08X / %08X" % (n, a, b))
                    self.flags.add("arity" if is_junk(a) or is_junk(b) else "args")
            for n, (a, b) in enumerate(zip(g[3], o[3])):
                if a != b:
                    if "s%d" % n in live:
                        return (i, "callargs", "s%d %08X / %08X" % (n, a, b))
                    self.flags.add("farity" if is_junk(a) or is_junk(b) else "fargs")
            for n, (a, b) in enumerate(zip(g[5], o[5])):
                if a is None or b is None:
                    continue
                da, db = dict(a), dict(b)
                # a leftover stack address in a register the callee never reads (g6t1467) is a weak flag, like a leftover scalar
                if "r%d" % n not in unread and all(k in da and k in db for k in range(4)) and not all(self.beq(da[k], db[k]) for k in range(4)):
                    return (i, "stackobj", "r%d -> %s / %s" % (n, _run([da[k] for k in range(4)]), _run([db[k] for k in range(4)])))
                if da.keys() != db.keys() or not all(self.beq(da[k], db[k]) for k in da):
                    self.flags.add("stackobj")
            da, db = dict(g[6]), dict(o[6])
            if da.keys() != db.keys() or not all(self.beq(da[k], db[k]) for k in da):
                self.flags.add("stackargs")
        if len(ge) != len(oe):
            return (min(len(ge), len(oe)), "calls", "event counts %d / %d" % (len(ge), len(oe)))
        return None


def _bv(v):
    return "ptr %08X" % v[2] if isinstance(v, tuple) else "%02X" % v


def _run(vs):
    return " ".join(_bv(v) for v in vs)


def _ev(e):
    if e[0] == "call":
        return "call %08X(%s)" % (e[1][0], ",".join("%X" % v for v in e[2]))
    return "ret %08X" % e[1] if e[0] == "ret" else "abort %s" % e[1]


def instr_offsets(code):
    """offsets of the instruction words of a body: not the literal pool, not the padding after the last one"""
    pw = pool_words(code)
    n = len(code) & ~3
    words = [struct.unpack_from("<I", code, o)[0] for o in range(0, n, 4)]
    # words after a pool start up to the next instruction reached are data: taken as pool when between two pool words
    offs = [o for o in range(0, n, 4) if o not in pw]
    while offs and (words[offs[-1] // 4] in (0, NOP) or (pw and offs[-1] > max(pw))):
        if pw and offs[-1] > max(pw) and words[offs[-1] // 4] not in (0, NOP):
            break
        offs.pop()
    return offs


def compare_sides(image, gside, oside, runs=32, void=False, verbose=False, limit=LIMIT, noreturn=None, noreturn_void_set=None):
    """-> dict(status, kind, detail, run, cov_g, cov_o, flags, runs, aborted)"""
    consts = harvest([gside.code, oside.code])
    cmps = cmp_consts([gside.code, oside.code])
    gi, oi = instr_offsets(gside.code), instr_offsets(oside.code)
    gcov, ocov = set(), set()
    flags, soft = set(), None
    done = aborted = 0
    first = None
    arity = Arity(image)
    gfault = None
    def expand(nr):
        nr = set(nr)
        if gside.canon:
            # a noreturn function that is an import stub (DllKawaigari 0x1C8 -> code.bin): the function it imports too
            for a in list(nr):
                try:
                    nr.update(x for x in gside.canon(a) if x < SYN)
                except Exception:
                    pass
        return frozenset(nr)
    gside.noreturn = oside.noreturn = expand(noreturn_targets(image) if noreturn is None else noreturn)
    gside.noreturn_void = oside.noreturn_void = expand(noreturn_targets(image, noreturn_void()) if noreturn is None
                                                       else (noreturn_void_set or ()))
    for seed in range(runs):
        inputs = Inputs(seed, consts, cmps)
        mem = Memory(image, inputs)
        ge, gc = run_side(gside, mem, inputs, limit)
        oe, oc = run_side(oside, mem, inputs, limit)
        gcov |= gc
        ocov |= oc
        c = Compare(mem, gside, oside, void, arity)
        d = c.run(ge, oe)
        if verbose:
            print("run %d: game %d events (%s), ours %d (%s)%s" % (seed, len(ge), _ev(ge[-1]), len(oe), _ev(oe[-1]), "  DIVERGE %s" % (d,) if d else ""))
        if ge[-1][0] == "abort" and ge[-1][1].startswith(("fault", "map")):
            gfault = gfault or ge[-1][1]      # the emulator could not run the GAME's code on this input: no verdict from it
            aborted += 1
            continue
        if ge[-1][0] == "abort" and oe[-1][0] == "abort" and d is None and not (ge[-1][1] == oe[-1][1] == "noreturn"):
            aborted += 1
            continue
        done += 1
        flags |= c.flags
        if d is not None:
            if c.soft and d[1] in ("calltarget", "callargs", "stores", "ret", "stackobj"):
                soft = soft or (seed, d, c.soft)
                continue
            first = (seed,) + d + (c.at if d[1] in ("callargs", "calltarget", "stackobj") else "",)
            break
    cg = len(gcov & set(gi)) / max(1, len(gi))
    co = len(ocov & set(oi)) / max(1, len(oi))
    res = dict(cov_g=round(cg, 3), cov_o=round(co, 3), flags=",".join(sorted(flags)), runs=done, aborted=aborted, kind="", detail="", run="")
    if first is not None:
        res.update(status="unequal", run=first[0], kind=first[2], detail="ev%d %s" % (first[1], first[3]), at=first[4])
    elif soft is not None:
        res.update(status="unknown", kind="unresolved", detail="run %d %s: %s" % (soft[0], soft[1][1], soft[2]))
    elif done == 0:
        res.update(status="unknown", kind="fault" if gfault else "limit", detail=gfault or "every run aborted")
    elif cg < 1.0 or co < 1.0:
        res.update(status="partial")
    elif flags:
        res.update(status="weak")
    else:
        res.update(status="equal")
    return res


# ---------------------------------------------------------------- rows

def is_void(text, sym):
    """does the draft define the row's function as void (then r0 at return is not compared)"""
    names = [sym] if sym else []
    m = re.search(r"^[ \t]*(?://|/\*)![ \t]*\S+[ \t]+(\S+)", text, re.M)
    if m:
        names.append(m.group(1))
    plain = []
    for n in names:
        plain.append(n)
        q = re.findall(r"\d+([A-Za-z_]\w*)", n) if n.startswith("_Z") else []
        for p in q:
            for k in range(len(p), 0, -1):
                if n.find("%d%s" % (k, p[:k])) >= 0:
                    plain.append(p[:k])
                    break
    for n in plain:
        for m in re.finditer(r"^([^;={}()\n]*?)\b(?:\w+::)*%s\s*\([^;{}]*\)[^;{}]*\{" % re.escape(n), text, re.M):
            head = m.group(1)
            if re.search(r"\bvoid\b", head) and "*" not in head:
                return True
            if head.strip():
                return False
    return False


def game_len(image, addr, main, clen):
    import functable
    module = prog_of(image)
    tab = functable.table().get(module, {})
    entry = tab.get(main)
    if entry is None:
        # a mid-function entry (a row inside another function's span): the game's code runs to that function's end
        below = [s for s in tab if s < main]
        if below and tab[max(below)][0] > main:
            entry = tab[max(below)]
    glen = image.translate_end(entry[0]) - addr if entry else clen
    if entry and glen < clen and not any(s > main for s in tab):
        glen = clen
    if not 0 < glen < 1 << 16:
        glen = clen
    return glen


def check_text(where, text, tmp, runs=32, verbose=False):
    import match
    import difftax
    t0 = time.time()
    src = Path(tmp) / "bh.cpp"
    out = Path(tmp) / "bh.o"
    src.write_text(text, encoding="utf-8", newline="\n")
    try:
        import config
        flags = config.source_flags(src) if hasattr(config, "source_flags") else match.config.DEFAULT_FLAGS
    except Exception:       # noqa
        flags = match.config.DEFAULT_FLAGS
    ok, log = match.compile_source(src, match.config.DEFAULT_CC, flags or match.config.DEFAULT_FLAGS, out)
    tc = time.time() - t0
    base = dict(where=where, status="unknown", kind="", detail="", run="", cov_g="", cov_o="", flags="", runs=0, aborted=0)
    if not ok:
        return dict(base, kind="compile", t=round(tc, 2))
    try:
        image, addr, main, code, relocs, thumb, tcode, found = difftax.pair(where, str(src), str(out))
    except BaseException as e:      # noqa
        return dict(base, kind="pair", detail=type(e).__name__, t=round(tc, 2))
    if thumb or (addr & 1):
        return dict(base, kind="thumb", t=round(tc, 2))
    import functable
    entry = functable.table().get(prog_of(image), {}).get(main)
    if entry is not None and entry[2] != "arm":
        return dict(base, kind="thumb", t=round(tc, 2))
    try:
        gs = game_side(image, addr, game_len(image, addr, main, len(code)))
        obj = match.Object(out)
        os_ = our_side(image, gs.base, code, relocs, obj, gs.canon)
        sym = match.marker_symbol(str(src), where)
        res = compare_sides(image, gs, os_, runs=runs, void=is_void(text, sym), verbose=verbose)
    except Unknown as e:
        return dict(base, kind="link", detail=str(e), t=round(tc, 2))
    except Exception as e:       # noqa
        if verbose:
            import traceback
            traceback.print_exc()
        return dict(base, kind="error", detail="%s: %s" % (type(e).__name__, str(e)[:80]), t=round(time.time() - t0, 2))
    res["where"] = where
    res["t"] = round(time.time() - t0, 2)
    if verbose:
        print("unresolved:", sorted(set(os_.unresolved))[:8])
    return res


COLS = ["where", "status", "kind", "run", "detail", "cov_g", "cov_o", "flags", "runs", "aborted", "t", "key", "v", "at"]


def _row_job(job):
    where, text, key, runs = job
    with tempfile.TemporaryDirectory(prefix="behave_") as tmp:
        try:
            r = check_text(where, text, tmp, runs=runs)
        except BaseException as e:      # noqa
            r = dict(where=where, status="unknown", kind="error", detail="%s: %s" % (type(e).__name__, str(e)[:80]))
    r["key"] = key
    return r


def write_rows(path, rows):
    path = Path(path)
    path.parent.mkdir(parents=True, exist_ok=True)
    with open(path, "w", encoding="utf-8", newline="\n") as f:
        f.write("\t".join(COLS) + "\n")
        for r in rows:
            f.write("\t".join(str(r.get(c, "")).replace("\t", " ").replace("\n", " ") for c in COLS) + "\n")


def pool_map(fn, jobs, n):
    if n <= 1 or len(jobs) <= 1:
        return [fn(j) for j in jobs]
    import multiprocessing
    with multiprocessing.Pool(n) as p:
        return list(p.imap_unordered(fn, jobs, chunksize=4))


def njobs(asked, items):
    import poolsize
    n = poolsize.workers(250, items)
    return max(1, min(asked, n) if asked else n)


def load_rows(args):
    """[(where, text, key)]"""
    if args.job_rows:
        rows = json.load(open(args.job_rows))
        return [(r["where"], r["text"], text_key(r["text"])) for r in rows if r.get("text")]
    import bestof
    bt = bestof.table()
    out = []
    for l in open(args.list, encoding="utf-8").read().splitlines()[1:]:
        w = l.split("\t")[0].strip()
        r = bt.get(w)
        if not r or r["status"] != "differ":
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            out.append((w, text, text_key(text)))
        except OSError:
            continue
    return out


def text_key(text):
    """the draft a verdict belongs to (a verdict is stale once the kept draft's text has another key)"""
    return "%08x" % zlib.crc32(text.encode("utf-8", "replace"))


CACHE = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "behave" / "behave.tsv"


def read_rows(path):
    path = Path(path)
    if not path.exists():
        return []
    ls = path.read_text(encoding="utf-8").splitlines()
    if not ls:
        return []
    cols = ls[0].split("\t")
    return [dict(zip(cols, l.split("\t"))) for l in ls[1:] if l.strip()]


def merge(src, dst=None):
    """a result file's rows into cache/behave/behave.tsv (one row per where, the newest wins); -> rows merged"""
    dst = Path(dst or CACHE)
    new = read_rows(src)
    if not new:
        return 0
    # g6t930: behave.tsv holds the KEPT draft's verdict (one per where); a verdict of any other text (an alternate, or a
    # kept draft that moved since the job was made) goes to memo.tsv keyed (where, key), read by keep rule A (behaverule)
    kept = kept_keys({r["where"] for r in new})
    mine = [r for r in new if kept.get(r["where"]) in (None, r.get("key"))]
    other = [r for r in new if kept.get(r["where"]) not in (None, r.get("key"))]
    have = {r["where"]: r for r in read_rows(dst)}
    for r in mine:
        r["v"] = str(VERSION)
        have[r["where"]] = r
    write_rows(dst, [have[w] for w in sorted(have)])
    if other:
        memo = dst.with_name("memo.tsv")
        hm = {(r["where"], r.get("key")): r for r in read_rows(memo)}
        for r in other:
            r["v"] = str(VERSION)
            hm[(r["where"], r.get("key"))] = r
        write_rows(memo, [hm[k] for k in sorted(hm)])
    return len(new)


def kept_keys(wheres):
    """{where: text key of the kept draft} (bestof table; a missing/unreadable draft is left out = treated as kept)"""
    try:
        import bestof
        bt = bestof.table()
    except Exception:       # noqa: no table (a test): every row is the kept verdict as before
        return {}
    out = {}
    for w in wheres:
        r = bt.get(w)
        if not r:
            continue
        try:
            out[w] = text_key(Path(r["path"]).read_text(encoding="utf-8", errors="replace"))
        except (OSError, KeyError, TypeError):
            continue
    return out


def summary(rows):
    import collections
    c = collections.Counter(r["status"] for r in rows)
    k = collections.Counter((r["status"], r.get("kind", "")) for r in rows if r["status"] in ("unequal", "unknown"))
    return "rows %d: %s | %s" % (len(rows), " ".join("%s %d" % x for x in c.most_common()),
                                 " ".join("%s/%s %d" % (a, b, n) for (a, b), n in k.most_common()))


# ---------------------------------------------------------------- mutants

def mutants(code, per, rng):
    """[(kind, offset, mutated code)] of an ARM body: flipped constants, dropped stores, swapped argument registers"""
    pw = pool_words(code)
    n = len(code) & ~3
    W = [struct.unpack_from("<I", code, o)[0] for o in range(0, n, 4)]
    cands = {"const": [], "dropstore": [], "dropstack": [], "swapargs": []}
    ins = set(instr_offsets(code))
    for i, w in enumerate(W):
        off = i * 4
        if off in pw:
            if not (0x00100000 <= w < 0x70000000) and w:
                cands["const"].append((off, [(off, w ^ 1)]))
            continue
        if off not in ins or (w >> 28) == 0xF:
            continue
        op = (w >> 21) & 0xF
        if (w & 0x0E000000) == 0x02000000 and ((w >> 12) & 0xF) != 15 and ((w >> 16) & 0xF) not in (13, 15) and op not in (8, 9):
            cands["const"].append((off, [(off, w ^ 1)]))
        is_str = (w & 0x0C100000) == 0x04000000 or ((w & 0x0E100090) == 0x00000090 and (w & 0x60) == 0x20 and (w & 0x01000000)) \
            or (w & 0x0F300E00) == 0x0D000A00
        if is_str and not (w & 0x00200000 and (w & 0x0C000000) == 0x04000000):     # no writeback forms
            base = (w >> 16) & 0xF
            cands["dropstack" if base == 13 else "dropstore"].append((off, [(off, (w & 0xF0000000) | (NOP & 0x0FFFFFFF))]))
        if (w & 0x0F000000) == 0x0B000000:
            # the two nearest earlier instructions that write distinct r0-r3 (mov/ldr/dp with Rd), no branch between
            found = []
            for j in range(i - 1, max(-1, i - 7), -1):
                x = W[j]
                if j * 4 in pw or (x & 0x0E000000) == 0x0A000000 or (x >> 28) != 0xE:
                    break
                dp = (x & 0x0C000000) == 0 and (x & 0x0FC000F0) != 0x00000090 and ((x >> 21) & 0xF) not in (8, 9, 10, 11)
                ld = (x & 0x0C500000) == 0x04100000 and not (x & 0x00200000) and (x & 0x01000000)
                if (dp or ld) and ((x >> 12) & 0xF) < 4:
                    found.append(j)
                if len(found) == 2:
                    break
            if len(found) == 2:
                a, b = found[1], found[0]
                ra, rb = (W[a] >> 12) & 0xF, (W[b] >> 12) & 0xF
                reads_b = {(W[b] >> 16) & 0xF, W[b] & 0xF}
                between = [W[k] for k in range(a + 1, b)]
                if ra != rb and ra not in reads_b and rb not in {(W[a] >> 16) & 0xF, W[a] & 0xF} and not between:
                    cands["swapargs"].append((off, [(a * 4, (W[a] & ~0xF000) | (rb << 12)), (b * 4, (W[b] & ~0xF000) | (ra << 12))]))
    out = []
    for kind, lst in cands.items():
        rng.shuffle(lst)
        for off, edits in lst[:per]:
            m = bytearray(code)
            for o, w in edits:
                struct.pack_into("<I", m, o, w)
            out.append((kind, off, bytes(m)))
    return out


def _mut_job(job):
    where, per, runs = job
    import match
    import functable
    out = []
    try:
        image, addr, main = match.locate(where)
        entry = functable.table().get(prog_of(image), {}).get(main)
        if entry is None or entry[2] != "arm":
            return out
        gs = game_side(image, addr, game_len(image, addr, main, entry[1]))
        base = compare_sides(image, gs, Side(gs.base, gs.code, canon=gs.canon, name="ours"), runs=runs, void=False)
        full = base["cov_g"] == 1.0
        for kind, off, code in mutants(gs.code, per, random.Random(zlib.crc32(where.encode()))):
            ms = Side(gs.base, code, canon=gs.canon, name="ours")
            r = compare_sides(image, gs, ms, runs=runs, void=False)
            out.append(dict(where=where, status=r["status"], kind=kind, run=r["run"], detail="%s@%X self=%s %s %s" % (kind, off, base["status"], r["kind"], r["detail"]),
                            cov_g=r["cov_g"], cov_o=r["cov_o"], flags=r["flags"], runs=r["runs"], aborted=r["aborted"], t="", key="full" if full else "part"))
    except BaseException as e:      # noqa
        out.append(dict(where=where, status="unknown", kind="error", detail="%s: %s" % (type(e).__name__, str(e)[:80])))
    return out


# ---------------------------------------------------------------- main

def sample(n, out):
    import bestof
    import workscope
    bt = bestof.table()
    ws = workscope.work_set()
    rows = [r for w, r in bt.items() if r["status"] == "differ" and workscope.canon(w) in ws]
    if not rows:
        rows = [r for w, r in bt.items() if r["status"] == "differ" and workscope.in_work_scope(w)]
    rng = random.Random(880)
    bands = {}
    for r in rows:
        a = int(r.get("aligned") or 0)
        bands.setdefault(0 if a <= 4 else 1 if a <= 16 else 2 if a <= 64 else 3, []).append(r)
    pick = []
    for b in sorted(bands):
        rng.shuffle(bands[b])
        pick += bands[b][:n // len(bands)]
    Path(out).write_text("where\taligned\n" + "".join("%s\t%s\n" % (r["where"], r.get("aligned", "")) for r in pick))
    print("sample: %d of %d work-scope differ rows -> %s" % (len(pick), len(rows), out))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=("row", "run", "mutants", "sample", "merge", "stats"))
    ap.add_argument("list", nargs="?")
    ap.add_argument("--out")
    ap.add_argument("--job-rows")
    ap.add_argument("--offer-dir")
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--runs", type=int, default=32)
    ap.add_argument("--per", type=int, default=3)
    ap.add_argument("--file")
    ap.add_argument("-v", action="store_true")
    args = ap.parse_args()
    t0 = time.time()
    if args.cmd != "sample":
        need_unicorn()
    if args.cmd == "sample":
        return sample(int(args.list), args.out)
    if args.cmd == "merge":
        print("merged %d rows into %s" % (merge(args.list), CACHE))
        return
    if args.cmd == "stats":
        print(summary(read_rows(args.list or CACHE)))
        return
    if args.cmd == "row":
        import bestof
        r = bestof.table().get(args.list)
        text = Path(args.file or r["path"]).read_text(encoding="utf-8", errors="replace")
        with tempfile.TemporaryDirectory(prefix="behave_") as tmp:
            res = check_text(args.list, text, tmp, runs=args.runs, verbose=args.v)
        print("\t".join("%s=%s" % (c, res.get(c, "")) for c in COLS if c != "key"))
        return
    if args.cmd == "mutants":
        wh = [l.split("\t")[0] for l in open(args.list, encoding="utf-8").read().splitlines()[1:] if l.strip()]
        n = njobs(args.jobs, len(wh))
        rows = [r for part in pool_map(_mut_job, [(w, args.per, args.runs) for w in wh], n) for r in part]
        write_rows(args.out, rows)
        import collections
        c = collections.Counter((r["kind"], r.get("key", ""), r["status"]) for r in rows)
        for k in sorted(c):
            print("%-10s %-5s %-8s %d" % (k + (c[k],)))
        print("mutants %d of %d functions, %d workers, %.1f s" % (len(rows), len(wh), n, time.time() - t0))
        return
    rows = load_rows(args)
    n = njobs(args.jobs, len(rows))
    res = pool_map(_row_job, [(w, t, k, args.runs) for w, t, k in rows], n)
    res.sort(key=lambda r: r["where"])
    out = args.out or str(Path(args.offer_dir) / "behave" / "behave.tsv")
    write_rows(out, res)
    if args.offer_dir and not args.out:
        # g6t930: the landing step and take a result dir only with offer/list.tsv or offer/offer.tsv;
        # without this marker a finished behave job (moved to .done) was never pushed nor landed
        mark = Path(args.offer_dir) / "list.tsv"
        if not mark.exists():
            mark.write_text("", encoding="utf-8")
    print(summary(res))
    print("behave: %d rows, %d workers, %.1f s -> %s" % (len(res), n, time.time() - t0, out))


if __name__ == "__main__":
    main()
