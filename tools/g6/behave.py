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
GUIDE = 200             # g6t8301: most run pairs on guided inputs per row (0 = random inputs only)
# g6t8305: a row's work is bounded by what was executed, not by time, so that every machine gets the same verdict. One unit is
# about one instruction (3 us); a run costs its instructions + PAGE_WORK for each page it mapped + RUN_WORK to set up
PAGE_WORK, RUN_WORK = 40, 800
BOUND = 300             # g6t8318: most run pairs on compare boundaries per row, on top of the GUIDE ones
BOUND_WORK = 500000     # and the work they may cost
BOUND_PROBES = 40
DIST = (1000001, 1000002, 1000003, 1000004)     # g6t8318: input profiles where every memory word and argument differs
EQ, UP, DOWN = 1, 2, 4  # g6t8318: compare relations seen at a site: a == b, a == b + 1, a == b - 1 (tst/teq/float: see relation)
RAND_RUNS = 32          # random runs every row gets; the ones asked for beyond these stop at RAND_WORK
RAND_WORK = 400000
GUIDE_WORK = 500000     # probe and guided runs of one row
MAXPAGES = 768          # g6t8305: pages one run may map on demand: a run that returns was seen to map at most 488, and unicorn's time grows
                        # with the square of the mapped regions (3000 pages: 7 s for one run of a loop that walks memory)
JUNK = 0xDEAD0000
NOP = 0xE1A00000
VERSION = 8             # g6t3803: our call of a one-instruction function the linker inlines is that instruction (inlined_calls)
                        # v7: g6t2779: a data_<addr> the draft defines stands at its address (section_place)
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


def one_access(w):
    """is the word one load or store of a register (ldr, str, their byte / halfword / signed / double forms, single-precision VFP)"""
    kind = (w >> 25) & 7
    return kind == 2 or (kind == 3 and not w & 0x10) or (kind == 0 and (w & 0x90) == 0x90 and bool(w & 0x60)) or (kind == 6 and (w >> 8) & 0xF == 0xA)


def place_keys(base, code, canon, callee=None):
    """one key per word of a body, to line two bodies up: a literal pool word None, a call its callee, a branch inside the body or a
    pool load without its distance, else the instruction word. callee: {offset: canonical address} of our unlinked calls"""
    pw, out = pool_words(code), []
    for off in range(0, len(code) & ~3, 4):
        w, = struct.unpack_from("<I", code, off)
        if off in pw:
            out.append(None)
        elif (w & 0x0E000000) == 0x0A000000:
            t = callee.get(off) if callee is not None else None
            if t is None:
                t = base + off + 8 + (((w & 0xFFFFFF) ^ 0x800000) - 0x800000) * 4
            inside = not w & 0x01000000 and base <= t < base + len(code)       # a bl to itself is a call
            out.append((w >> 24, None if inside else canon(t)[0] if canon else t))
        elif (w & 0x0F7F0000) == 0x051F0000:
            out.append((w >> 24, w & 0xF000))
        else:
            out.append(w)
    return out


INDIRECT = 0x012FFF10       # bx / blx of a register, not bx lr


def call_list(keys):
    """how often a body calls what, from its place_keys: direct calls and tail calls by callee, calls through a register by number"""
    import collections
    out = collections.Counter(k[1] for k in keys if isinstance(k, tuple) and k[0] & 0x0E == 0x0A and k[1] is not None)
    out["indirect"] = sum(isinstance(k, int) and (k & 0x0FFFFFD0) == INDIRECT and k & 0xF != 14 for k in keys)
    return out


def inlined_calls(image, code, relocs, game, skip):
    """g6t3803: {offset: word} of our bl to a live function that is one load or store and a return, where the game holds what
    armlink writes there. Only when match's own test says the linker inlines this callee in this program (calltax.live_inline_words:
    match.inlined, under the bl's condition) and the game has exactly that word, as an instruction, at the matching place (the
    two bodies lined up), and only when the two bodies then make the same calls: one wrong getter, one call lost or added
    anywhere, also in code no run reaches, and every call stays. The instruction then runs in the emulator: r0 or the store it
    leaves is compared like the game's (0x0012FE30: ldr r0, [r0, #0xc] for bl 002FFC60)."""
    import calltax
    live = {o: w for o, w in calltax.live_inline_words(image, code, relocs).items() if o not in skip and one_access(w)}
    if not live:
        return {}
    n = len(game.code) // 4
    have = set(struct.unpack_from("<%dI" % n, game.code))
    live = {o: w for o, w in live.items() if w in have}
    if not live:
        return {}
    import difflib
    import match
    gk = place_keys(game.base, game.code, game.canon)
    mk = place_keys(game.base, code, game.canon, {o: canon_name(image, sym["name"])[0] for o, (kind, sym) in relocs.items()
                                                  if kind in match.BRANCHES and sym["name"]})
    calls = {o: mk[o // 4] for o in live}
    for o, w in list(live.items()) + list(skip.items()):
        mk[o // 4] = w
    placed = set()
    for _, b, size in difflib.SequenceMatcher(None, gk, [("ours", i) if k is None else k for i, k in enumerate(mk)],
                                              autojunk=False).get_matching_blocks():      # a pool word lines up with nothing
        placed.update(range(b, b + size))
    for o in [o for o in live if o // 4 not in placed]:
        mk[o // 4] = calls[o]
        del live[o]
    return live if live and call_list(gk) == call_list(mk) else {}


def our_side(image, base, code, relocs, obj, canon=None, game=None):
    """our body linked at base: calls go to slots (base + 0x200000 + 4*i) that stand for the symbol. game: the game's Side, for
    inlined_calls (without it a call of a live one-instruction function stays a call)"""
    import match
    import calltax
    code = bytearray(code)
    targets, unresolved = {}, []
    secoff, blob = {}, bytearray()
    places = {}
    subst = calltax.inline_words(image, bytes(code), relocs)
    for off in calltax.nop_offsets(image, bytes(code), relocs):
        subst.setdefault(off, (int.from_bytes(code[off:off + 4], "little") & 0xF0000000) | (NOP & 0x0FFFFFFF))
    if game is not None:
        subst.update(inlined_calls(image, bytes(code), relocs, game, subst))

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

    def __init__(self, seed, consts, cmps=(), over=None):
        self.seed, self.consts, self.cmps = seed, consts or [0], list(cmps)
        self.over = over or {}          # g6t8301: guided values by source key (see Probe); the same for both sides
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
        if self.seed in DIST:       # g6t8318: nonzero and different everywhere, so a wrong member or swapped value shows
            v = r.getrandbits(32) | 0x01010101
            return HEAP | (v & 0x0FFFFF00) | (v & 0xFF) if self.seed & 1 else v & 0x7FFFFFFF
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
        buf = self._seeded(page)
        hits = [(k[1], k[2], v) for k, v in self.over.items() if k[0] == "mem" and k[1] & ~0xFFF == page]
        if hits:
            buf = bytearray(buf)
            for a, n, v in hits:
                o = a - page
                buf[o:o + n] = (v & ((1 << 8 * n) - 1)).to_bytes(n, "little")[:0x1000 - o]
            buf = bytes(buf)
        return buf

    def stackargs(self):
        r = self.rng("stackargs")
        return [self.over.get(("stk", 4 * i), v) for i, v in enumerate([self.value(r, 0.4) for _ in range(16)])]

    def _seeded(self, page):
        r = self.rng("page", page)
        if self.seed == 0:
            return bytes(0x1000)
        if self.seed in DIST:
            return b"".join(struct.pack("<I", self.value(r)) for _ in range(0x400))
        if self.small:
            return b"".join(struct.pack("<I", self.value(r, 0.15)) for _ in range(0x400))
        if r.random() < 0.3:
            return r.randbytes(0x1000)      # raw bytes: bit tests and narrow loads see every pattern
        return b"".join(struct.pack("<I", self.value(r)) for _ in range(0x400))

    def args(self):
        r = self.rng("args")
        got = [self.value(r, 0.85 if i == 0 else 0.45) for i in range(4)]
        return [self.over.get(("arg", i), v) for i, v in enumerate(got)]

    def fargs(self):
        r = self.rng("fargs")
        got = [r.choice(FLOATS) if r.random() < 0.6 else r.getrandbits(32) for _ in range(16)]
        return [self.over.get(("farg", i), v) for i, v in enumerate(got)]

    def ret(self, n):
        r = self.rng("ret", n)
        got = self.value(r, 0.3), self.value(r, 0.1), r.choice(FLOATS)
        return tuple(self.over.get(("ret", n, i), v) for i, v in enumerate(got))


# ---------------------------------------------------------------- emulation

class Memory:
    """the shared model: page bytes by address"""

    def __init__(self, image, inputs):
        self.image, self.inputs = image, inputs
        self.cache = {}
        self.work = 0       # g6t8305: units spent by the runs on this model, both sides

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


def cmp_sites(code, offs):
    """g6t8318: {offset: word} of the instructions that compare two values: cmp/cmn/tst/teq, subs/rsbs/adds/ands/movs, vcmp"""
    out = {}
    for o in offs:
        if o + 4 > len(code):
            continue
        w, = struct.unpack_from("<I", code, o)
        if w >> 28 == 15:
            continue
        if (w & 0x0FBE0F50) == 0x0EB40A40:          # vcmp{e}.f32, against a register or 0.0
            out[o] = w
        elif (w & 0x0C000000) == 0 and not ((w & 0x02000000) == 0 and (w & 0x90) == 0x90) and w & 0x00100000:
            if (w >> 21) & 15 in (0, 2, 3, 4, 8, 9, 10, 11, 13) and ((w >> 12) & 15 != 15 or (w >> 21) & 15 in (8, 9, 10, 11)):
                out[o] = w
    return out


def operands(uc, base, off, w):
    """g6t8318: (kind, a, b) that the compare instruction W is about to compare"""
    def reg(i):
        return base + off + 8 if i == 15 else uc.reg_read(_REGS()[i])

    def vreg(i):
        d = uc.reg_read(_A().UC_ARM_REG_D0 + i // 2)
        return (d >> 32) if i & 1 else d & 0xFFFFFFFF
    rn, rd, rm = (w >> 16) & 15, (w >> 12) & 15, w & 15
    if (w & 0x0FBE0F50) == 0x0EB40A40:
        return "fcmp", vreg((rd << 1) | ((w >> 22) & 1)), 0 if w & 0x10000 else vreg((rm << 1) | ((w >> 5) & 1))
    code = (w >> 21) & 15
    if w & 0x02000000:
        v2 = ror(w & 0xFF, 2 * ((w >> 8) & 15))
    else:
        amount = reg((w >> 8) & 15) & 0xFF if w & 0x10 else (w >> 7) & 31
        v2 = 0 if w & 0x10 and amount > 31 else Probe.shifted(reg(rm), (w >> 5) & 3, amount)
    if code == 13:
        return "cmp", v2, 0
    if code == 3:
        return "cmp", v2, reg(rn)
    return {0: "tst", 2: "cmp", 4: "cmn", 8: "tst", 9: "teq", 10: "cmp", 11: "cmn"}[code], reg(rn), v2


def relation(kind, a, b):
    """g6t8318: which side of the boundary one execution was on. tst/teq know only equal (zero) and not"""
    if kind == "fcmp":
        x, y = _f(a), _f(b)
        return EQ if x == y else UP if x > y else DOWN if x < y else 0
    if kind == "tst":
        return EQ if not a & b else UP | DOWN
    if kind == "teq":
        return EQ if a == b else UP | DOWN
    d = (a + b if kind == "cmn" else a - b) & 0xFFFFFFFF
    return EQ if d == 0 else UP if d == 1 else DOWN if d == 0xFFFFFFFF else 0


def at_boundary(seen):
    """g6t8318: a compare counts as tried at its boundary when it ran with equal values and with values one apart (a chain of
    compares can rule out one of the two neighbours, so one is enough)"""
    return bool(seen & EQ and seen & (UP | DOWN))


def run_side(side, mem, inputs, limit=LIMIT, probe=None, sites=None, seen=None, wrote=None):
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
    st = {"fetch": None, "pages": 0, "entered": False, "abort": None, "ran": 0}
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
    uc.mem_write(SP0, b"".join(struct.pack("<I", v) for v in inputs.stackargs()))
    outs = [(k, v) for k, v in inputs.over.items() if k[0] == "out"]
    frame_top = SP0 - saved_bytes(code)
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
        st["ran"] += 1
        if c is None or cond_holds(c, uc.reg_read(CPSR)):
            cov.add(off)
            if sites and off in sites and seen.get(off) != 7:
                seen[off] = seen.get(off, 0) | relation(*operands(uc, base, off, sites[off]))
        if probe:
            probe.step(uc, off)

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
        for k, v in outs:       # g6t8301: a guided out value: the callee writes it through the stack pointer it was given
            if k[1] == ncall:
                a = regs[k[2]] + k[3]
                # g6t8318: another pointer of this call lying between is another local: what is at this offset from the first one
                # is this side's frame layout, not the callee's object (0x004D572C)
                if is_stack(regs[k[2]]) and sp <= a and a + k[4] <= frame_top and not any(regs[k[2]] < v <= a for v in regs):
                    uc.mem_write(a, (v & ((1 << 8 * k[4]) - 1)).to_bytes(k[4], "little"))
                    if wrote is not None:
                        wrote.add(k)
        if probe:
            probe.call(ncall, regs, events[-1][1], (r0, r1, f0))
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
    mem.work += st["ran"] + PAGE_WORK * st["pages"] + RUN_WORK
    # g6t8305: the hook thunks are cyclic garbage that keeps the engine (and all it mapped) alive until a collection: close it now
    uc._Uc__finalizer()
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


def switch_words(words):
    """offsets of the address words of armcc's switch tables (cmp rN, #k; ldr{ls,lo} pc, [pc, rN, lsl #2]; b default;
    table): data, never run (g6t8301)"""
    out = set()
    for i, w in enumerate(words):
        if (w & 0x0FFFFFF0) != 0x079FF100 or w >> 28 not in (3, 9):
            continue
        for back in (1, 2, 3):
            c = words[i - back] if i >= back else 0
            if (c & 0x0FF00000) == 0x03500000 and (c >> 16) & 15 == w & 15:
                k = ror(c & 0xFF, 2 * ((c >> 8) & 15)) + (w >> 28 == 9)
                if k <= 4096 and i + 2 + k <= len(words):
                    out.update(4 * j for j in range(i + 2, i + 2 + k))
                break
    return out


def instr_offsets(code):
    """offsets of the instruction words of a body: not the literal pool, not the padding after the last one"""
    pw = pool_words(code)
    n = len(code) & ~3
    words = [struct.unpack_from("<I", code, o)[0] for o in range(0, n, 4)]
    # words after a pool start up to the next instruction reached are data: taken as pool when between two pool words
    table = switch_words(words)
    offs = [o for o in range(0, n, 4) if o not in pw and o not in table]
    while offs and (words[offs[-1] // 4] in (0, NOP) or (pw and offs[-1] > max(pw))):
        if pw and offs[-1] > max(pw) and words[offs[-1] // 4] not in (0, NOP):
            break
        offs.pop()
    return offs


def compare_sides(image, gside, oside, runs=32, void=False, verbose=False, limit=LIMIT, noreturn=None, noreturn_void_set=None,
                  guide=0, types=None):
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
    seen = []           # g6t8301: (seed, game coverage, our coverage) of each judged run: the bases of the guided phase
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
    guided, grun = 0, None
    sites = [cmp_sites(gside.code, gi), cmp_sites(oside.code, oi)]
    rel = [{}, {}]

    def explore():
        # the guided phase: after the first RAND_RUNS random runs, so a longer run count cannot change what it starts from
        nonlocal guided, grun, first, soft, flags
        if not (guide and first is None and done):
            return
        g = Guide(image, (gside, oside), (gi, oi), seen, lambda seed, over: Inputs(seed, consts, cmps, over), void, arity, limit, types)
        g.cov, g.sites, g.rel = [gcov, ocov], sites, rel
        if not g.done():
            g.explore(guide)
        if not g.first:
            g.boundary()
        guided, flags = g.tried, flags | g.flags
        soft = soft or g.soft
        if g.first:
            first, grun = g.first[0], g.first[1]

    work = 0
    for seed in range(runs):
        if seed == RAND_RUNS:
            explore()
            if first is not None:
                break
        if seed >= RAND_RUNS and work >= RAND_WORK:
            break
        inputs = Inputs(seed, consts, cmps)
        mem = Memory(image, inputs)
        ge, gc = run_side(gside, mem, inputs, limit, sites=sites[0], seen=rel[0])
        oe, oc = run_side(oside, mem, inputs, limit, sites=sites[1], seen=rel[1])
        work += mem.work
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
        seen.append((seed, gc, oc))         # g6t8301: a run that ran out of steps is a base too (its loop bound can be set)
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
    if runs <= RAND_RUNS:
        explore()
    cg = len(gcov & set(gi)) / max(1, len(gi))
    co = len(ocov & set(oi)) / max(1, len(oi))
    res = dict(cov_g=round(cg, 3), cov_o=round(co, 3), flags=",".join(sorted(flags)), runs=done, aborted=aborted, kind="", detail="", run="",
               guided=guided, bound="%d/%d" % (sum(at_boundary(rel[n].get(o, 0)) for n in (0, 1) for o in sites[n]), len(sites[0]) + len(sites[1])))
    if first is not None:
        res.update(status="unequal", run=first[0], kind=first[2], detail="ev%d %s%s" % (first[1], first[3], grun or ""), at=first[4])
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


# ---------------------------------------------------------------- g6t8301: inputs guided to the unreached branches
# A probe run follows where each register / stored byte came from (a source: an argument, a seeded memory word, a callee's
# result or out value, a stack argument) and, at each condition whose other outcome has not run, solves the compare for the
# source. The new value goes into Inputs.over, which both sides read, and both are run and compared like any random run.

PTR = HEAP + 0x4200


def saved_bytes(code):
    """bytes the prologue pushes: a guided out value never lands on them"""
    n = 0
    for off in range(0, min(len(code) & ~3, 24), 4):
        w, = struct.unpack_from("<I", code, off)
        if (w & 0xFFFF0000) == 0xE92D0000:
            n += 4 * bin(w & 0xFFFF).count("1")
        elif (w & 0x0FBF0F00) == 0x0D2D0B00 or (w & 0x0FBF0F00) == 0x0D2D0A00:
            n += 4 * (w & 0xFF)
        elif (w & 0xFFFF0FFF) == 0xE52D0004:
            n += 4
    return n


def is_ptr(v):
    return HEAP <= v < HEAP + 0x10000000


def _s32(v):
    return v - 0x100000000 if v & 0x80000000 else v


def _f(v):
    return struct.unpack("<f", struct.pack("<I", v & 0xFFFFFFFF))[0]


def _fb(x):
    try:
        return struct.unpack("<I", struct.pack("<f", x))[0]
    except (OverflowError, ValueError):
        return 0x7F800000


def apply_op(op, k, v):
    M = 0xFFFFFFFF
    if op == "add":
        return (v + k) & M
    if op == "sub":
        return (v - k) & M
    if op == "rsb":
        return (k - v) & M
    if op == "and":
        return v & k
    if op == "orr":
        return v | k
    if op == "eor":
        return v ^ k
    if op == "bic":
        return v & ~k & M
    if op == "lsl":
        return (v << k) & M
    if op == "lsr":
        return v >> k
    if op == "asr":
        return (_s32(v) >> k) & M
    if op == "sxt":
        v &= (1 << k) - 1
        return (v - (1 << k)) & M if v >> (k - 1) else v
    if op == "fadd":
        return _fb(_f(v) + _f(k))
    if op == "fsub":
        return _fb(_f(v) - _f(k))
    if op == "frsb":
        return _fb(_f(k) - _f(v))
    if op == "fmul":
        return _fb(_f(v) * _f(k))
    if op == "fdiv":
        return _fb(_f(v) / _f(k)) if _f(k) else 0x7F800000
    if op == "fneg":
        return v ^ 0x80000000
    if op == "fabs":
        return v & 0x7FFFFFFF
    if op == "itof":
        return _fb(float(_s32(v) if k else v))
    if op == "ftoi":
        x = _f(v)
        if x != x:
            return 0
        return int(max(-2 ** 31 if k else 0, min(2 ** 31 - 1 if k else M, x))) & M
    raise ValueError(op)


def forward(ops, v):
    for op, k in ops:
        v = apply_op(op, k, v)
    return v


def invert(ops, d):
    """a source value v with forward(ops, v) == d (nearly, for float steps), or None"""
    M = 0xFFFFFFFF
    v = d
    for op, k in reversed(ops):
        if op == "add":
            v = (v - k) & M
        elif op in ("sub",):
            v = (v + k) & M
        elif op == "rsb":
            v = (k - v) & M
        elif op == "eor":
            v ^= k
        elif op == "orr":
            v &= ~k & M
        elif op == "lsl":
            v >>= k
        elif op in ("lsr", "asr"):
            v = (v << k) & M
        elif op == "sxt":
            v &= (1 << k) - 1
        elif op == "fadd":
            v = _fb(_f(v) - _f(k))
        elif op == "fsub":
            v = _fb(_f(v) + _f(k))
        elif op == "frsb":
            v = _fb(_f(k) - _f(v))
        elif op == "fmul":
            if not _f(k):
                return None
            v = _fb(_f(v) / _f(k))
        elif op == "fdiv":
            v = _fb(_f(v) * _f(k))
        elif op == "fneg":
            v ^= 0x80000000
        elif op == "itof":
            x = _f(v)
            if x != x or abs(x) > 2 ** 31:
                return None
            v = int(x) & M
        elif op == "ftoi":
            v = _fb(float(_s32(v) if k else v))
    if any(op[0] == "f" for op, _ in ops):
        return v        # float rounding: the caller tests the condition on forward(ops, v)
    return v if forward(ops, v) == d else None


def flags_of(kind, a, b):
    """the NZCV an instruction of this kind sets for operand values a, b (at CPSR's bit positions)"""
    M = 0xFFFFFFFF
    if kind == "cmp":
        r = (a - b) & M
        c, v = a >= b, ((a ^ b) & (a ^ r)) >> 31
    elif kind == "cmn":
        r = (a + b) & M
        c, v = a + b > M, (~(a ^ b) & (a ^ r) & M) >> 31
    elif kind == "fcmp":
        x, y = _f(a), _f(b)
        if x != x or y != y:
            return 0x30000000
        return 0x60000000 if x == y else 0x80000000 if x < y else 0x20000000
    else:       # tst / teq: carry from the shifter is taken as clear
        r = a & b if kind == "tst" else a ^ b
        c, v = 0, 0
    return (r >> 31) << 31 | (r == 0) << 30 | bool(c) << 29 | bool(v) << 28


def wanted_values(kind, side, va, vb, cond):
    """values for operand SIDE (0 = a, 1 = b) that make COND hold, the natural ones first"""
    mine, other = (va, vb) if side == 0 else (vb, va)
    M = 0xFFFFFFFF
    if kind == "fcmp":
        y = _f(other)
        cands = [other, _fb(y + 1.0), _fb(y - 1.0), _fb(y * 2 + 0.5), _fb(-y - 0.5), 0, _fb(1.0), _fb(-1.0)]
    elif kind == "tst":
        low = other & -other
        cands = [mine | low, mine & ~other & M, mine | other, low, 0, other]
    elif is_ptr(mine) or is_ptr(other):
        cands = [other, 0, PTR, (other + 4) & M, (other - 4) & M, (other + 1) & M]
    else:
        if kind == "cmn":
            other = -other & M
        cands = ([other, PTR] if other == 0 else [other]) + [(other + 1) & M, (other - 1) & M, 0, 1, 2, 0xFFFFFFFF, 0x80000000]
    out = []
    for d in cands:
        if d != mine and d not in out:
            f = flags_of(kind, d, vb) if side == 0 else flags_of(kind, va, d)
            if cond_holds(cond, f):
                out.append(d)
                if len(out) == 3:
                    break
    return out


class Probe:
    """one side's run with provenance: an expression is (source key, ops)"""

    def __init__(self, side, mem, inputs, want):
        self.side, self.mem, self.inputs = side, mem, inputs
        self.want = want            # want(off) -> True when offset OFF has not run yet
        self.r = {i: (("arg", i), ()) for i in range(4)}
        self.s = {i: (("farg", i), ()) for i in range(16)}
        self.m = {}                 # byte address -> (expr, byte index, size) of what the body stored there
        self.flags = None           # (kind, expr a, a, expr b, b)
        self.fflags = None
        self.goals = {}             # goal offset -> {(key, value): base value}
        self.blocked = {}           # goal offset -> why no value could be derived
        self.calls = []             # (ncall, regs)
        self.sites, self.bound = {}, {}     # g6t8318: compare sites wanted -> the flags tuples seen at them

    def call(self, n, regs, target, ret):
        self.calls.append((n, regs, target))
        for v in regs:          # the word a callee is handed a pointer to may have been rewritten by it (x = 0; f(&x); if (x))
            if is_stack(v):
                for i in range(4):
                    self.m.pop(v + i, None)
        for i in (0, 1):
            self.r[i] = (("ret", n, i), ())
        for i in (2, 3, 12, 14):
            self.r.pop(i, None)
        for i in range(16):
            self.s.pop(i, None)
        self.s[0] = (("ret", n, 2), ())
        self.flags = self.fflags = None

    # ---- values
    def reg(self, uc, i, off):
        if i == 15:
            return self.side.base + off + 8
        return uc.reg_read(_REGS()[i])

    def vreg(self, uc, i):
        d = uc.reg_read(_A().UC_ARM_REG_D0 + i // 2)
        return (d >> 32) if i & 1 else d & 0xFFFFFFFF

    @staticmethod
    def add(e, op, k):
        if e is None or len(e[1]) > 8:
            return None
        return (e[0], e[1] + ((op, k),))

    @staticmethod
    def put(table, i, e):
        if e is None:
            table.pop(i, None)
        else:
            table[i] = e

    def store(self, addr, n, e):
        for i in range(n):
            self.m[addr + i] = (e, i, n)

    def load(self, addr, n):
        got = [self.m.get(addr + i) for i in range(n)]
        if any(g is not None for g in got):
            g = got[0]
            if g is None or g[0] is None:
                return None
            for i, h in enumerate(got):
                if h is None or h[0] != g[0] or h[1] != g[1] + i:
                    return None
            e = g[0]
            if g[1]:
                e = self.add(e, "lsr", 8 * g[1])
            if n < g[2]:
                e = self.add(e, "and", (1 << 8 * n) - 1)
            return e
        if addr >= SP0:
            if addr < SP0 + 64 and not addr & 3 and n == 4:
                return (("stk", addr - SP0), ())
            return None
        if addr >= STK_LO:
            # g6t8305: the pointer closest below the address over all calls (the later call on a tie): a later call handed a
            # neighbouring local must not claim this one's object, which lies elsewhere in the other body's frame
            hits = [(addr - v, -k, i, num) for k, (num, regs, _) in enumerate(self.calls)
                    for i, v in enumerate(regs) if STK_LO <= v <= addr < v + 256]
            if hits:
                off, _, i, num = min(hits)
                return (("out", num, i, off, n), ())
            return None
        if LOCAL <= addr < LOCAL + len(self.side.local) or self.mem.const(addr, n) is not None:
            return None
        if (addr & 0xFFF) + n > 0x1000:
            return None
        return (("mem", addr, n), ())

    # ---- goals
    def aim(self, off, cond, goal, fl):
        """at OFF the condition COND should hold so that GOAL runs"""
        if fl is None:
            self.blocked.setdefault(goal, "noflags")
            return
        kind, ea, va, eb, vb = fl
        got = self.goals.setdefault(goal, {})
        n0 = len(got)
        for side, e, mine in ((0, ea, va), (1, eb, vb)):
            if e is None:
                continue
            for d in wanted_values(kind, side, va, vb, cond):
                v = invert(e[1], d)
                if v is None:
                    continue
                got_d = forward(e[1], v)
                if not cond_holds(cond, flags_of(kind, got_d, vb) if side == 0 else flags_of(kind, va, got_d)):
                    continue
                key = e[0]
                if key[0] in ("mem", "out") and v >> 8 * key[-1 if key[0] == "out" else 2]:
                    continue
                got.setdefault((key, v), kind)
        if len(got) == n0 and not got:
            del self.goals[goal]
            self.blocked.setdefault(goal, "const" if ea is None and eb is None else "nosolution")

    def step(self, uc, off):
        code = self.side.code
        if off < 0 or off + 4 > len(code):
            return
        w, = struct.unpack_from("<I", code, off)
        cond = w >> 28
        if cond == 15:
            return
        holds = True
        if cond < 14:
            holds = cond_holds(cond, uc.reg_read(_A().UC_ARM_REG_CPSR))
            self.branch(uc, off, w, cond, holds)
        if holds:
            self.flow(uc, off, w)
            if off in self.sites:
                fl = self.fflags if (w & 0x0E000000) == 0x0E000000 else self.flags
                got = self.bound.setdefault(off, [])
                if fl and len(got) < 3 and all((fl[2], fl[4]) != (g[2], g[4]) for g in got):
                    got.append(fl)

    def branch(self, uc, off, w, cond, holds):
        inv = cond ^ 1
        is_b = (w & 0x0F000000) == 0x0A000000
        # a switch: cmp rN, #max; addls pc, pc, rN, lsl #2 / ldrls pc, [pc, rN, lsl #2]
        if (w & 0x0FFFFFF0) == 0x008FF100 or (w & 0x0FFFFFF0) == 0x079FF100:
            rn = w & 15
            fl = self.flags
            if fl and fl[0] == "cmp":
                e = self.r.get(rn)
                if e is not None:
                    for k in range(min(fl[4] + 1, 64)):
                        if (w & 0x0FFFFFF0) == 0x008FF100:
                            goal = off + 8 + 4 * k
                        else:
                            at = off + 8 + 4 * k
                            if at + 4 > len(self.side.code):
                                continue
                            goal = struct.unpack_from("<I", self.side.code, at)[0] - self.side.base
                        if 0 <= goal < len(self.side.code) and self.want(goal):
                            v = invert(e[1], k)
                            if v is not None:
                                self.goals.setdefault(goal, {}).setdefault((e[0], v), "switch")
        leaves = is_b or (w & 0x0FFFFFF0) == 0x012FFF10 or ((w & 0x0E108000) == 0x08108000) or ((w & 0x0C10F000) == 0x0410F000) \
            or (w & 0x0FFFF000) == 0x008FF000
        if holds:
            if leaves and self.want(off + 4):
                self.aim(off, inv, off + 4, self.flags)
            return
        if is_b:
            d = w & 0xFFFFFF
            t = off + 8 + 4 * (d - 0x1000000 if d & 0x800000 else d)
            if 0 <= t < len(self.side.code) and self.want(t):
                self.aim(off, cond, t, self.flags)
        if self.want(off):
            self.aim(off, cond, off, self.flags)

    def flow(self, uc, off, w):
        r = self.r
        rn, rd, rm = (w >> 16) & 15, (w >> 12) & 15, w & 15
        op = (w >> 25) & 7
        ex = lambda i: None if i == 15 else r.get(i)
        # multiplies, swaps, extra loads/stores
        if op == 0 and (w & 0x90) == 0x90:
            sh = (w >> 5) & 3
            if sh == 0:
                if (w & 0x0F000000) == 0:       # mul family
                    self.put(r, rn, None)
                    self.put(r, rd, None)
                else:                           # ldrex and friends
                    self.put(r, rd, None)
                return
            p, u, i, wb, l = (w >> 24) & 1, (w >> 23) & 1, (w >> 22) & 1, (w >> 21) & 1, (w >> 20) & 1
            offs = (((w >> 4) & 0xF0) | (w & 15)) if i else self.reg(uc, rm, off)
            base = self.reg(uc, rn, off)
            moved = (base + (offs if u else -offs)) & 0xFFFFFFFF
            a = moved if p else base
            if l:
                n = 2 if sh & 1 else 1
                e = None if rn == 15 else self.load(a, n)
                if sh == 2:
                    e = self.add(e, "sxt", 8)
                elif sh == 3:
                    e = self.add(e, "sxt", 16)
                self.put(r, rd, e)
            elif sh == 1:
                self.store(a, 2, ex(rd))
            elif sh == 2:       # ldrd
                for k in (0, 1):
                    self.put(r, rd + k, None if rn == 15 else self.load(a + 4 * k, 4))
            else:               # strd
                for k in (0, 1):
                    self.store(a + 4 * k, 4, ex(rd + k))
            if wb or not p:
                self.put(r, rn, self.add(ex(rn), "add" if u else "sub", offs))
            return
        if (w & 0x0FB00000) == 0x03000000:      # movw / movt
            self.put(r, rd, None)
            return
        if (w & 0x0FFFFFD0) == 0x012FFF10:      # bx / blx
            return
        if (w & 0x0F900000) == 0x01000000 and not (w & 0x90) == 0x90:     # misc: clz, mrs...
            self.put(r, rd, None)
            return
        if op in (0, 1):
            self.alu(uc, off, w, rn, rd, rm)
            return
        if op == 3 and (w & 0x10):              # media: extends, bit fields
            top = (w >> 20) & 0xFF
            if top in (0x6A, 0x6B, 0x6E, 0x6F) and (w & 0x3F0) == 0x070:
                n = 8 if top in (0x6A, 0x6E) else 16
                e = ex(rm)
                if (w >> 10) & 3:
                    e = self.add(e, "lsr", 8 * ((w >> 10) & 3))
                e = self.add(e, "and", (1 << n) - 1)
                if top in (0x6A, 0x6B):
                    e = self.add(e, "sxt", n)
                if rn != 15:
                    e = self.add(e, "add", self.reg(uc, rn, off))
                self.put(r, rd, e)
                return
            if top & 0xFA == 0x7A and (w & 0x70) == 0x50:       # ubfx / sbfx
                lsb, width = (w >> 7) & 31, ((w >> 16) & 31) + 1
                e = self.add(self.add(ex(rm), "lsr", lsb), "and", (1 << width) - 1)
                if not top & 0x04:
                    e = self.add(e, "sxt", width)
                self.put(r, rd, e)
                return
            self.put(r, rd, None)
            self.put(r, rn, None)
            return
        if op in (2, 3):                        # ldr / str
            p, u, b, wb, l = (w >> 24) & 1, (w >> 23) & 1, (w >> 22) & 1, (w >> 21) & 1, (w >> 20) & 1
            if op == 2:
                offs = w & 0xFFF
            else:
                offs = self.shifted(self.reg(uc, rm, off), (w >> 5) & 3, (w >> 7) & 31)
            base = self.reg(uc, rn, off)
            moved = (base + (offs if u else -offs)) & 0xFFFFFFFF
            a = moved if p else base
            n = 1 if b else 4
            wback = wb or not p
            if l:
                e = None if rn == 15 else self.load(a, n)
                if wback:
                    self.put(r, rn, self.add(ex(rn), "add" if u else "sub", offs))
                if rd != 15:
                    self.put(r, rd, e)
            else:
                self.store(a, n, ex(rd))
                if wback:
                    self.put(r, rn, self.add(ex(rn), "add" if u else "sub", offs))
            return
        if op == 4:                             # ldm / stm
            p, u, wb, l = (w >> 24) & 1, (w >> 23) & 1, (w >> 21) & 1, (w >> 20) & 1
            regs = [i for i in range(16) if w >> i & 1]
            base = self.reg(uc, rn, off)
            a = base + (4 * p if u else -4 * len(regs) + (0 if p else 4))
            loaded = []
            for i in regs:
                if l:
                    loaded.append((i, self.load(a, 4)))
                else:
                    self.store(a, 4, ex(i))
                a += 4
            if wb:
                self.put(r, rn, self.add(ex(rn), "add" if u else "sub", 4 * len(regs)))
            for i, e in loaded:
                if i != 15:
                    self.put(r, i, e)
            return
        if op in (6, 7):
            self.vfp(uc, off, w, rn, rd, rm)

    @staticmethod
    def shifted(v, kind, amount):
        if kind == 0:
            return (v << amount) & 0xFFFFFFFF
        if kind == 1:
            return v >> amount if amount else 0
        if kind == 2:
            return (_s32(v) >> (amount or 31)) & 0xFFFFFFFF
        return ror(v, amount) if amount else v >> 1

    def alu(self, uc, off, w, rn, rd, rm):
        r = self.r
        code, s = (w >> 21) & 15, (w >> 20) & 1
        if w & 0x02000000:
            v2, e2 = ror(w & 0xFF, 2 * ((w >> 8) & 15)), None
        else:
            kind = (w >> 5) & 3
            byreg = w & 0x10
            amount = self.reg(uc, (w >> 8) & 15, off) & 0xFF if byreg else (w >> 7) & 31
            vm = self.reg(uc, rm, off)
            e2 = None if rm == 15 else r.get(rm)
            if byreg and amount > 31:
                v2, e2 = 0, None
            else:
                v2 = self.shifted(vm, kind, amount)
                if amount or kind in (1, 2):
                    name = ("lsl", "lsr", "asr", None)[kind]
                    e2 = self.add(e2, name, amount or 31) if name and (amount or kind == 2) else None
        v1 = self.reg(uc, rn, off)
        e1 = None if rn == 15 else r.get(rn)
        names = {0: "and", 1: "eor", 2: "sub", 3: "rsb", 4: "add", 12: "orr", 14: "bic"}
        if code in (8, 9, 10, 11):
            self.flags = ({8: "tst", 9: "teq", 10: "cmp", 11: "cmn"}[code], e1, v1, e2, v2)
            return
        e = None
        if code == 13:
            e = e2
        elif code == 15:
            e = self.add(e2, "eor", 0xFFFFFFFF)
        elif code in names:
            if e1 is not None:
                e = self.add(e1, names[code], v2)
            elif e2 is not None and code not in (14,):
                e = self.add(e2, {2: "rsb", 3: "sub"}.get(code, names[code]), v1)
        if s and rd != 15:
            if code == 2:
                self.flags = ("cmp", e1, v1, e2, v2)
            elif code == 3:
                self.flags = ("cmp", e2, v2, e1, v1)
            elif code == 4:
                self.flags = ("cmn", e1, v1, e2, v2)
            elif code in (13, 15):
                val = v2 if code == 13 else v2 ^ 0xFFFFFFFF
                self.flags = ("cmp", e, val, None, 0)
            elif code == 0:
                self.flags = ("tst", e1, v1, e2, v2)
            elif code == 1:
                self.flags = ("teq", e1, v1, e2, v2)
            elif code in names:
                self.flags = ("cmp", e, apply_op(names[code], v2, v1), None, 0)
            else:
                self.flags = None
        elif s:
            self.flags = None
        if rd != 15:
            self.put(r, rd, e)

    def vfp(self, uc, off, w, rn, rd, rm):
        r, s = self.r, self.s
        if (w & 0x0E000E00) == 0x0C000A00 or (w & 0x0F000E00) == 0x0D000A00:     # vldr/vstr/vldm/vstm/vmov 2 regs
            dbl = (w >> 8) & 1
            p, u, d, wb, l = (w >> 24) & 1, (w >> 23) & 1, (w >> 22) & 1, (w >> 21) & 1, (w >> 20) & 1
            first = ((d << 4) | rd) * 2 if dbl else (rd << 1) | d
            if (w & 0x0FE00000) == 0x0C400000:      # vmov two core registers
                sm = (((w >> 5) & 1) << 4 | rm) * 2 if dbl else (rm << 1) | ((w >> 5) & 1)
                for k, c in enumerate((rd, rn)):
                    if l:
                        self.put(r, c, s.get(sm + k))
                    else:
                        self.put(s, sm + k, r.get(c))
                return
            imm = (w & 0xFF) * 4
            base = self.reg(uc, rn, off)
            if p and not wb:
                a, count = base + (imm if u else -imm), 2 if dbl else 1
            else:
                count = w & 0xFF
                a = base - imm if p else base
                if wb:
                    self.put(r, rn, self.add(r.get(rn), "add" if u else "sub", imm))
            for k in range(count):
                if l:
                    self.put(s, first + k, None if rn == 15 else self.load(a + 4 * k, 4))
                else:
                    self.store(a + 4 * k, 4, s.get(first + k))
            return
        if (w & 0x0F000E10) == 0x0E000A10:          # vmov core <-> s, vmrs, vmsr
            sn = (rn << 1) | ((w >> 7) & 1)
            if (w & 0x0FF00FFF) == 0x0EF00A10:
                if rd == 15:
                    self.flags = self.fflags
                else:
                    self.put(r, rd, None)
            elif (w & 0x0FE00000) == 0x0E000000 and not (w >> 8) & 1:
                if w & 0x00100000:
                    self.put(r, rd, s.get(sn))
                else:
                    self.put(s, sn, r.get(rd))
            elif w & 0x00100000:
                self.put(r, rd, None)
            return
        if (w & 0x0F000E10) != 0x0E000A00:
            return
        dbl = (w >> 8) & 1
        n7 = (w >> 7) & 1
        d, m = (w >> 22) & 1, (w >> 5) & 1
        sd = ((d << 4) | rd) * 2 if dbl else (rd << 1) | d
        sm = ((m << 4) | rm) * 2 if dbl else (rm << 1) | m
        if (w & 0x00B00040) == 0x00B00040:          # the "other" group: vmov, vabs, vneg, vcmp, vcvt
            top, o7 = (w >> 16) & 15, (w >> 7) & 1
            if top in (4, 5):
                if dbl:
                    self.fflags = None
                else:
                    self.fflags = ("fcmp", s.get(sd), self.vreg(uc, sd), s.get(sm) if top == 4 else None,
                                   self.vreg(uc, sm) if top == 4 else 0)
                return
            if top == 0 and not o7:
                for k in range(2 if dbl else 1):
                    self.put(s, sd + k, s.get(sm + k))
                return
            if top in (0, 1) and not dbl:       # vabs / vneg
                if top == 0 or not o7:
                    self.put(s, sd, self.add(s.get(sm), "fabs" if top == 0 else "fneg", 0))
                    return
            if top == 8 and not dbl:
                self.put(s, sd, self.add(s.get(sm), "itof", o7))
                return
            if top in (12, 13) and not dbl:
                self.put(s, sd, self.add(s.get(sm), "ftoi", top & 1))
                return
        opc, sub = ((w >> 20) & 0xB), (w >> 6) & 1
        if not dbl and opc in (0, 2, 3, 8):     # vmla/vmls, vmul, vadd/vsub, vdiv
            sn = (rn << 1) | n7
            a, b = self.vreg(uc, sn), self.vreg(uc, sm)
            ea, eb = s.get(sn), s.get(sm)
            e = None
            if opc == 3:
                if ea is not None:
                    e = self.add(ea, "fsub" if sub else "fadd", b)
                elif eb is not None:
                    e = self.add(eb, "frsb" if sub else "fadd", a)
            elif opc == 2 and not sub:
                if ea is not None:
                    e = self.add(ea, "fmul", b)
                elif eb is not None:
                    e = self.add(eb, "fmul", a)
            elif opc == 8:
                e = self.add(ea, "fdiv", b)
            elif opc == 0:
                ed = s.get(sd)
                prod = apply_op("fmul", b, a)
                if ed is not None:
                    e = self.add(ed, "fsub" if sub else "fadd", prod)
                elif ea is not None:
                    e = self.add(self.add(ea, "fmul", b), "frsb" if sub else "fadd", self.vreg(uc, sd))
                elif eb is not None:
                    e = self.add(self.add(eb, "fmul", a), "frsb" if sub else "fadd", self.vreg(uc, sd))
            self.put(s, sd, e)
            return
        for k in range(2 if dbl else 1):
            self.put(s, sd + k, None)


_REGIDS = []


def _A():
    import unicorn.arm_const as A
    return A


def _REGS():
    if not _REGIDS:
        A = _A()
        _REGIDS.extend([getattr(A, "UC_ARM_REG_R%d" % i) for i in range(13)] +
                       [A.UC_ARM_REG_SP, A.UC_ARM_REG_LR, A.UC_ARM_REG_PC])
    return _REGIDS


def boundary_cands(fl):
    """g6t8318: [(key, value, relation wanted or 0)] that put one compare on, next to and far past its boundary"""
    kind, ea, va, eb, vb = fl
    M = 0xFFFFFFFF
    out = []
    for side, e, mine, other in ((0, ea, va, vb), (1, eb, vb, va)):
        if e is None:
            continue
        key, ops = e
        if kind == "fcmp":
            y = _f(other)
            step = 1 if other & 0x7FFFFFFF else 0x00800000
            up, down = (other + step) & M, (other - step) & M
            if other >> 31:
                up, down = down, up
            want = [(other, EQ), (up if other else 0x3F800000, UP), (down if other else 0xBF800000, DOWN),
                    (_fb(y + 1.0), 0), (_fb(-y - 0.5), 0)]
        elif kind == "tst":
            low = other & -other
            high = 1 << other.bit_length() - 1 if other else 0
            want = [(0, EQ), (low, UP), (high, 0), (low << 1 & M, 0), (~other & M, 0), (other, 0)]
        else:
            if kind == "cmn":
                other = -other & M
            want = [(other, EQ), ((other + 1) & M, UP if side == 0 else DOWN), ((other - 1) & M, DOWN if side == 0 else UP),
                    (other ^ 0x80000000, 0), ((other + 2) & M, 0)]
            if other <= 2:
                want += [(3, 0), (7, 0)]
        width = 0
        for op, k in ops:
            if op == "sxt" and k in (8, 16):
                width = width or k
            elif op == "and" and k in (0xFF, 0xFFFF):
                width = width or k.bit_length()
        if key[0] == "mem" and key[2] < 4:
            width = width or 8 * key[2]
        elif key[0] == "out" and key[4] < 4:
            width = width or 8 * key[4]
        n = key[2] if key[0] == "mem" else key[4] if key[0] == "out" else 4
        for d, rel in want:
            v = invert(ops, d)
            if v is None or v >> 8 * n:
                continue
            got = forward(ops, v)
            if got != d:
                continue
            out.append((key, v, rel))
        if width and kind != "fcmp":
            top = 1 << width
            for v in (top // 2, top - 1, top // 2 - 1):
                if not v >> 8 * n:
                    out.append((key, v, 0))
            if 8 * n > width:           # the source is wider than what the body keeps: bits past the width
                base = invert(ops, other)
                for v in ([(base + top) & M] if base is not None else []) + [top, top + 1]:
                    out.append((key, v, 0))
    return out


class Guide:
    """the worklist of one row: probe an input, try the solved values, keep the inputs that reach something new"""
    TRIES = 10          # values tried per goal
    PROBES = 60         # probe runs per row

    def __init__(self, image, sides, instrs, seen, inputs, void, arity, limit, types=None):
        self.image, self.sides, self.instrs = image, sides, [set(x) for x in instrs]
        self.seen, self.inputs, self.void, self.arity, self.limit = seen, inputs, void, arity, limit
        self.types = types or {}        # canonical callee address -> (bits, signed) of a declared narrow result
        self.cov = [set(), set()]
        self.tried = self.probes = self.work = 0
        self.flags, self.soft, self.first = set(), None, None
        self.sites, self.rel = [{}, {}], [{}, {}]      # g6t8318: compare sites and the relations seen at them
        self.kept = []

    def bases(self):
        """a few judged random runs that together cover what the runs covered"""
        out, have = [], [set(), set()]
        pool = list(self.seen)
        while pool and len(out) < 6:
            best = max(pool, key=lambda x: len(x[1] - have[0]) + len(x[2] - have[1]))
            if not (best[1] - have[0] or best[2] - have[1]):
                break
            pool.remove(best)
            have[0] |= best[1]
            have[1] |= best[2]
            out.append((best[0], {}))
        # and two of other profiles: a different value of the same source can open a different path
        out += [(x[0], {}) for x in pool[:2]]
        self.spare = [(x[0], {}) for x in pool[2:]]
        return out

    def fits(self, probe, key, v):
        """a value its source can have"""
        if key[0] == "ret" and key[2] == 0:
            for n, _, target in probe.calls:
                if n == key[1]:
                    for t in target:
                        if t in self.types:
                            bits, signed = self.types[t]
                            if bits == 1:
                                return v in (0, 1)
                            low = v & ((1 << bits) - 1)
                            return v == (apply_op("sxt", bits, low) if signed else low)
        return True

    def pair(self, seed, over):
        inputs = self.inputs(seed, over)
        mem = Memory(self.image, inputs)
        wg, wo = set(), set()
        rel = [dict(self.rel[0]), dict(self.rel[1])]
        ge, gc = run_side(self.sides[0], mem, inputs, self.limit, sites=self.sites[0], seen=rel[0], wrote=wg)
        oe, oc = run_side(self.sides[1], mem, inputs, self.limit, sites=self.sites[1], seen=rel[1], wrote=wo)
        self.work += mem.work
        self.tried += 1
        if wg != wo:            # g6t8318: a guided out value that only one side was given (a leftover stack address): no verdict
            return False
        if ("abort", "limit") in (ge[-1], oe[-1]):
            self.tried += 7         # a run to the step limit costs as much as many short ones: the budget is per row
        c = Compare(mem, self.sides[0], self.sides[1], self.void, self.arity)
        d = c.run(ge, oe)
        ended = ge[-1][0] == "ret" or ge[-1][0] == "abort" and ge[-1][1] == "noreturn"
        if ge[-1][0] == "abort" and ge[-1][1].startswith(("fault", "map")):
            return False
        if d is not None:
            if c.soft and d[1] in ("calltarget", "callargs", "stores", "ret", "stackobj"):
                self.soft = self.soft or (seed, d, c.soft)
                return False
            what = " [guided seed %d %s]" % (seed, " ".join("%s=%X" % (":".join(str(x) for x in k), v) for k, v in over.items()))
            self.first = ((seed,) + d + (c.at if d[1] in ("callargs", "calltarget", "stackobj") else "",), what)
            return False
        if not ended:           # an input that ran to the step limit or faulted was not compared to the end: covers nothing
            return False
        self.flags |= c.flags
        for n in (0, 1):
            self.rel[n].update(rel[n])
        new = bool((gc & self.instrs[0]) - self.cov[0] or (oc & self.instrs[1]) - self.cov[1])
        self.cov[0] |= gc
        self.cov[1] |= oc
        return new

    def probe(self, n, seed, over, sites=None):
        side = self.sides[n]
        cov, instrs = self.cov[n], self.instrs[n]
        inputs = self.inputs(seed, over)
        mem = Memory(self.image, inputs)
        p = Probe(side, mem, inputs, lambda off: off in instrs and off not in cov)
        p.sites = sites or {}
        run_side(side, mem, inputs, min(self.limit, 4000), probe=p)
        self.work += mem.work
        self.probes += 1
        return p

    def done(self):
        return self.instrs[0] <= self.cov[0] and self.instrs[1] <= self.cov[1]

    def explore(self, budget):
        queue = self.bases()
        count = {}
        def spent():
            return self.tried >= budget or self.work >= GUIDE_WORK

        while (queue or self.spare) and not spent() and self.probes < self.PROBES and not self.done() and not self.first:
            seed, over = queue.pop(0) if queue else self.spare.pop(0)
            for n in (0, 1):
                if self.instrs[n] <= self.cov[n] or spent() or self.first:
                    continue
                p = self.probe(n, seed, over)
                # one value of each goal in turn, so one hopeless goal does not eat the budget
                lists = [(g, list(c)) for g, c in sorted(p.goals.items())]
                for k in range(8):
                    for goal, cands in lists:
                        if k >= len(cands) or goal in self.cov[n] or count.get((n, goal), 0) >= self.TRIES:
                            continue
                        key, v = cands[k]
                        if over.get(key) == v or not self.fits(p, key, v) or not self.shared(key):
                            continue
                        if spent() or self.first:
                            break
                        count[n, goal] = count.get((n, goal), 0) + 1
                        new = dict(over)
                        new[key] = v
                        if self.pair(seed, new):
                            queue.insert(0, (seed, new))
                            self.kept.append((seed, new))

    def boundary(self):
        """g6t8318: runs on distinct values, then every compare of either body put on and next to its boundary, whether or
        not both of its ways have run; inputs that reached new code are bases too"""
        start, work = self.tried, self.work

        def spent():
            return self.first or self.tried - start >= BOUND or self.work - work >= BOUND_WORK

        for seed in DIST:
            if spent():
                return
            self.pair(seed, {})
        for i, (seed, over) in enumerate(self.kept[::-1][:12]):    # every path the guided inputs opened, on distinct values
            if spent():
                return
            self.pair(DIST[i % len(DIST)], over)
        queue = [(DIST[0], {})] + self.kept[::-1][:6] + [(DIST[1], {})] + self.bases()
        tried, probes = {}, 0
        while queue and not spent() and probes < BOUND_PROBES:
            seed, over = queue.pop(0)
            for n in (0, 1):
                left = {o: w for o, w in self.sites[n].items() if self.rel[n].get(o) != 7}
                if not left or spent():
                    continue
                p = self.probe(n, seed, over, left)
                probes += 1
                lists = [(o, [c for fl in got for c in boundary_cands(fl)]) for o, got in sorted(p.bound.items())]
                for k in range(max((len(c) for _, c in lists), default=0)):
                    for off, cands in lists:
                        if k >= len(cands) or spent() or tried.get((n, off), 0) >= 24:
                            continue
                        key, v, rel = cands[k]
                        # seen already: skip, but the equal case is always run once on distinct values (the path behind it)
                        if rel and self.rel[n].get(off, 0) & rel and not (rel == EQ and seed == DIST[0] and not over):
                            continue
                        if over.get(key) == v or (seed, key, v, len(over)) in tried or not self.fits(p, key, v) or not self.shared(key):
                            continue
                        tried[seed, key, v, len(over)] = 1
                        tried[n, off] = tried.get((n, off), 0) + 1
                        new = dict(over)
                        new[key] = v
                        if self.pair(seed, new):
                            queue.insert(0, (seed, new))

    def shared(self, key):
        """a module's own data word is left alone when our object keeps data of its own: its static (and its guard) is then at
        another address than the game's, and setting one of the two would be a difference the draft does not have"""
        if key[0] != "mem" or not self.sides[1].local:
            return True
        return self.mem_const_region(key[1])

    def mem_const_region(self, a):
        im = self.image
        if im.name == "code.bin":
            return not (im.base <= a < im.base + len(im.data) + 0x200000)
        return not (OWN <= a < OWN + len(im.data) + 0x200000)


def narrow_types(image, text):
    """{canonical address of a callee: (bits, signed)} for the callees the draft declares with a narrow result"""
    kinds = {"bool": (1, False), "u8": (8, False), "s8": (8, True), "u16": (16, False), "s16": (16, True), "char": (8, False)}
    out = {}
    for ty, name in re.findall(r'extern\s+"C"\s+(bool|u8|s8|u16|s16|char)\s+(\w+)\s*\(', text):
        try:
            out[canon_name(image, name)[0]] = kinds[ty]
        except Exception:       # noqa
            pass
    return out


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


def check_text(where, text, tmp, runs=32, verbose=False, sides=None, guide=GUIDE):
    """SIDES (g6t7748): a dict that gets the linked bodies, the draft's symbol and the compile log (same_result)"""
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
        os_ = our_side(image, gs.base, code, relocs, obj, gs.canon, gs)
        sym = match.marker_symbol(str(src), where)
        res = compare_sides(image, gs, os_, runs=runs, void=is_void(text, sym), verbose=verbose,
                            guide=guide, types=narrow_types(image, text))
        if sides is not None:
            sides.update(game=gs, ours=os_, sym=sym, log=log)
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


# ---------------------------------------------------------------- g6t7748: does the game return a value, and does a draft return the same one

_STARTS = {}        # image name -> ([function addresses], {address: function table entry})


def _starts(S, n):
    """the functions of image N as (sorted addresses, {address: functable entry})"""
    if n not in _STARTS:
        import match
        prog, at = prog_of(S.progs[n]), {}
        for m, entry in S.tab.get(prog, {}).items():
            try:
                at[match.locate(("0x%08X" % m) if n == "code.bin" else "%s:0x%08X" % (prog, m))[1] & ~1] = entry
            except (Exception, SystemExit):     # noqa: a function this version does not have
                continue
        _STARTS[n] = (sorted(at), at)
    return _STARTS[n]


def _span(S, n, pc):
    """(start, end) of the ARM function of image N that holds PC, or None"""
    import bisect
    starts, at = _starts(S, n)
    k = bisect.bisect_right(starts, pc) - 1
    if k < 0 or at[starts[k]][2] != "arm":
        return None
    end = S.progs[n].translate_end(at[starts[k]][0])
    if k + 1 < len(starts):
        end = min(end, starts[k + 1])
    return (starts[k], end) if starts[k] <= pc < end else None


def _reads_after(S, n, pc, span):
    """the place where the code at PC (just after a call, inside SPAN) uses r0, when it does so on EVERY path before anything
    writes r0; None = a path writes it, leaves the function, or cannot be followed"""
    import regequal as q
    seen, work, first = set(), [(pc, q.FULL)], None
    while work:
        pc, m = work.pop()
        while m and (pc, m) not in seen:
            seen.add((pc, m))
            if len(seen) > 4000 or not span[0] <= pc < span[1]:
                return None
            i = S.word(n, pc)
            if i is None:
                return None
            c = q.CONDMASK[min(i.cond, 14)]
            on, off = m & c, m & ~c
            if not on:
                pc += 4
                continue
            if i.copy and i.uses == i.defs:     # mov r0, r0: the linker's NOP uses nothing
                pc += 4
                continue
            if i.kind == "b" and span[0] <= q.branch_to(pc, i.w) < span[1]:
                work.append((q.branch_to(pc, i.w), on))
                m, pc = off, pc + 4
                continue
            if i.kind in ("b", "bl"):       # a call: r0 is its first argument when the callee provably reads it
                t = S.target(n, pc, i.w)
                S.needs(n, t)               # makes S.arity[n]
                if t is None or "r0" not in S.arity[n].a.reads(t)[0]:
                    return None
            elif i.kind in ("bx", "blxr") or i.saves and 0 in i.uses:
                return None                 # returned or jumped to, a call through a pointer, a push: not a plain use of a result
            elif 0 not in i.uses:
                if 0 in i.defs or q.PC in i.defs:
                    return None             # written before any use, or the caller returns
                if i.fw or i.fmaybe:
                    m = q.FULL
                pc += 4
                continue
            first = pc if first is None else min(first, pc)
            m, pc = off, pc + 4
    return first


def result_read(image, addr):
    """'image:call>use' of a direct, unconditional ARM call of the function at ADDR after which the caller uses r0 on every path before
    writing it, or ''. The ABI lets a callee change r0, so such a caller proves that the function returns a value. Conditional calls, tail
    calls, Thumb callers and calls through a pointer say nothing."""
    import regcallers
    sys.setrecursionlimit(max(sys.getrecursionlimit(), 20000))
    S = regcallers.build()
    for n, pc, link in sorted(S.sites.get((image.name, addr), ())):
        if not link or S.progs[n].word(pc) >> 24 != 0xEB:
            continue
        span = _span(S, n, pc)
        if span is None or pc - span[0] in pool_words(S.progs[n].bytes(span[0], span[1] - span[0])):
            continue
        at = _reads_after(S, n, pc + 4, span)
        if at is not None:
            return "%s:%X>%X" % (n, pc, at)
    return ""


def result_is_address(where):
    """does a caller load or store through the result of the game's function at WHERE (g6t7754)? Then it is a pointer, never an integer"""
    import match
    import regcallers
    import regequal as q
    image, addr, _ = match.locate(where)
    S = regcallers.build()
    for n, pc, link in S.sites.get((image.name, addr), ()):
        span = _span(S, n, pc) if link else None
        if span is None:
            continue
        seen, work = set(), [(pc + 4, frozenset([0]))]
        while work:
            pc, held = work.pop()
            while held and (pc, held) not in seen and span[0] <= pc < span[1] and len(seen) < 4000:
                seen.add((pc, held))
                i = S.word(n, pc)
                if i is None:
                    break
                if i.mem and i.uses and i.uses[0] in held:
                    return True
                if i.kind == "b":
                    if span[0] <= q.branch_to(pc, i.w) < span[1]:
                        work.append((q.branch_to(pc, i.w), held))
                    if i.cond == q.AL:
                        break
                elif i.kind in ("bl", "blxr"):
                    held -= {0, 1, 2, 3, 12, 14}
                elif i.kind == "bx" or q.PC in i.defs:
                    if i.cond == q.AL:
                        break
                elif i.copy and i.uses[0] in held:
                    held |= set(i.defs)
                elif i.cond == q.AL:
                    held -= set(i.defs)
                pc += 4
    return False


class Returns:
    """r0 at every return of one linked body: exits = {offset: (what r0 may be, may it be the untouched entry value)}. What: ('arg', n) the
    entry value of rn, ('const', v), ('ret', offset) the result of the call there, ('val', offset) anything computed or loaded there,
    ('junk',) a register a call has destroyed. A join is the union, so one single value is that value on every path. Raises regequal.No"""

    def __init__(self, side, noreturn=frozenset()):
        import regequal as q
        self.side = side
        n = len(side.code) // 4
        words = struct.unpack_from("<%dI" % n, side.code)
        body = self.body = q.Body(words, lambda o: not 0 <= q.branch_to(o, words[o // 4]) < 4 * n,
                                  lambda o: (words[o // 4] - side.base) & 0xFFFFFFFF, side.name)
        self.calls, self.args, self.based = {}, {}, set()
        for off, i in body.ins.items():
            if i.kind == "bl" or i.kind == "b" and body.external(off):
                # a NOP that ends the game's body is the tail call into the next function (Body made it a branch)
                self.calls[off] = side.target(side.base + (4 * n if words[off // 4] == NOP else q.branch_to(off, words[off // 4])))
        self.exits = {}
        start = {r: frozenset([("arg", r)]) if r < 4 else frozenset([("val", -1)]) for r in range(15)}
        start["entry"] = frozenset([True])
        start["float"] = frozenset([("entry",)])        # s0-s15 as one: untouched, as a call left them, or set here
        states, work = {0: start}, [0]
        while work:
            lead = work.pop()
            st = dict(states[lead])
            offs, kind, succ, nxt = body.blocks[lead]
            for off in offs:
                i = body.ins[off]
                if off in self.calls:
                    self.args[off] = tuple(st[r] for r in (0, 1, 2, 3, "float"))     # the last visit sees the union of all paths
                if i.mem and i.uses and i.uses[0] in st:
                    self.based |= {v for v in st[i.uses[0]] if v[0] == "arg"}
                if i.kind == "bl" and i.cond == q.AL and set(self.calls[off]) & noreturn:
                    kind, succ, nxt = "noreturn", (), None
                    break
                for r, v in self.step(q, off, i, st).items():
                    st[r] = v if i.cond == q.AL else st[r] | v
            if kind in ("tail", "bxr"):
                self.exits[offs[-1]] = (frozenset([("ret", offs[-1])]), False)
            elif kind == "ret":
                self.exits[offs[-1]] = (st[0], True in st["entry"])
            for t in tuple(succ) + ((nxt,) if nxt is not None else ()):
                old = states.get(t)
                new = st if old is None else {r: old[r] | st[r] for r in st}
                if new != old:
                    states[t] = dict(new)
                    work.append(t)

    @staticmethod
    def step(q, off, i, st):
        out = {}
        if i.kind in ("bl", "blxr"):
            out = {r: frozenset([("junk",)]) for r in (1, 2, 3, 12, 14)}
            out[0] = frozenset([("ret", off)])
            out["float"] = frozenset([("left", off)])
        elif i.kind not in ("b", "bx") and not (i.copy and i.uses == i.defs):
            for d in i.defs:
                if d in st and d != q.SP:
                    out[d] = frozenset([("val", off)])
            if i.copy and i.defs[0] in out and i.uses[0] in st and i.uses[0] != q.SP:
                out[i.defs[0]] = st[i.uses[0]]
            elif (i.w >> 25) & 7 == 1 and (i.w >> 21) & 15 in (13, 15) and i.defs and i.defs[0] in out:
                v = ror(i.w & 0xFF, 2 * (i.w >> 8 & 15))
                out[i.defs[0]] = frozenset([("const", v if (i.w >> 21) & 15 == 13 else ~v & 0xFFFFFFFF)])
            if any(q.S0 <= d < q.S0 + 16 for d in i.defs):
                out["float"] = frozenset([("set",)])
        if 0 in out:
            out["entry"] = frozenset([False])
        return out

    def returned(self):
        return frozenset().union(*(v for v, _ in self.exits.values()))

    def one(self):
        """the one value every return has, or None"""
        v = self.returned()
        return next(iter(v)) if len(v) == 1 else None

    def gives(self):
        """does every return carry a value the function made: r0 set or a callee's result passed on; r0 never written on some path only
        when the first argument is what every return has"""
        v = self.returned()
        return bool(self.exits) and ("junk",) not in v and (v == {("arg", 0)} or not any(e for _, e in self.exits.values()))

    def same(self, other, reads=None):
        """is the value of every return of self and of OTHER provably the same: one argument, one constant, or the result of one direct call
        of the same function, called at one place only on each side with the same arguments. READS(callee) = the argument registers it may
        read, None = not known or it may read the stack"""
        return self.equal(self.one(), other, other.one(), reads)

    def equal(self, a, other, b, reads, depth=0):
        if a is None or b is None or a[0] != b[0] or depth > 4:
            return False
        if a[0] in ("arg", "const"):
            return a == b
        if a[0] != "ret" or a[1] not in self.calls or b[1] not in other.calls:
            return False
        t = set(self.calls[a[1]]) & set(other.calls[b[1]])
        if not t or not all(sum(bool(t & set(x)) for x in s.calls.values()) == 1 for s in (self, other)):
            return False
        need = reads(sorted(t, key=str)[0]) if reads else None
        if need is None:
            return False
        if any(r > 3 for r in need):        # perhaps a float: proven only when neither side sets one and the same functions were called last
            x, y = ([set(s.calls.get(v[1], ())) if v[0] == "left" else {v[0]} for v in s.args[c[1]][4]] for s, c in ((self, a), (other, b)))
            if {"set"} in x + y or not all(any(u & v for v in y) for u in x) or not all(any(u & v for u in x) for v in y):
                return False
        for r in (r for r in need if r < 4):
            x, y = self.args[a[1]][r], other.args[b[1]][r]
            if len(x) != 1 or len(y) != 1 or not self.equal(next(iter(x)), other, next(iter(y)), reads, depth + 1):
                return False
        return True


NO_VALUE = re.compile(r"C3017W|#(?:117|549|940)(?:-D)?\b|missing return statement|should return a value|used before its value is set")


# g6t7754: the only text change the void -> value rule takes: the function's return type, its return statements, and a local that holds the
# result of the call that is returned. Everything else, comments (flags), directives and whole declarations of others too, is the same.
_TOKEN = re.compile(r"""(?m:^)[ \t]*\#(?:\\\n|[^\n])*|//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|'(?:\\.|[^'\\\n])*'|\.?\d(?:[eEpP][+-]|[\w.])*|\w+"""
                    r"""|<<=|>>=|->\*|\.\.\.|::|->|\+\+|--|&&|\|\||[-+*/%&|^<>=!]=|<<|>>|\S""", re.S)
_SPEC = {"extern", '"C"', "static", "inline", "virtual", "__inline", "__forceinline", "__softfp"}
_NOHEAD = {"return", "else", "do", "goto", "case", "new", "delete", "throw", "typedef", "using", "=", "(", ")", ",", "?", "."}
_WORD32 = {"s32", "u32", "int", "uint", "undefined4", "unsigned", "signed", "unsigned int", "signed int"}


def _tokens(text):
    """the tokens of a draft, white space normalised; None when a line splice outside a directive could hide code"""
    out = [" ".join(t.split()) if t[0] in "#/ \t" and len(t) > 1 else t for t in _TOKEN.findall(text)]
    if any(t[0] == "#" and "/*" in t and "*/" not in t for t in out) or re.search(r"\\\n", re.sub(r"(?m)^[ \t]*#(?:\\\n|[^\n])*", "", text)):
        return None
    return out


def _close(t, k):
    """the index of the bracket that closes t[k], or None"""
    a, d = t[k], 0
    b = {"(": ")", "{": "}"}[a]
    for n in range(k, len(t)):
        d += (t[n] == a) - (t[n] == b)
        if not d:
            return n
    return None


def _heads(t, name):
    """every declaration and definition of the function NAME in the tokens: (start of its head, specifiers, type, '(', ')', is it a definition)"""
    out = []
    for k in range(1, len(t) - 1):
        if t[k] != name or t[k + 1] != "(":
            continue
        end = _close(t, k + 1)
        if end is None or end + 1 >= len(t) or t[end + 1] not in "{;":
            continue
        a = k
        while a and t[a - 1] not in ("{", "}", ";", ":") and t[a - 1][0] != "#" and t[a - 1][:2] not in ("//", "/*"):
            a -= 1
        head = t[a:k]
        while len(head) > 1 and head[-1] == "::":
            head = head[:-2]
        if any(x not in _SPEC for x in head) and not _NOHEAD & set(head):
            out.append((a, [x for x in head if x in _SPEC], [x for x in head if x not in _SPEC], k + 1, end, t[end + 1] == "{"))
    return out


def _plain(sym):
    """the name a function has in the source, from its symbol"""
    last, k = sym, 2
    while (sym or "").startswith("_Z"):
        m = re.match(r"[NK]*(\d+)", sym[k:])
        if not m:
            break
        k += m.end()
        last = sym[k:k + int(m.group(1))]
        k += int(m.group(1))
        if sym[2] != "N":
            break
    return last


_SHARED = []


def _shared():
    """the tokens of the shared headers, one list"""
    if not _SHARED:
        _SHARED.append([x for f in sorted((HERE.parent.parent / "include").rglob("*.h")) for x in _tokens(f.read_text(encoding="utf-8", errors="replace")) or ()])
    return _SHARED[0]


def _typedefs(t, name):
    out = []
    for k in range(len(t)):
        if t[k] == name and t[k + 1:k + 2] == [";"]:
            a = k
            while a and t[a - 1] not in ("{", "}", ";"):
                a -= 1
            if t[a:a + 1] == ["typedef"]:
                out.append(t[a + 1:k])
    return out


def _resolve(ty, t, depth=0):
    """(type with its typedefs resolved, 'ptr' / 'word' (a 32-bit integer) / None = narrower, wider, by value or not known)"""
    if depth > 8 or any(re.match(r"#\s*define\s+%s\b" % re.escape(x), d) for d in t if d[0] == "#" for x in ty if x[0] not in "*&"):
        return ty, None
    base = [x for x in ty if x not in ("*", "&", "const", "volatile")]
    if len(base) == 1:
        td = _typedefs(t, base[0])
        if not td and base[0] not in _WORD32 and not {"*", "&"} & set(ty):
            td = _typedefs(_shared(), base[0])
        if td:
            if any(x != td[0] for x in td) or "(" in td[0]:
                return ty, None
            k = ty.index(base[0])
            return _resolve(ty[:k] + td[0] + ty[k + 1:], t, depth + 1)
    if {"*", "&"} & set(ty):
        return ty, "ptr"
    return ty, "word" if " ".join(base) in _WORD32 else None


def _params(t, a, b):
    """{name: (index, type)} of the parameter list t[a] = '(' .. t[b] = ')'"""
    out, cur, d, n = {}, [], 0, 0
    for x in t[a + 1:b] + [","]:
        d += (x in "(<[") - (x in ")>]")
        if x == "," and not d:
            if len(cur) > 1 and re.match(r"[A-Za-z_]\w*$", cur[-1]) and not {"(", "[", "="} & set(cur):
                out[cur[-1]] = (n, cur[:-1])
            cur, n = [], n + 1
        else:
            cur.append(x)
    return out


def result_type(text, sym):
    """(kind, resolved type, {parameter: (index, kind)}) of the draft's one definition of SYM, or None; kinds as in _resolve"""
    t = _tokens(text)
    d = [h for h in _heads(t or [], _plain(sym)) if h[5]]
    if len(d) != 1:
        return None
    ty, kind = _resolve(d[0][2], t)
    return kind, ty, {n: (k, _resolve(p, t)[1]) for n, (k, p) in _params(t, d[0][3], d[0][4]).items()}


_CONTROL = re.compile(r"[\x00-\x08\x0b-\x1f\x7f]|\?\?/|//[^\n]*\\[ \t]*(?:\n|$)")
_NOTE = re.compile(r"(?m:^)[ \t]*\#(?:\\\n|[^\n])*|//[^\n]*|/\*.*?\*/", re.S)


def _raw_rest(text, name, ty, held):
    """g6t7833: the raw lines of TEXT without the return statements, the return type at NAME's heads (read as void) and the holding of the
    returned result; all else, indentation and blank lines too, stays as it is written"""
    t = r"\s*".join(map(re.escape, ty))
    out = []
    for line in text.split("\n"):
        if line.lstrip()[:1] == "#" or line.lstrip()[:2] in ("//", "/*"):
            out.append(line)
            continue
        m = re.search(r"//|/\*", line)
        code, note = (line[:m.start()], line[m.start():]) if m else (line, "")
        c = re.sub(r"(?<!\w)%s\s*(?=(?:\w+::)*%s\s*\()" % (t, re.escape(name)), "void ", code)
        c = re.sub(r"\bvoid\s+(?=(?:\w+::)*%s\s*\()" % re.escape(name), "void ", c)
        if held:
            c = re.sub(r"(?<!\w)%s\s*%s\s*=\s*" % (t, re.escape(held)), "", c)
        r = re.sub(r"\breturn(?:\s+\w+)?\s*;", "", c)
        r = re.sub(r"\breturn\s+", "", r)
        if r != c and not (r + note).strip():
            continue
        out.append(r + note)
    return out


def only_return(sym, kept, text, own=None):
    """"" when TEXT is the void draft KEPT with nothing changed but SYM's return type, its return statements and the holding of the returned
    call's result, else what differs. What is returned: a parameter, or the result of a direct call the kept draft makes there, declared
    with exactly the type returned (typedefs resolved): a pointer or a 32-bit integer, never a cast. OWN(callee's name) gives the kind
    of the callee's own draft ('ptr' / 'word' / other) or None when there is none."""
    if _CONTROL.search(text):
        return "a control character, trigraph or spliced comment"
    K, N, name = _tokens(kept), _tokens(text), _plain(sym)
    if K is None or N is None or not name:
        return "a line splice"
    hk, hn = _heads(K, name), _heads(N, name)
    if len(hk) != len(hn) or sum(h[5] for h in hk) != 1 or [h[5] for h in hk] != [h[5] for h in hn]:
        return "declarations of the function"
    ty = hn[0][2]
    if any(h[2] != ["void"] for h in hk) or any(h[2] != ty for h in hn) or any(a[1] != b[1] for a, b in zip(hk, hn)):
        return "the function's declaration"
    rty, kind = _resolve(ty, N)
    if kind is None:
        return "the result is no pointer and no 32-bit integer: %s" % " ".join(ty)

    def parts(t, heads):
        """the text around the return types and the body: [token lists], body"""
        out, at, body = [], 0, None
        for a, spec, _, p, q, isdef in heads:
            out.append(t[at:a] + spec + t[p - 1:q + 1])
            at = q + 1
            if isdef:
                end = _close(t, at)
                if end is None:
                    return None, None
                body, at = t[at + 1:end], end
        return out + [t[at:]], body
    (ak, k), (an, n) = parts(K, hk), parts(N, hn)
    if k is None or n is None or ak != an:
        return "text outside the function's body"
    d = next(h for h in hn if h[5])
    params, held, i, j, returns = _params(N, d[3], d[4]), None, 0, 0, []

    def call(e):
        """is E one direct call of a function whose own result has the type returned?"""
        if len(e) < 3 or not re.match(r"[A-Za-z_]\w*$", e[0]) or e[1] != "(" or _close(e, 1) != len(e) - 1:
            return "no direct call is returned"
        heads = _heads(N, e[0]) or _heads(_shared(), e[0])
        if not heads or any(_resolve(h[2], N)[0] != rty for h in heads):
            return "the result of %s has another type" % e[0]
        o = own(e[0]) if own else None
        return "the own draft of %s has another result" % e[0] if o is not None and o != kind else ""

    def holds(x):
        """is X a local of the kept draft, of the type returned, that is set once, to the result of a direct call?"""
        decl = []
        for m in range(1, len(k) - 1):
            if k[m] == x and k[m + 1] in (";", "=", ","):
                a = m
                while a and k[a - 1] not in ("{", "}", ";", ")"):
                    a -= 1
                if m > a and all(re.match(r"\w+$|[*&]$|::$", y) for y in k[a:m]) and k[a] not in ("*", "&", "return"):
                    decl.append(k[a:m])
        through = {m for m in range(2, len(k)) if k[m - 1] == "*" and k[m - 2] in ("{", "}", ";", ")")}        # *x = ..: a store through it
        sets = [m for m in range(len(k) - 1) if k[m] == x and m not in through and (re.match(r"[^=!<>]*=$|<<=|>>=|\+\+|--", k[m + 1]) or m and k[m - 1] in ("++", "--", "&"))]
        if len(decl) != 1 or _resolve(decl[0], N)[0] != rty or len(sets) != 1 or k[sets[0] + 1] != "=" or k[sets[0] - 1] == "&" or ";" not in k[sets[0]:]:
            return "%s is no parameter and no held result" % x
        return call(k[sets[0] + 2:k.index(";", sets[0])])

    def leaves(i):
        """the index after the 'return;' at k[i], or the end of the body; None = the kept draft goes on there"""
        return i + 2 if k[i:i + 2] == ["return", ";"] else i if i == len(k) else None
    while j < len(n):
        if n[j] == "return":
            if ";" not in n[j:]:
                return "a return statement"
            e = n[j + 1:n.index(";", j)]
            j += len(e) + 2
            if len(e) == 1 and e[0] in params and e[0] != held:
                if _resolve(params[e[0]][1], N)[0] != rty:
                    return "%s has another type" % e[0]
            elif len(e) == 1 and e[0] != held:
                why = holds(e[0])
                if why:
                    return why
            elif len(e) != 1:
                why = call(e)
                if why:
                    return why
                if k[i:i + len(e) + 1] != e + [";"]:
                    return "another call"
                i += len(e) + 1
            i = leaves(i)
            if i is None or i == len(k) and j != len(n):
                return "the kept draft does not return there"
            returns.append(e)
        elif i < len(k) and k[i] == n[j]:
            if k[i] == "return":
                return "a return statement"
            i, j = i + 1, j + 1
        else:
            m = j + len(ty)
            if held or n[j:m] != ty or n[m + 1:m + 2] != ["="] or not re.match(r"[A-Za-z_]\w*$", n[m]) or n[m] in K or ";" not in n[m:]:
                return "the body: %s" % " ".join(n[max(0, j - 3):j + 6])
            held, e = n[m], n[m + 2:n.index(";", m)]
            why = call(e)
            if why or k[i:i + len(e) + 1] != e + [";"]:
                return why or "another call"
            i, j = i + len(e) + 1, m + len(e) + 3
    if i != len(k) or not returns or held and [held] not in returns:
        return "the body's end"
    if _NOTE.findall(kept) != _NOTE.findall(text):
        return "a comment or directive is written differently"
    if _raw_rest(kept, name, ty, held) != _raw_rest(text, name, ty, held):
        return "a line outside the return statements is written differently"
    return ""


def _callee_reads(where):
    """at -> the argument registers the function at AT, called in the image of WHERE, may read; None = not known, or perhaps the stack too"""
    import match
    import regcallers
    import regequal as q
    image, S = match.locate(where)[0], regcallers.build()
    C = q.Callees(image)

    def reads(at):
        need, p = C(at), S.place(image.name, at) if isinstance(at, int) else None
        if need is None or p is None or C.stack(at):
            return None
        return {r for r in need if S.may_read(p, r)}
    return reads


def same_result(where, text, runs=32):
    """(is r0 at every return of the draft TEXT the game's, how it was shown or why not). Shown = one and the same value at every return
    (Returns.same), or a whole-body run that is equal or weak with r0 compared (check_text). A draft of which the compiler says that a
    path returns nothing or an unset local has no result, whatever is left in r0."""
    import regequal as q
    with tempfile.TemporaryDirectory(prefix="bh-") as td:
        sides = {}
        res = check_text(where, text, td, runs=runs, sides=sides)
    if not sides:
        return False, "%s %s" % (res["kind"], res["detail"])
    m = NO_VALUE.search(sides["log"] or "")
    if m:
        return False, "the compiler warns: %s" % m.group(0)
    if is_void(text, sides["sym"]):
        return False, "void"
    ty = result_type(text, sides["sym"])
    if ty is None or ty[0] is None:
        return False, "the result is no pointer and no 32-bit integer"
    try:
        g = Returns(sides["game"], sides["game"].noreturn)
        if not g.gives():
            return False, "the game does not set r0 on every path"
        o = Returns(sides["ours"], sides["game"].noreturn)
        if ty[0] == "word":
            back = {v[1] for v in g.returned() if v[0] == "arg"}
            if any(("arg", n) in g.based for n in back) or any(k in back and p != "word" for k, p in ty[2].values()) or result_is_address(where):
                return False, "a pointer returned as an integer"
        if g.same(o, _callee_reads(where)):
            return True, "r0 is %s" % g.one()[0]
        why = "returns %s / %s" % (sorted(g.returned()), sorted(o.returned()))
    except q.No as e:
        return False, "%s %s" % (e.reason, e.detail)
    # weak = something was not comparable, for a call its arguments on the stack: no proof for a call's result (g6t7754: 0 for 1 there passed)
    if res["status"] == "equal" or res["status"] == "weak" and not any(v[0] == "ret" for v in g.returned()):
        return True, "behave %s" % res["status"]
    return False, "behave %s %s; %s" % (res["status"], res["kind"], why[:160])


COLS = ["where", "status", "kind", "run", "detail", "cov_g", "cov_o", "flags", "runs", "aborted", "t", "key", "v", "at", "bound"]


def _row_job(job):
    where, text, key, runs = job[:4]
    guide = job[4] if len(job) > 4 else GUIDE
    with tempfile.TemporaryDirectory(prefix="behave_") as tmp:
        try:
            r = check_text(where, text, tmp, runs=runs, guide=guide)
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
        return list(p.imap_unordered(fn, jobs, chunksize=1))      # g6t8305: rows differ a lot: none waits for another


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
    where, per, runs = job[:3]
    guide = job[3] if len(job) > 3 else GUIDE
    import match
    import functable
    out = []
    try:
        image, addr, main = match.locate(where)
        entry = functable.table().get(prog_of(image), {}).get(main)
        if entry is None or entry[2] != "arm":
            return out
        gs = game_side(image, addr, game_len(image, addr, main, entry[1]))
        base = compare_sides(image, gs, Side(gs.base, gs.code, canon=gs.canon, name="ours"), runs=runs, void=False, guide=guide)
        full = base["cov_g"] == 1.0
        for kind, off, code in mutants(gs.code, per, random.Random(zlib.crc32(where.encode()))):
            ms = Side(gs.base, code, canon=gs.canon, name="ours")
            r = compare_sides(image, gs, ms, runs=runs, void=False, guide=guide)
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
    ap.add_argument("--guide", type=int, default=GUIDE, help="most guided run pairs per row (0 = off)")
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
            res = check_text(args.list, text, tmp, runs=args.runs, verbose=args.v, guide=args.guide)
        print("\t".join("%s=%s" % (c, res.get(c, "")) for c in COLS if c != "key"))
        return
    if args.cmd == "mutants":
        wh = [l.split("\t")[0] for l in open(args.list, encoding="utf-8").read().splitlines()[1:] if l.strip()]
        n = njobs(args.jobs, len(wh))
        rows = [r for part in pool_map(_mut_job, [(w, args.per, args.runs, args.guide) for w in wh], n) for r in part]
        write_rows(args.out, rows)
        import collections
        c = collections.Counter((r["kind"], r.get("key", ""), r["status"]) for r in rows)
        for k in sorted(c):
            print("%-10s %-5s %-8s %d" % (k + (c[k],)))
        print("mutants %d of %d functions, %d workers, %.1f s" % (len(rows), len(wh), n, time.time() - t0))
        return
    rows = load_rows(args)
    n = njobs(args.jobs, len(rows))
    res = pool_map(_row_job, [(w, t, k, args.runs, args.guide) for w, t, k in rows], n)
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
