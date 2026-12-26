"""the byte check: compile a source with armcc and compare one function with the game's.

  python -I tools/match.py show  <where> [words]         the game's code at an address (a 2nd show of the same
                                                         function in a worktree prints one line; --again: all)
  python -I tools/match.py check <source> <where> [--sym NAME] [--cc CC] [--flags "..."]
  python -I tools/match.py check <source>                every //! marker, both games, one table
  python -I tools/match.py sweep <source> <where> [--sym NAME]   every compiler x flag set

<where> is an address of code.bin (0x003D6790) or Module:offset (Battle:0x4F508), always the
main version's (Ultra Sun). MATCH_VERSION=um-v1.2 compares with Ultra Moon instead: every
address, the function's and its callees', goes through config/um-v1.2/map.csv, and the source
is compiled with GAME_VERSION of that version (include/version.h).
CC is a build of the set in toolchain/armcc ('5.04/b82', '4.1/b1049').

a word under a relocation is not compared as bytes: the call's target or the
address loaded must be the symbol's. a symbol's address comes from
config/<version>/symbols.txt or from its name (sub_003D6790, data_0066A000,
f_Battle_00000FE0). a relocation whose symbol has no address is listed as
unverified, and the function is then 'match?' and not 'match'. the function
must also be as long as the game's (config/<version>/functions.csv, from
tools/functable.py): a source that compiles to the first part of it differs.

the linker's own changes are modelled, as the game shows them (inlined(), probes/linkinline):
a bl to a function that only returns is a NOP (`mov r0, r0`) in the game, a bl to a function of
one plain instruction and a return is that instruction, and a tail call (`b`) to the function
placed right after is a NOP. the callee must still be named; any other call is compared as one.

Thumb code (functions.csv's mode) is compared half word by half word, a call (bl, or blx
to ARM code) by its target and a word of the pool like ARM's. the source must be compiled
as Thumb (--thumb in a flag set of config/<version>/flagsets.txt); ARM code for a Thumb
function, or the other way round, differs.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), ".."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import bisect
import os
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import config
import functable
import honest
import tablestore

R_ARM_PC24, R_ARM_ABS32, R_ARM_REL32, R_ARM_CALL, R_ARM_JUMP24 = 1, 2, 3, 28, 29
BRANCHES = (R_ARM_PC24, R_ARM_CALL, R_ARM_JUMP24)

C_FLAGS = "--c99 --gnu"
CPP_FLAGS = "--cpp --gnu --force_new_nothrow --no_rtti --no_rtti_data --no_exceptions"

# what sweep tries, after the compilers: the options seen to change code in other 3DS games
FLAG_SETS = [
    config.DEFAULT_FLAGS,
    "--cpu=MPCore --fpmode=fast --apcs=/interwork -O3 -Otime",
    "--cpu=MPCore --fpmode=fast --apcs=/interwork -O3 -Ospace --split_sections",
    "--cpu=MPCore --fpmode=fast --apcs=/interwork -O2 -Otime --split_sections",
    "--cpu=MPCore --fpmode=fast --apcs=/interwork -O2 -Ospace --split_sections",
    "--cpu=MPCore --fpmode=fast --apcs=/interwork/fpic -O3 -Otime --split_sections",
    "--cpu=MPCore.no_vfp --fpmode=fast --apcs=/interwork -O3 -Otime --split_sections",
    "--cpu=MPCore --fpmode=ieee_no_fenv --apcs=/interwork -O3 -Otime --split_sections",
    "--cpu=MPCore --fpmode=fast --apcs=/interwork -O3 -Otime --split_sections --forceinline --data_reorder",
]


class Object:
    """an ELF relocatable as armcc writes it (ELF32, little endian, REL)."""

    def __init__(self, path):
        d = self.data = Path(path).read_bytes()
        if d[:4] != b"\x7fELF":
            raise SystemExit(f"{path}: not an ELF object")
        shoff, = struct.unpack_from("<I", d, 0x20)
        shentsize, shnum, shstrndx = struct.unpack_from("<HHH", d, 0x2E)
        self.sections = []
        for i in range(shnum):
            name, kind, flags, addr, off, size, link, info, align, entsize = struct.unpack_from("<10I", d, shoff + i * shentsize)
            self.sections.append(dict(name=name, kind=kind, off=off, size=size, link=link, info=info, entsize=entsize))
        names = self.sections[shstrndx]
        for s in self.sections:
            s["name"] = self._str(names, s["name"])
        self.symbols, self.relocs = [], {}
        for s in self.sections:
            if s["kind"] == 2:  # SHT_SYMTAB
                strings = self.sections[s["link"]]
                for i in range(s["size"] // 16):
                    name, value, size, info, other, shndx = struct.unpack_from("<IIIBBH", d, s["off"] + i * 16)
                    self.symbols.append(dict(name=self._str(strings, name), value=value, size=size, kind=info & 15,
                                             bind=info >> 4, section=shndx))
        for s in self.sections:
            if s["kind"] == 9:  # SHT_REL
                table = self.relocs.setdefault(s["info"], {})
                for i in range(s["size"] // 8):
                    off, info = struct.unpack_from("<II", d, s["off"] + i * 8)
                    table[off] = (info & 0xFF, self.symbols[info >> 8])

    def _str(self, section, off):
        start = section["off"] + off
        return self.data[start:self.data.index(b"\0", start)].decode("latin1")

    def content(self, index):
        s = self.sections[index]
        return b"" if s["kind"] == 8 else self.data[s["off"]:s["off"] + s["size"]]

    def functions(self):
        # armcc's __switch$$ (a local label inside a function: its jump table follows) is no function
        return [s for s in self.symbols if s["kind"] == 2 and 0 < s["section"] < len(self.sections)
                and "$$" not in s["name"]]

    def find(self, wanted):
        """the function a marker/--sym name stands for, or None: the mangled name, a part of it, or the
        demangled one (Class::method, Class::~Class@D0 / @D1 / @D2, Class::Class@C1 for a variant)."""
        funcs = self.functions()
        picked = [f for f in funcs if f["name"] == wanted]
        if not picked and not wanted.startswith("_Z") and ("::" in wanted or "(" in wanted or " " in wanted):
            picked = self._by_demangled(funcs, wanted)
        picked = picked or [f for f in funcs if wanted in f["name"]]
        return picked[0] if picked else None

    def function(self, wanted=None, hint=None):
        funcs = self.functions()
        if wanted:
            found = self.find(wanted)
            picked = [found] if found else []
        else:
            picked = [f for f in funcs if hint and hint in f["name"].upper()] or [f for f in funcs if f["bind"] == 1] or funcs
        if not picked:
            raise SystemExit("no function in the object" + (f" named like {wanted}" if wanted else "") + self.listing(wanted))
        if len(picked) > 1 and not wanted and not (hint and hint in picked[0]["name"].upper()):
            names = ", ".join(f["name"] for f in picked[:8])
            print(f"note: {len(picked)} functions in the object ({names}); taking {picked[0]['name']} (use --sym)")
        return picked[0]

    _VARIANT = re.compile(r"^(.*?)(?:@|\[)([CD][0-2])\]?$")

    @staticmethod
    def _by_demangled(funcs, wanted):
        """functions whose c++filt name is the wanted one (Class::method(args)), or, with no argument
        list, whose name before the arguments is. A trailing @D0/@D1/@D2 (or @C1, @C2, also [D0]) picks the
        destructor/constructor variant; without it the first of several variants is taken."""
        variant = None
        m = Object._VARIANT.match(wanted)
        if m:
            wanted, variant = m.group(1), m.group(2)
        names = sorted({f["name"] for f in funcs})
        try:
            shown = subprocess.run(["c++filt"], input="\n".join(names), capture_output=True, text=True,
                                   timeout=10).stdout.splitlines()
        except (OSError, subprocess.SubprocessError):
            return []
        if len(shown) != len(names):
            return []
        norm = lambda t: t.replace(" ", "")
        want = norm(wanted)
        dem = dict(zip(names, shown))
        hits = {n for n, d in dem.items() if norm(d) == want}
        if not hits and "(" not in wanted:
            hits = {n for n, d in dem.items() if norm(d.partition("(")[0]) == want}
        if variant:
            hits = {n for n in hits if variant + "E" in n}
        return [f for f in funcs if f["name"] in hits]

    def listing(self, wanted=None):
        """the object's functions, one per line: the name to give --sym (mangled) and what it demangles to.
        With the wanted (wrong) name first the ones that differ from it only in digits (a wrong length prefix)."""
        names = sorted({f["name"] for f in self.functions() if f["bind"] == 1 and f["name"]})
        hint = ""
        if wanted and wanted.startswith("_Z"):
            skel = lambda t: re.sub(r"\d+", "", t)
            near = [n for n in names if skel(n) == skel(wanted) or skel(wanted) in skel(n)]
            if near:
                names = near + [n for n in names if n not in near]
                hint = "\ndid you mean (same name, other length prefix/arguments): " + ", ".join(near[:4])
        if not names:
            return "\n  (the object defines no global function: did the source compile the function?)"
        try:
            shown = subprocess.run(["c++filt"], input="\n".join(names), capture_output=True, text=True,
                                   timeout=10).stdout.splitlines()
        except (OSError, subprocess.SubprocessError):
            shown = []
        if len(shown) != len(names):
            shown = names
        return hint + "\nthe object defines (use the mangled name as --sym):\n" + "\n".join(
            f"  {n}\n      = {d}" if d != n else f"  {n}" for n, d in zip(names, shown))

    def body(self, func):
        """(bytes, relocations by offset, thumb) of a function: to the next function of its
        section or the section's end, so its literal pool is part of it."""
        index = func["section"]
        start = func["value"] & ~1
        later = [f["value"] & ~1 for f in self.functions() if f["section"] == index and (f["value"] & ~1) > start]
        end = min(later) if later else self.sections[index]["size"]
        # a word that points into the function's own section (a switch's jump table entry) is
        # marked: sym["own"] is the section offset of the function's first byte
        relocs = {off - start: (r[0], dict(r[1], own=start) if r[1]["section"] == index and r[1]["bind"] == 0 else r[1])
                  for off, r in self.relocs.get(index, {}).items() if start <= off < end}
        return self.content(index)[start:end], relocs, bool(func["value"] & 1)


_images = {}


_NAMED = re.compile(r"(?:sub|f|data)_(?:([A-Za-z]\w*?)_)?([0-9A-Fa-f]{8})$")


# link-time absolute symbols (armlink resolves them, the loader has nothing to relocate): name -> value.
# include/cro/DllQuery.h documents the evidence (g6t565).
ABS_SYMBOLS = {"DllQuery_NoObject": 0, **{"DllQuery_TraceStr%03X" % o: 0x30000000 + o for o in (0, 0x26, 0x65, 0x85, 0x8B, 0xAB)}}

def split_where(text):
    """(module, address) of a <where> in any of its spellings: 0x00431FE0, 00431FE0,
    code.bin:0x00431FE0, DllBattle:0x00013308, DllBattle:13308, DllBattle.cro:0x13308,
    DllBattle@00013308 (the units of queues.py), f_DllBattle_00013308, sub_00431FE0. module is
    'code.bin' for the executable, else the CRO's name without .cro."""
    t = text.strip()
    m = _NAMED.fullmatch(t)
    if m:
        module, off = m.group(1) or "code.bin", m.group(2)
    else:
        module, _, off = t.replace("@", ":").rpartition(":")
        module = module or "code.bin"
    if module.endswith(".cro"):
        module = module[:-4]
    if module in ("main", "code"):      # g6t645: main:0x.. / code:0x.. name the executable too
        module = "code.bin"
    try:
        return module, int(off, 16)
    except ValueError:
        raise SystemExit(f"{text}: not an address (0x00431FE0, DllBattle:0x00013308)")


def canon_where(text):
    """a <where> as the ledger and the //! markers write it: 0x00431FE0 or DllBattle:0x00013308."""
    module, addr = split_where(text)
    return f"0x{addr:08X}" if module == "code.bin" else f"{module}:0x{addr:08X}"


def row_marker(text, where, rx=None):
    """the first //! marker of text that names the given where (a draft may hold several functions: g6t196), as the
    re.Match of rx (default: group 1 = where, group 2 = symbol); None when the draft has no marker for it."""
    rx = rx or re.compile(r"^//! (\S+) (\S+)", re.M)
    try:
        want = canon_where(where)
    except (ValueError, KeyError):
        return None
    for m in rx.finditer(text):
        try:
            if canon_where(m.group(1)) == want:
                return m
        except (ValueError, KeyError):
            continue
    return None


_BARE = re.compile(r"(?:0[xX])?[0-9A-Fa-f]+")


def module_of_source(source):
    """the CRO a source under src/<Module>/ belongs to (its folder has a .cro in the dump), else None."""
    parts = Path(source).resolve().parts
    root = config.ROOT.resolve().parts
    rel = parts[len(root):] if parts[:len(root)] == root else parts
    if len(rel) > 2 and rel[0] == "src" and (config.TARGET / "romfs" / f"{rel[1]}.cro").exists():
        return rel[1]
    return None


def where_for(source, where):
    """where, with the module of a source under src/<CRO>/ put in front of a bare address (0x0004BB68):
    a bare address means code.bin, which a CRO source never means (it printed garbage diffs).
    A spelling that names a module or code.bin stays as it is."""
    if where is None or not _BARE.fullmatch(where.strip()):
        return where
    module = module_of_source(source)
    if module is None:
        return where
    print(f"note: {where} is read as {module}:{where.strip()} (the source is under src/{module}/); "
          f"write code.bin:{where.strip()} for the executable", file=sys.stderr)
    return f"{module}:{where.strip()}"


def parse_where(text, version=None):
    """(image, address) of a <where>: the main version's image, unless a version is named;
    the address is always the main version's."""
    module, addr = split_where(text)
    version = version or config.MAIN
    if (module, version) not in _images:
        _images[module, version] = config.Image(module, version)
    image = _images[module, version]
    if module == "code.bin":
        end = max(image.base + len(image.data), image.rw + image.rw_size + image.bss_size)
        if not image.base <= addr < end:
            raise SystemExit(f"match.py: {addr:#010x} is outside code.bin ({image.base:#x}-{end:#x}); "
                             f"for a CRO write Module:0x{addr:08X} (DllBattle:0x00013308)")
    elif not 0 <= addr < len(image.data):
        raise SystemExit(f"match.py: {addr:#x} is outside {module}.cro (size {len(image.data):#x})")
    return image, addr


def locate(text):
    """(image, address there, main version's address) of a <where> in the version compared
    with (MATCH_VERSION)."""
    image, addr = parse_where(text, config.VERSION)
    return image, image.translate(addr), addr


_symbols = None
_exports = None
SYMBOL_LINE = re.compile(r"\s*([^#\s=]+)\s*=\s*(?:([\w.]+):)?(?:0x)?([0-9A-Fa-f]+)")


def symbol_files(now=True):
    """config/<main>/symbols.txt, then config/<main>/symbols.d/*.txt (one file per unit, so
    workers add names without touching one shared file: tools/g6/symbols.py)."""
    return [config.CONFIG / "symbols.txt", *tablestore.names(config.CONFIG / "symbols.d", "*.txt", now)]


def symbols_bytes(now=True):
    """every symbol file's bytes, for the judges' stamps."""
    return b"".join(f.name.encode() + b"\0" + b for f in symbol_files(now) if (b := tablestore.data(f, now)) is not None)


def read_symbols(now=True):
    """{(module or None, name): main version's address} of every symbol file. now: as on the disk; the judge itself works
    with the bytes this process read first, the ones its stamp hashes (tablestore.data)."""
    out = {}
    for path in symbol_files(now):
        for line in (tablestore.text(path, now) or "").splitlines():
            m = SYMBOL_LINE.match(line)
            if m:
                module = m.group(2)
                if module and module.endswith(".cro"):
                    module = module[:-4]
                if module == "code.bin":      # the same as the bare 0x... spelling
                    module = None
                out[(module, m.group(1))] = int(m.group(3), 16)
    return out


_marks = {}


def set_marks(source):
    """the //! markers of the source being judged: a function it defines and marks has the
    marked address, so a call to it from another function of the file is checked against that
    address (the callee is judged by its own marker)."""
    _marks.clear()
    for w, y in markers(source):
        if y:
            try:
                _marks[y] = split_where(w)
            except SystemExit:
                pass


_static_crs = None


def static_tag(tag):
    """the executable's address (this version) of a segment tag of static.crs, or None."""
    global _static_crs
    if _static_crs is None:
        import cro
        _static_crs = cro.Cro(config.TARGET / "romfs" / "static.crs")
    return _static_crs.tag(tag)


_stubs = {}


def rev2_stubs(image):
    """{(image name, symbol): Rev 2 address} of config/<version>/stubs.csv (a main version has none)."""
    version = getattr(image, "version", None)
    if version not in _stubs:
        table = {}
        if version != config.MAIN:
            for r in tablestore.table_rows(config.ROOT / "config" / str(version) / "stubs.csv"):
                table[(r["module"], r["name"])] = int(r["address"], 16)
        _stubs[version] = table
    return _stubs[version]


def symbol_address(name, image):
    """(module or None, address) of a symbol, or None when it has none."""
    global _symbols
    if _symbols is None:
        _symbols = read_symbols(now=False)
    prog = image.name[:-4] if image.name.endswith(".cro") else image.name
    # a Rev 2-only call target (stub, mid-function entry; no v1.4 map entry): config/<version>/stubs.csv binds the
    # name straight to the Rev 2 address (tools/g6/stubmap.py)
    at = rev2_stubs(image).get((image.name, name))
    if at is not None:
        return None, at
    for module in (prog, None):
        if (module, name) in _symbols:
            return module, image.translate(_symbols[(module, name)])
    if name in _marks and _marks[name][0] == prog:
        return None, image.translate(_marks[name][1])
    # the executable's own exported names (static.crs): what the modules import by name
    global _exports
    if _exports is None:
        _exports = {}
        static = config.ORIG / "romfs" / "static.crs"
        if static.exists():
            import cro
            _exports = cro.Cro(static).exports()
        elif (config.TARGET / "romfs" / "static.crs").exists():
            # no main version's files: the compared version's own exports, already its addresses
            import cro
            _exports = {k: ("own", v) for k, v in cro.Cro(config.TARGET / "romfs" / "static.crs").exports().items()}
    if image.name == "code.bin" and name in _exports:     # a module reaches them by import
        at = _exports[name]
        return (None, at[1] if isinstance(at, tuple) else image.translate(at))
    # the address in the name, also inside a C++ mangled one (_Z12sub_003D6790Ph)
    m = re.search(r"(?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?([0-9A-Fa-f]{8})", name)
    if m:
        at = int(m.group(1), 16)
        if (image.name != "code.bin" and at >= 0x00100000 and re.fullmatch(r"data_[0-9A-Fa-f]{8}", name)
                and at >= len(getattr(image, "data", b"")) and not getattr(image, "raw", False)):
            # g6w423: a module's data_<addr> above 0x00100000 is the executable's data (static.crs import):
            # it moves by code.bin's datamap, not the module's (DllDendouPC 0x1F64 read data_005A56F8..)
            if ("code.bin", image.version) not in _images:
                _images["code.bin", image.version] = config.Image("code.bin", image.version)
            return ("code.bin", _images["code.bin", image.version].translate(at))
        return (None, image.translate(at))
    # a class's vtable (_ZTV<class>): where the game's RTTI puts that class's vtable in this
    # program (config/<version>/vtables.csv has its address point, 8 bytes in)
    if name.startswith("_ZTV"):
        at = vtable_address(name[4:], image.name[:-4] if image.name.endswith(".cro") else image.name)
        if at is not None:
            return (None, image.translate(at - 8))
    # a virtual destructor: where the class's vtable in this program says it is
    at = destructor_address(name, image.name[:-4] if image.name.endswith(".cro") else image.name)
    if at is not None:
        return (None, image.translate(at))
    # a complete-object constructor or destructor (C1, D1) of a class with no virtual base is
    # its base-object one (C2, D2): armcc calls the first, the game exports the second
    m = re.fullmatch(r"(_Z.*[CD])1(E.*)", name)
    if m:
        return symbol_address(f"{m.group(1)}2{m.group(2)}", image)
    return None


_vtables = None


def mangle_class(name):
    """the Itanium mangling of a plain class name (A::B::C -> N1A1B1CE), None for a template."""
    parts = name.split("::")
    if not all(re.fullmatch(r"[A-Za-z_]\w*", p) for p in parts):
        return None
    body = "".join(f"{len(p)}{p}" for p in parts)
    return body if len(parts) == 1 else f"N{body}E"


def vtable_address(mangled, module):
    """the address point of the primary vtable of a class (mangled type name) in a program."""
    global _vtables
    if _vtables is None:
        _vtables = {}
        for r in tablestore.table_rows(config.CONFIG / "vtables.csv"):
            key = mangle_class(r["class"])
            if key and r["top"] == "0":
                _vtables.setdefault((r["module"], key), set()).add(int(r["vtable"], 16))
    found = _vtables.get((module, mangled), set())
    if not found:
        # g6t873: a class whose virtuals are all inline has a weak copy of its vtable in every program that
        # uses it (gfl::proc::BaseProcess: code.bin 005DE6F4 and one per CRO). Its shared header class
        # (named after the code.bin copy) then resolves, in another program, to that program's copy: the
        # one classgraph.json gives the same RTTI name (only when exactly one does).
        alias = rtti_alias().get((module, mangled))
        if alias:
            found = _vtables.get((module, alias), set())
    return next(iter(found)) if len(found) == 1 else None


_rtti_alias = None


def rtti_alias():
    """{(module, mangled class): mangled class of the same RTTI name in that module} (config/g6/classgraph.json)."""
    global _rtti_alias
    if _rtti_alias is None:
        _rtti_alias = {}
        got = tablestore.text(Path(config.CONFIG).parent / "g6" / "classgraph.json")
        if got is not None:
            import json
            by = {}
            g = json.loads(got)
            for c, e in g.items():
                if e.get("rtti") and e.get("module"):
                    by.setdefault(e["rtti"], {}).setdefault(e["module"], []).append(c)
            for r, mods in by.items():
                classes = [c for cs in mods.values() for c in cs]
                for m, cs in mods.items():
                    if len(cs) != 1:
                        continue
                    for c in classes:
                        k = mangle_class(c)
                        if c != cs[0] and k:
                            _rtti_alias[(m, k)] = mangle_class(cs[0])
    return _rtti_alias


_dtor_slots = None


def destructor_address(name, module):
    """the address of a virtual destructor (_ZN<class>D0Ev, D1Ev, D2Ev) in a program, from the
    class's primary vtable there: slot 0 the complete one (D1, which is D2 without virtual
    bases), slot 1 the deleting one (D0). only when the table names that slot's function a
    destructor of the class (functions.csv's method `~<class>`)."""
    global _dtor_slots
    m = re.fullmatch(r"_ZN(\d\w*)D([012])Ev", name)      # g6t2779: the loop reads the parts; a pattern for them never ended on __rw names
    if not m:
        return None
    parts, pos, body = [], 0, m.group(1)
    while pos < len(body):
        n = re.match(r"\d+", body[pos:])
        if n is None:       # g6t2729: template arguments (SafeStringBaseIcE) or anything else this cannot read
            return None
        length = int(n.group(0))
        pos += len(n.group(0))
        part = body[pos:pos + length]
        if len(part) != length or not re.fullmatch(r"[A-Za-z_]\w*", part):
            return None
        parts.append(part)
        pos += length
    cls = "::".join(parts)
    if _dtor_slots is None:
        _dtor_slots = {}
        methods = {(r["module"], int(r["start"], 16)): r["method"] for r in tablestore.table_rows(config.CONFIG / "functions.csv")}
        for r in tablestore.table_rows(config.CONFIG / "vtables.csv"):
            if r["top"] != "0" or r["slot"] not in ("0", "1"):
                continue
            target_module, _, addr = r["target"].rpartition(":")
            if target_module != r["module"] or not re.fullmatch(r"[0-9A-Fa-f]+", addr):
                continue
            at = int(addr, 16)
            if not methods.get((target_module, at), "").startswith("~"):
                continue
            _dtor_slots.setdefault((r["module"], r["class"], int(r["slot"])), set()).add(at)
    found = _dtor_slots.get((module, cls, 1 if m.group(2) == "0" else 0), set())
    return next(iter(found)) if len(found) == 1 else None


def branch_target(word, pc):
    imm = word & 0xFFFFFF
    imm = imm - 0x1000000 if imm & 0x800000 else imm
    target = pc + 8 + (imm << 2)
    if (word >> 28) == 0xF:  # blx: bit 24 is the half word
        target += (word >> 23) & 2
    return target & 0xFFFFFFFF


R_ARM_THM_CALL, R_ARM_THM_JUMP24 = 10, 30


def thumb_call_target(first, second, pc):
    """the target of a Thumb bl / blx (two half words; ARMv6: an 11-bit high and an 11-bit
    low part), and whether it is a blx (to ARM code: the target is word aligned)."""
    high = first & 0x7FF
    high = high - 0x800 if high & 0x400 else high
    target = pc + 4 + (high << 12) + ((second & 0x7FF) << 1)
    blx = (second >> 11) == 0x1D
    return (target & ~3 if blx else target) & 0xFFFFFFFF, blx


def executable_address(name, image):
    """g6t958: ('code.bin', address) of a symbol of the executable as a module's DATA word holds it (an R_ARM_ABS32
    the loader fills from static.crs: a dtor handed to __aeabi_vec_dtor), moved by code.bin's version map, not the
    module's; None when the name is no executable symbol. Branches keep symbol_address (import stub path)."""
    if not name or image.name == "code.bin":
        return None
    raw = symbol_address(name, _Raw(image))
    if raw is None:
        # an executable class's virtual destructor (code.bin's vtables.csv slot): only for data words, a branch
        # from a module goes through an import stub and keeps that check
        at = destructor_address(name, "code.bin")
        raw = None if at is None else ("code.bin", at)
    if raw is None or raw[0] not in (None, "code.bin"):
        return None
    version = getattr(image, "version", None)
    if ("code.bin", version) not in _images:
        _images["code.bin", version] = config.Image("code.bin", version)
    return "code.bin", _images["code.bin", version].translate(raw[1])


class _Raw:
    """an image whose addresses are not translated: symbol_address() then gives main addresses."""
    def __init__(self, image):
        self.name = image.name
        # g6t974: symbol_address's executable-data branch reads version/data; a _Raw image keeps main addresses
        self.version = getattr(image, "version", None)
        self.data = getattr(image, "data", b"")
        self.raw = True

    def translate(self, addr):
        return addr

    def translate_end(self, end):
        return end


def import_call(image, target, name):
    """a call from a module to the import stub at target, against the symbol the source calls:
    None when target is no resolved stub (tools/g6/importmap.py, config/<v>/imports.csv); else
    (True, text) when the symbol is that stub's target (same name, or the same main address in the
    module the name says), (False, text) with what the game's call goes to when not."""
    if image.name == "code.bin" or not image.in_code(target) or image.word(target) != 0xE51FF004:
        return None
    sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
    import importmap
    hit = importmap.resolve(image, target)
    if hit is None:
        return None
    tmod, at, main, iname = hit
    goes = f"{iname} ({tmod}:{main if main is not None else at:08X})"
    if name == iname:
        return True, goes
    raw = symbol_address(name, _Raw(image)) if name else None
    if raw is not None and main is not None and raw[1] & ~1 == main & ~1:
        m = re.search(r"\bf_(\w+?)_[0-9A-Fa-f]{8}", name)
        want = m.group(1) if m else raw[0]
        if want in (None, tmod, tmod + ".cro") or (want == "code.bin" and tmod == "code.bin"):
            return True, goes
        if m is None and raw[0] is None and tmod != "code.bin" and not name.startswith(("sub_", "_Z")):
            return True, goes
    return False, goes


def compare_thumb(image, addr, code, relocs, obj):
    """compare() for Thumb code: half words, with a call (two half words) checked by its
    target, and a word of the pool by what compare() checks for an ARM one."""
    out, off = [], 0
    half = lambda data, at: struct.unpack_from("<H", data, at)[0]
    while off + 2 <= len(code):
        if off in relocs and relocs[off][0] in (R_ARM_THM_CALL, R_ARM_THM_JUMP24) and off + 4 <= len(code):
            kind, sym = relocs[off]
            name = sym["name"] or obj.sections[sym["section"]]["name"]
            mine = (half(code, off), half(code, off + 2))
            raw = image.bytes(addr + off, 4)
            theirs = (half(raw, 0), half(raw, 2))
            is_call = (theirs[0] >> 11) == 0x1E and (theirs[1] >> 11) in (0x1F, 0x1D)
            if not is_call or (mine[0] >> 11) != 0x1E:
                out.append((off, "diff", f"{theirs[0]:04X}{theirs[1]:04X} / {mine[0]:04X}{mine[1]:04X} (call to {name})"))
            else:
                target, blx = thumb_call_target(*theirs, addr + off)
                where = symbol_address(sym["name"], image) if sym["name"] else None
                imp = None if where is not None and target & ~1 == where[1] & ~1 else import_call(image, target, sym["name"])
                if where is not None and imp is None and target & ~1 == where[1] & ~1:
                    pass
                elif imp is not None and imp[0]:
                    pass
                elif imp is not None and where is None:
                    out.append((off, "open", f"call to {name}: the game's goes to the import {imp[1]}"))
                elif imp is not None:
                    out.append((off, "diff", f"call to {name}, the game's goes to the import {imp[1]}"))
                elif where is None:
                    stub = image.reloc(target + 4) if image.name != "code.bin" and image.in_code(target) else None
                    if stub and image.word(target) == 0xE51FF004 and stub[0] == "name":
                        if stub[1] != (sym["name"], 0):
                            out.append((off, "diff", f"call to {name}, the game's goes to the stub of {stub[1][0]}"))
                    else:
                        out.append((off, "open", f"call to {name}: the game's goes to {target:08X}"))
                elif target & ~1 != where[1] & ~1:
                    out.append((off, "diff", f"call to {name} = {where[1]:08X}, the game's goes to {target:08X}"))
            off += 4
            continue
        if off in relocs and off + 4 <= len(code):
            out += [(off + o, k, t) for o, k, t in compare(image, addr + off, code[off:off + 4], {0: relocs[off]}, obj)]
            off += 4
            continue
        mine, theirs = half(code, off), half(image.bytes(addr + off, 2), 0)
        if mine != theirs:
            out.append((off, "diff", f"{theirs:04X} / {mine:04X}"))
        off += 2
    return out


NOP, BX_LR, MOV_PC_LR = 0xE1A00000, 0xE12FFF1E, 0xE1A0F00E
_modes = {}


def code_mode(image, addr):
    """'arm' or 'thumb' for a function start of this image (at its own address), else None."""
    key = (image.name, image.version)
    if key not in _modes:
        _modes[key] = functable.modes(image)
    return _modes[key].get(addr)


def link_inlinable(word):
    """True when armlink inlines a bl to a function of this one instruction and a return: an
    always-executed instruction that is not a branch and does not touch pc. g6t319: single-precision
    VFP (coprocessor 10) counts too: no bl of either game goes to a cp10 one-instruction function
    (vstr s0, [r0, #0x10] setters exist only as vtable entries), and 'mov r0, sp; vstmia r0, {s0-s2};
    ldm r0' in 106+ functions is a bl to a removed Vec3(f32, f32, f32) constructor (returns this in r0).
    cp11 (d16-d31 block moves of the SDK's assembly) is still called by bl: not inlined."""
    if word >> 28 != 0xE or word == NOP or (word >> 25) & 7 == 5:
        return False
    if (word >> 26) & 3 == 3 and ((word >> 25) & 7 == 7 and (word >> 24) & 1 or (word >> 8) & 0xF != 0xA):
        return False                            # swi / not single-precision VFP
    return (word >> 16) & 0xF != 15 and (word >> 12) & 0xF != 15


def inlined(image, target):
    """the word armlink writes in place of a bl to target, when it inlines the call, else None.

    the linker's branch inlining, as the game shows it (probes/linkinline): no bl of the game
    goes to a function that only returns (1,139 in code.bin, 2,577 in the modules), and only
    21 of some 77,000 go to one of an instruction and a return, those whose instruction is a
    NOP or VFP; a `b` (a tail call) is never replaced. so a bl to a function that only returns
    is a NOP, and one to a function of one plain instruction is that instruction, both under
    the bl's condition (the game has `movmi r0, r0`). a call to another program (an import
    stub) is a call."""
    mode = code_mode(image, target & ~1)
    if mode == "thumb":
        return NOP if image.bytes(target & ~1, 2) == b"\x70\x47" else None
    if mode != "arm":
        return None
    returns = (BX_LR, MOV_PC_LR)
    first = image.word(target)
    if first in returns:
        return NOP
    if image.word(target + 4) not in returns or first >> 28 != 0xE or first == NOP:
        return None
    if not link_inlinable(first):
        return None
    if (first >> 16) & 0xF == 15 or (first >> 12) & 0xF == 15:  # reads or writes pc
        return None
    return first


_removed = {}


def removed_files(prog="*", now=False):
    """src/PROGRAM/removed/*.cpp (every program's: "*")."""
    return tablestore.names(config.ROOT / "src", ("main" if prog == "code.bin" else prog) + "/removed/*.cpp", now)


def removed_inline(image, name):
    """g6t294: the word armlink wrote for a bl to NAME when NAME is a one-instruction function the linker inlined
    at every call and then dropped (--split_sections: nothing refers to it), so it has no address in the game
    (DllBattle: 73 'mov r0, rX; ldrh r0, [r0, #0x38]' sites, no 'ldrh r0, [r0, #0x38]; bx lr' anywhere). such a
    function is written in src/MODULE/removed/*.cpp under a '//!removed NAME' line (it has no //! marker: no
    address); its body is taken from OUR object of that file (compiled with its flags), so the game's word is
    checked against the code we wrote, as inlined() checks it against the game's function. else None."""
    prog = image.name[:-4] if image.name.endswith(".cro") else image.name
    if prog not in _removed:
        _removed[prog] = {}
        for src in removed_files(prog):
            for sym in re.findall(r"^//!removed\s+(\S+)", tablestore.data(src).decode("utf-8", "replace"), re.M):
                _removed[prog][sym] = src
    src = _removed[prog].get(name)
    if src is None:
        return None
    key = (prog, name)
    if key not in _removed:
        _removed[key] = None
        sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
        import objcache
        obj, _ = objcache.build([str(src)], None, config.source_flags(src), log=False)[str(src)]
        if obj:
            o = Object(obj)
            f = next((s for s in o.functions() if s["name"] == name), None)
            code = o.content(f["section"])[f["value"] & ~1:] if f else b""
            if len(code) >= 4 and f["value"] & 1 == 0 and struct.unpack_from("<I", code)[0] in (BX_LR, MOV_PC_LR):
                _removed[key] = NOP             # g6w427: a function that only returns (e.g. 'return this'): a NOP, as inlined()
            elif len(code) >= 8 and f["value"] & 1 == 0:
                first, ret = struct.unpack_from("<II", code)
                if ret in (BX_LR, MOV_PC_LR) and first >> 28 == 0xE and first != NOP and link_inlinable(first):
                    _removed[key] = first
    return _removed[key]


_typo = {}


def mangle_typo(name):
    """g6t208: a note when name is an _Z symbol c++filt cannot demangle (wrong name-length digits, a
    missing 'E'): such a symbol has no address in any table, and the judge only says 'no address'."""
    if not name or not name.startswith("_Z"):
        return ""
    if name not in _typo:
        r = subprocess.run(["c++filt"], input=name + "\n", capture_output=True, text=True)
        _typo[name] = ("; NOT A VALID MANGLED NAME (check the length digits before each identifier, "
                       "e.g. 5Class not 6Class): fix the spelling") if r.stdout.strip() == name else ""
    return _typo[name]


def compare(image, addr, code, relocs, obj):
    """[(offset, kind, text)] of what differs or is unverified; kind is 'diff' or 'open'.
    g6t847: two static-data references must agree: the same static (section, offset) must be the same game address
    everywhere in the function, and two different statics of written data (.data/.bss) must not share one."""
    out = _compare(image, addr, code, relocs, obj)
    if image.name == "code.bin":
        return out
    fwd, rev = {}, {}
    for off, (kind, sym) in sorted(relocs.items()):
        if kind != R_ARM_ABS32 or "own" in sym or not (sym["bind"] == 0 and 0 < sym["section"] < len(obj.sections)):
            continue
        if sym["name"] and symbol_address(sym["name"], image) is not None:
            continue
        if off + 4 > len(code):
            continue
        mine, = struct.unpack_from("<I", code, off)
        loaded = image.reloc(addr + off)
        if loaded is None or loaded[0] != "here":
            continue
        ref = (sym["section"], sym["value"] + mine)
        sec = obj.sections[sym["section"]]["name"]
        if fwd.setdefault(ref, loaded[1]) != loaded[1]:
            out.append((off, "diff", f"static {sec}+{ref[1]:#x} is {fwd[ref]:08X} elsewhere in this function, the game's here is {loaded[1]:08X}"))
        elif not sec.startswith((".constdata", ".conststring", ".rodata")):
            if rev.setdefault(loaded[1], ref) != ref:
                out.append((off, "diff", f"two different statics ({sec}) share the game's address {loaded[1]:08X}"))
    return out


def constant_words(image, at, obj, section, start, data):
    """g6t1179: this object's constant data at section+start (its first len(data) bytes) against the game's at address
    at.  -> (kind, text) or None when equal.  A word the object relocates (a pointer to member function, a table of
    functions or strings) holds only its addend here: it must be the address the linker (code.bin) or the loader
    (a module) puts there.  Every other byte must be the game's; an address nobody knows stays open, never equal."""
    rel = {o - start: r for o, r in obj.relocs.get(section, {}).items() if start - 3 <= o < start + len(data)}
    skip = {o + i for o in rel for i in range(4)}
    theirs = image.bytes(at, len(data))
    if len(theirs) != len(data) or any(data[i] != theirs[i] for i in range(len(data)) if i not in skip):
        return "diff", "bytes"
    unknown = None
    for o, (kind, sym) in sorted(rel.items()):
        if kind != R_ARM_ABS32 or o < 0 or o + 4 > len(data):
            unknown = unknown or f"a relocation of kind {kind} at +{o:#x}"
            continue
        mine, = struct.unpack_from("<I", data, o)
        if image.name == "code.bin":
            got = image.word(at + o)
        else:
            loaded = image.reloc(at + o)
            if loaded is None:
                return "diff", f"+{o:#x} is an address here, a plain number in the game"
            if loaded[0] == "name":
                if (sym["name"], mine) != loaded[1]:
                    return "diff", f"+{o:#x} address of {sym['name']}, the game imports {loaded[1][0]}"
                continue
            if loaded[0] != "here":
                unknown = unknown or f"+{o:#x} {sym['name']}: another module's address"
                continue
            got = loaded[1]
        where = symbol_address(sym["name"], image) if sym["name"] else None
        if where is None or where[0] not in (None, image.name, image.name[:-4]):
            unknown = unknown or f"+{o:#x} address of {sym['name'] or 'local data'}: the game's is {got:08X}"
        elif (where[1] + mine) & 0xFFFFFFFF != got:
            return "diff", f"+{o:#x} address of {sym['name']} = {(where[1] + mine) & 0xFFFFFFFF:08X}, the game's is {got:08X}"
    return ("open", unknown) if unknown else None


CONST_SECTIONS = (".constdata", ".conststring", ".rodata")


def object_span(obj, sym, ref):
    """g6t7618: (start, end) in sym's section of the constant object a reference to offset ref is for: the symbol's
    own size, else the sized object that covers ref, else up to the next place this object names or refers to (less
    the padding before it)."""
    section = sym["section"]
    if sym["kind"] == 1 and sym["size"]:
        return sym["value"], sym["value"] + sym["size"]
    cover = [(s["value"], s["value"] + s["size"]) for s in obj.symbols
             if s["section"] == section and s["kind"] == 1 and s["value"] <= ref < s["value"] + s["size"]]
    if cover:
        return min(a for a, _ in cover), max(b for _, b in cover)
    size = obj.sections[section]["size"]
    ends = [size] + [s["value"] for s in obj.symbols if s["section"] == section and s["kind"] == 1 and s["value"] > ref]
    for index, table in obj.relocs.items():
        body = obj.content(index)
        for off, (kind, other) in table.items():
            if kind == R_ARM_ABS32 and other["section"] == section and off + 4 <= len(body):
                to = other["value"] + struct.unpack_from("<I", body, off)[0]
                if ref < to < size:
                    ends.append(to)
    end = min(ends)
    data = obj.content(section)[ref:end]
    zeros = len(data) - len(data.rstrip(b"\0"))
    if 0 < zeros < 4 and end % 4 == 0:
        text = len(data) - zeros
        end = ref + max(text + -(ref + text) % 4, 1)
    return ref, end


def typeinfo_slots(image, at, obj, section, start, data):
    """g6t7618: a vtable's header is [offset to top][typeinfo][virtual functions...].  With --no_rtti our typeinfo word
    is 0 with no relocation while the game's holds its typeinfo's address: the game's word is taken for it.  Every other
    word (offset to top, the functions) is still compared."""
    rel = {o - start for o in obj.relocs.get(section, {})}
    out, theirs = bytearray(data), image.bytes(at, len(data))
    for o in range(4, len(data) - 3, 4):
        if (o - 4 not in rel and o not in rel and (o + 4 in rel or o + 4 == len(data))
                and data[o:o + 4] == bytes(4) and len(theirs) >= o + 4):
            out[o:o + 4] = theirs[o:o + 4]
    return bytes(out)


def whole_constant(image, at, obj, sym, mine):
    """g6t7618: the WHOLE constant object a reference (sym + mine, the game's address at) is for, compared by its size:
    up to the first zero byte or 16 bytes hardly read a table that starts with 0.  As constant_words; None = equal."""
    section = sym["section"]
    if not 0 < section < len(obj.sections) or not obj.sections[section]["name"].startswith(CONST_SECTIONS):
        return None
    ref = sym["value"] + mine
    if not 0 <= sym["value"] <= obj.sections[section]["size"]:
        return None
    start, end = object_span(obj, sym, ref)
    data = obj.content(section)[start:end]
    if not data:
        return None
    where = at - (ref - start)
    if any(s["section"] == section and s["value"] == start and s["name"].startswith("_ZTV") for s in obj.symbols):
        data = typeinfo_slots(image, where, obj, section, start, data)
    bad = constant_words(image, where, obj, section, start, data)
    return (bad[0], f"all {len(data):#x} bytes of the object: {bad[1]}") if bad else None


def stricter(bad, image, at, obj, sym, mine):
    """g6t7618: the short comparison's result, made stricter by the whole object's (never weaker)."""
    if bad and bad[0] == "diff":
        return bad
    whole = whole_constant(image, at, obj, sym, mine)
    return whole if whole and (not bad or whole[0] == "diff") else bad


def far_symbol(name, image, source):
    """g6t2965: a name's proven address (this version's) in module source: a symbols line of that module, or the game's
    own vtable / destructor tables for it. never a //! marker of the judged file, a code.bin symbol or export, or a number
    in the name (it does not say which module). None when unknown."""
    global _symbols
    if _symbols is None:
        _symbols = read_symbols(now=False)
    main = _symbols.get((source, name))
    if main is None and name.startswith("_ZTV"):
        at = vtable_address(name[4:], source)
        main = None if at is None else at - 8
    if main is None:
        main = destructor_address(name, source)
    if main is None:
        return None
    if (source, image.version) not in _images:
        _images[source, image.version] = config.Image(source, image.version)
    return _images[source, image.version].translate(main)


def far_target(image, source, tag, addend):
    """g6t2965: (file offset in module source that the loader's (segment tag, addend) points to, that segment's start,
    its end).  None when source is no module here, the segment does not exist, the address is outside it, or it is .bss
    (its offsets start at 0, so a number there is also an address of the code or header: it cannot be compared)."""
    if (source, image.version) not in _images:
        try:
            _images[source, image.version] = config.Image(source, image.version)
        except OSError:
            return None
    other = _images[source, image.version]
    other.reloc(0)          # reads the module's tables
    segments = other._cro.segments
    segment, offset = tag & 0xF, (tag >> 4) + addend
    if segment >= len(segments):
        return None
    start, size, kind = segments[segment]
    return (start + offset, start, start + size) if kind != 3 and 0 <= offset < size else None


def own_bss_address(sym, mine, obj, image):
    """g6t2965: what a reference to this object's own .bss must hold.  The code loads one base and reaches every object of
    the section from it, so all of them must give ONE (proven address - offset).  -> (address, None), (None, why the game
    cannot have this layout), or (None, None) when too little is known: an object of the section is file-local or has no
    address, or no global covers the place."""
    if not 0 < sym["section"] < len(obj.sections) or not obj.sections[sym["section"]]["name"].startswith(".bss"):
        return None, None
    at = (sym["value"] + mine) & 0xFFFFFFFF
    bases, unknown, covered = {}, False, False
    for g in obj.symbols:
        if g["section"] != sym["section"] or g["kind"] != 1:        # STT_OBJECT: not the section or a mapping symbol
            continue
        where = symbol_address(g["name"], image) if g["bind"] and g["name"] and g["name"] not in _marks else None
        if where is None or where[0] not in (None, "code.bin"):
            unknown = True
            continue
        bases.setdefault((where[1] - g["value"]) & 0xFFFFFFFF, g["name"])
        covered = covered or g["value"] <= at < g["value"] + g["size"]
    if len(bases) > 1:
        (one, first), (two, second) = sorted(bases.items())[:2]
        return None, f"its globals cannot lie so: {first} puts its start at {one:08X}, {second} at {two:08X}"
    if unknown or not covered:
        return None, None
    return (next(iter(bases)) + at) & 0xFFFFFFFF, None


def _compare(image, addr, code, relocs, obj):
    out = []
    for off in range(0, len(code) & ~3, 4):
        mine, = struct.unpack_from("<I", code, off)
        theirs = image.word(addr + off)
        if off not in relocs:
            if mine != theirs:
                # g6t302 (g6w332): say what a module's game word is, so nobody hunts a data symbol for a plain number
                loaded = image.reloc(addr + off) if image.name != "code.bin" and (addr + off) % 4 == 0 else None
                note = (" (the game's word is an address, relocated: write the address of the data)" if loaded else "") \
                    if image.name != "code.bin" else ""
                out.append((off, "diff", f"{theirs:08X} / {mine:08X}{note}"))
            continue
        kind, sym = relocs[off]
        name = sym["name"] or obj.sections[sym["section"]]["name"]
        where = symbol_address(sym["name"], image) if sym["name"] else None
        if (kind in BRANCHES and where is not None and where[0] in (None, image.name, image.name[:-4])
                and theirs != mine):
            if (mine & 0x0F000000) == 0x0B000000:
                # a bl the linker inlined (inlined()): the game has the callee's instruction
                put = inlined(image, where[1])
                if put is not None and theirs == (mine & 0xF0000000) | (put & 0x0FFFFFFF):
                    continue
            elif mine >> 24 == 0xEA and theirs == NOP and where[1] & ~1 == addr + off + 4:
                # a tail call to the function the linker put right after this one: the
                # branch to the next word is a NOP (in the game's own code no `b` to the next
                # word is left, and 773 functions end in a NOP)
                continue
        if (kind in BRANCHES and where is None and sym["name"] and (mine & 0x0F000000) == 0x0B000000 and theirs != mine
                and (put := removed_inline(image, sym["name"])) is not None
                and theirs == (mine & 0xF0000000) | (put & 0x0FFFFFFF)):
            continue            # g6t294: a bl to a one-instruction function the linker inlined everywhere and dropped
        if kind in BRANCHES and where is None and mine >> 24 == 0xEA and theirs == NOP:
            # idiom 5 with the callee in another file (no symbol or marker for it here): the game's
            # NOP is the tail call to the function that starts at the next word. not a difference:
            # open until the name is bound to that address (symbols.py add)
            out.append((off, "open", f"branch to {name}: the game's goes to {addr + off + 4:08X}{mangle_typo(sym['name'])}"))
            continue
        if kind in BRANCHES:
            # same condition and bl/b; a bl to Thumb code is linked as blx
            if (mine >> 24) != (theirs >> 24) and not ((theirs >> 25) == 0x7D and (mine >> 24) == 0xEB):
                why = ""
                if (mine & 0x0F000000) == 0x0B000000 and theirs & 0x0FFFFFFF == NOP & 0x0FFFFFFF:
                    # docs/g6/IDIOMS.md idiom 7: the game's NOP is a call armlink inlined
                    why = ("; the game's NOP is a call the linker inlined, the callee must be a function "
                           "of only a return (tools/g6/linkinline.py --orphans)" +
                           (", this one is not" if where is not None else ", this one has no address" + mangle_typo(sym["name"])))
                out.append((off, "diff", f"{theirs:08X} / {mine:08X} (branch to {name}{why})"))
            elif (not (where is not None and branch_target(theirs, addr + off) & ~1 == where[1] & ~1)
                  and (imp := import_call(image, branch_target(theirs, addr + off), sym["name"])) is not None):
                # the game's call goes through an import stub whose target is known: it must be this symbol
                if not imp[0]:
                    out.append((off, "open" if where is None else "diff",
                                f"branch to {name}, the game's goes to the import {imp[1]}"))
            elif where is None:
                # in a module a call out goes through an import stub: `ldr pc, [pc, #-4]` and a
                # word the loader fills with the symbol. the stub must be this symbol's
                target = branch_target(theirs, addr + off)
                stub = image.reloc(target + 4) if image.name != "code.bin" and image.in_code(target) else None
                if stub and image.word(target) == 0xE51FF004 and stub[0] == "name":
                    if stub[1] != (sym["name"], 0):
                        out.append((off, "diff", f"branch to {name}, the game's goes to the stub of {stub[1][0]}"))
                else:
                    out.append((off, "open", f"branch to {name}: the game's goes to {target:08X}{mangle_typo(sym['name'])}"))
            elif branch_target(theirs, addr + off) & ~1 != where[1] & ~1:
                out.append((off, "diff", f"branch to {name} = {where[1]:08X}, the game's goes to {branch_target(theirs, addr + off):08X}"))
        elif kind == R_ARM_ABS32 and "own" in sym:
            # a jump table entry: the address of a place inside this function (its section + mine)
            want = (addr + (sym["value"] & ~1) + mine - sym["own"]) & 0xFFFFFFFF
            got = theirs
            if image.name != "code.bin":
                loaded = image.reloc(addr + off)
                got = loaded[1] if loaded is not None and loaded[0] == "here" else None
            if got != want:
                out.append((off, "diff", f"jump table entry {want:08X}, the game's is " + ("not relocated" if got is None else f"{got:08X}")))
        elif kind == R_ARM_ABS32 and image.name != "code.bin":
            # a module's word is filled by the loader: compare with what it would write
            loaded = image.reloc(addr + off)
            absval = ABS_SYMBOLS.get(sym["name"]) if sym["name"] else None
            if absval is None and sym["name"] and re.fullmatch(r"abs_[0-9A-F]{8}", sym["name"]):
                absval = int(sym["name"][4:], 16)      # drafts only: sources use the named table
            if loaded is None and absval is not None and (absval + mine) & 0xFFFFFFFF == theirs:
                pass        # g6t563: a link-time absolute symbol (armlink resolves it, the loader has nothing to relocate)
            elif loaded is None:
                out.append((off, "diff", f"address of {name}: the game's word {theirs:08X} has no relocation: a plain constant, "
                            "not a data address (write the number, not a symbol)"))
            elif loaded[0] == "here":
                local = sym["bind"] == 0 and 0 < sym["section"] < len(obj.sections)
                if where is None and local:
                    # a static of this file has no name to check: it must at least be data of
                    # the same kind in the module (written data for .data and .bss, else constant)
                    kind = image.target_kind(addr + off)
                    mine_kind = obj.sections[sym["section"]]["name"]
                    wanted = (1,) if mine_kind.startswith((".constdata", ".conststring", ".rodata")) else (2, 3)
                    if kind not in wanted:
                        out.append((off, "diff", f"address of a static in {mine_kind}, the game's {loaded[1]:08X} is not such data"))
                    elif kind == 1:
                        # constant data (a string): the game's bytes there must be ours
                        data = obj.content(sym["section"])[sym["value"] + mine:]
                        end = data.find(b"\0")
                        base = sym["value"] + mine
                        near = [o for o in obj.relocs.get(sym["section"], {}) if base <= o < base + 16]
                        data = data[:16] if near else data[:end + 1] if 0 <= end < 256 else data[:16]
                        bad = constant_words(image, loaded[1], obj, sym["section"], base, data)
                        bad = stricter(bad, image, loaded[1], obj, sym, mine)
                        if bad:
                            out.append((off, bad[0], f"constant data of this file differs from the game's at {loaded[1]:08X} ({bad[1]})"))
                elif where is None:
                    out.append((off, "open", f"address of {name}: the game's is {loaded[1]:08X}"))
                elif (where[1] + mine) & 0xFFFFFFFF != loaded[1]:
                    out.append((off, "diff", f"address of {name}+{mine:#x} = {where[1] + mine:08X}, the game's is {loaded[1]:08X}"))
            elif loaded[0] == "far" and loaded[1][0] == "|static|" and static_tag(loaded[1][1]) is not None:
                # the loader fills the word from static.crs by address: an address of the executable
                at = (static_tag(loaded[1][1]) + loaded[1][2]) & 0xFFFFFFFF
                if where is None or (where[0] in (None, "code.bin") and ((where[1] + mine) ^ at) & ~1):
                    where = executable_address(sym["name"], image) or where
                if where is None:
                    out.append((off, "open", f"address of {name}: the game's is the executable's {at:08X}"))
                elif where[0] not in (None, "code.bin") or ((where[1] + mine) ^ at) & ~1:
                    out.append((off, "diff", f"address of {name}+{mine:#x} = {where[1] + mine:08X}, the game's is the executable's {at:08X}"))
            elif loaded[0] == "name":
                if (sym["name"], mine) != loaded[1]:
                    out.append((off, "diff", f"address of {name}+{mine:#x}, the game imports {loaded[1][0]}+{loaded[1][1]:#x}"))
            else:
                source, tag, addend = loaded[1]
                # g6t2965: a named (not file-local) symbol with a proven address in that module is checked
                there = target = None
                if sym["name"] and source != "|static|" and (sym["bind"] or not 0 < sym["section"] < len(obj.sections)):
                    there = far_symbol(sym["name"], image, source)
                    target = None if there is None else far_target(image, source, tag, addend)
                if target is None:
                    out.append((off, "open", f"address of {name}: the game takes it from module {source}"))
                elif (there + mine) & 0xFFFFFFFF != target[0] or not target[1] <= there < target[2]:
                    out.append((off, "diff", f"address of {name}+{mine:#x} = {(there + mine) & 0xFFFFFFFF:08X}, "
                                f"the game's is {target[0]:08X} of module {source}"))
        elif kind == R_ARM_ABS32:
            if where is not None:
                if (where[1] + mine) & 0xFFFFFFFF != theirs:
                    out.append((off, "diff", f"address of {name}+{mine:#x} = {where[1] + mine:08X}, the game's is {theirs:08X}"))
            elif sym["section"] and 0 < sym["section"] < len(obj.sections) and obj.content(sym["section"]) and image.name == "code.bin":
                # data of this object (a string, a constant): the game's bytes there must be the same
                data = obj.content(sym["section"])[sym["value"] + mine:][:16]
                bad = constant_words(image, theirs, obj, sym["section"], sym["value"] + mine, data)
                bad = stricter(bad, image, theirs, obj, sym, mine)
                if bad:
                    out.append((off, bad[0], f"data of {name} differs from the game's at {theirs:08X} ({bad[1]})"))
            else:
                mine_at, clash = own_bss_address(sym, mine, obj, image) if image.name == "code.bin" else (None, None)
                if clash:
                    out.append((off, "diff", f"address of {name}+{mine:#x}: {clash}; the game's is {theirs:08X}"))
                elif mine_at is None:
                    out.append((off, "open", f"address of {name}: the game's is {theirs:08X}"))
                elif mine_at != theirs:
                    out.append((off, "diff", f"address of {name}+{mine:#x} = {mine_at:08X}, the game's is {theirs:08X}"))
        else:
            out.append((off, "open", f"relocation {kind} to {name}"))
    return out


_INSERTED = {}


def inserted_starts(module):
    """Rev 2 addresses of functions the main version does not have (config/<version>/inserted_starts.txt,
    written by tools/g6/remap.py where a matched function holds and a function of its own follows)."""
    if not _INSERTED:
        _INSERTED[None] = {}
        for line in (tablestore.text(config.ROOT / "config" / config.VERSION / "inserted_starts.txt") or "").splitlines()[1:]:
            m, _, a = line.partition(",")
            _INSERTED[None].setdefault(m, []).append(int(a, 16))
    return _INSERTED[None].get(module, [])


def size_check(image, addr, size, main=None):
    """the function must be the game's whole function: from its start to the next one's
    (functions.csv; in another version, the same two starts through the map). without the
    table nothing is checked. main: the main version's address of the function."""
    table = functable.table()
    if not table:
        return []
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    main = addr if main is None else main
    entry = table.get(module, {}).get(main)
    if entry is None:
        return [(0, "open", f"{main:08X} is not a function start of functions.csv (extra_starts.txt?)")]
    end, body = image.translate_end(entry[0]), entry[1]
    body += (end - addr) - (entry[0] - main)
    cut = [e for e in inserted_starts(module) if addr < e < end]
    if cut:
        end, body = min(cut), min(body, min(cut) - addr)
    if size == end - addr:
        return []
    if body <= size < end - addr:
        return [(size, "open", f"ours ends at {addr + size:08X}, the next known function starts at {end:08X}: "
                               f"a function Ghidra misses (extra_starts.txt), or ours is short")]
    return [(min(size, end - addr), "diff", f"size: the game's function is {end - addr} bytes ({body} of instructions), ours {size}")]


V6K_NOP = 0xE320F000


def game_words(image, addr, main=None):
    """the game's instruction words of the function at addr (functions.csv body), [] without the table."""
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(addr if main is None else main)
    return [image.word(addr + i) for i in range(0, entry[1] if entry else 0, 4)]


def padding_note(image, addr, main, code, flags):
    """docs/g6/IDIOMS.md g6t196: the v6K nop (E320F000) is armcc's own branch padding, in the object
    before any linking; -O3 -Otime emits it, -O2 never does (0 of the 207 matched -O2 functions has
    one, 351 matched -O3 ones do). A hint only: the words are compared as they are."""
    game = sum(w == V6K_NOP for w in game_words(image, addr, main))
    ours = sum(struct.unpack_from("<I", code, o)[0] == V6K_NOP for o in range(0, len(code) & ~3, 4))
    level = re.search(r"(?:^| )-O(\d)", flags)
    level = int(level.group(1)) if level else 3
    if game and level < 3:
        return (f"the game's function has {game} v6K NOP(s) (E320F000, armcc -O3 -Otime branch padding); "
                f"-O{level} never pads: this function is not -O{level}, drop the //@flags line (O2 -> default, fpregO2 -> fpreg)")
    if not game and ours and level == 3:
        return (f"ours has {ours} v6K NOP(s) (armcc -O3 branch padding) and the game's function none: "
                f"the game's control flow differs before them, or the function is -O2 (//@flags: O2 never pads)")
    return ""


def short_words(found, size, thumb=False):
    """g6t125: the game's words a too-short draft leaves out, beyond the one size diff of size_check.
    compare() only walks our code, so a stub of 10 words against a game function of 200 counted as a
    1-8 word near miss; the differing-word count is (positional diffs over ours) + (the game's words
    past our end). ours longer is already counted word by word (compare walks all of ours)."""
    unit = 2 if thumb else 4
    for off, kind, text in found:
        m = _SIZE_RE.match(text) if kind == "diff" else None
        if m and int(m.group(2)) < int(m.group(1)):
            return max(0, -(-(int(m.group(1)) - int(m.group(2))) // unit) - 1)
    return 0


_SIZE_RE = re.compile(r"size: the game's function is (\d+) bytes \(\d+ of instructions\), ours (\d+)$")


def mode_check(image, main, thumb):
    """ours must be the game's kind of code (functions.csv's mode: arm or thumb)."""
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    if entry is None or entry[2] == ("thumb" if thumb else "arm"):
        return []
    return [(0, "diff", f"the game's function is {entry[2]} code, ours {'thumb' if thumb else 'arm'} (--thumb or --arm)")]


def compile_source(source, cc, flags, out):
    if os.environ.get("G6_OBJCACHE", "1") != "0":
        # Gen 6: through the shared content-hashed object cache (tools/g6/objcache.py)
        sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
        import objcache
        obj, log = objcache.build([source], cc, flags, log=False)[str(source)]
        if obj is None:
            return False, log
        import shutil
        shutil.copyfile(obj, out)
        return True, log
    exe, env = config.compiler(cc)
    if not exe.exists():
        raise SystemExit(f"compiler {cc} not found at {exe} (see README, Toolchain)")
    flags = config.source_flags(source, flags)
    source = Path(source)
    lang = C_FLAGS if source.suffix == ".c" else CPP_FLAGS
    cmd = [*([wibo_path()] if wibo_path() else []), str(exe), "-c", *lang.split(), *flags.split(), config.version_define(), "-I", str(config.ROOT / "include"),
           "-I", str(source.parent), str(source), "-o", str(out)]
    r = subprocess.run(cmd, env=env, capture_output=True, text=True)
    return r.returncode == 0 and Path(out).exists(), (r.stdout + r.stderr).strip()


def next_start(image, addr):
    """the next address after addr that a bl in the text goes to (a rough function table)."""
    if not hasattr(image, "starts"):
        words = struct.unpack_from(f"<{image.text_size // 4}I", image.data, image.text - image.base)
        starts = set()
        for i, w in enumerate(words):
            if (w & 0x0F000000) == 0x0B000000 and (w >> 28) != 0xF:
                t = branch_target(w, image.text + i * 4)
                if image.in_text(t):
                    starts.add(t)
        image.starts = sorted(starts)
    i = bisect.bisect_right(image.starts, addr)
    return image.starts[i] if i < len(image.starts) else None


def disasm(code, addr, thumb=False, skipdata=False):
    """{offset: 'mnemonic operands'}. Capstone stops at the first word it cannot decode (a literal-pool or table
    word); skipdata=True decodes past it (the word becomes '.byte ...') so the whole body is listed (g6t403)."""
    try:
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
    except ImportError:
        return {}
    md = Cs(CS_ARCH_ARM, CS_MODE_THUMB if thumb else CS_MODE_ARM)
    md.skipdata = skipdata
    return {i.address - addr: f"{i.mnemonic} {i.op_str}" for i in md.disasm(code, addr)}


last_hacks = []

# a //! marker: `//! WHERE SYMBOL` (scripts/report.py's LINE)
MARKER = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)(?:[ \t]+(?!\w+=)(\S+))?", re.M)


def markers(source):
    """[(where as written, symbol or None)] of a source's //! markers, in order."""
    return [(w, y or None) for w, y in MARKER.findall(Path(source).read_text(encoding="utf-8", errors="replace"))]


def marker_symbol(source, where):
    """the symbol of the source's //! marker for where (any spelling of it), or None."""
    want = split_where(where)
    for w, y in markers(source):
        try:
            if y and split_where(w) == want:
                return y
        except SystemExit:
            continue
    return None


def untranslate(image, addr):
    """the main version's address of an address of the compared version (the inverse of
    Image.translate), or None when nothing maps there."""
    if image.version == config.MAIN:
        return addr
    rows = config.version_map(image.version, image.name)
    if rows and image.in_code(addr):
        best = None
        for start, other, _ in rows:
            if other <= addr and (best is None or other > best[1]):
                best = (start, other)
        if best is not None:
            cand = best[0] + addr - best[1]
            if image.translate(cand) == addr:
                return cand
    cand = addr
    for _ in range(3):                  # data: moved by its segment's offset
        try:
            moved = image.translate(cand)
        except Exception:
            return None
        if moved == addr:
            return cand
        cand += addr - moved
    return None


_OPEN = re.compile(r"(?:branch to|address of) (\S+?):? the game's (?:goes to|is) ([0-9A-F]{8})$")


_IMPORT = re.compile(r"(?:branch|call) to (\S+?)[,:] the game's goes to the import \S+ \(([\w.]+):([0-9A-F]{8})\)$")


def symbol_line(image, text):
    """a ready symbols line for an 'unverified' relocation (branch to X / address of X),
    in the main version's address, or None."""
    m = _IMPORT.search(text)
    if m:       # a call through a resolved import stub (importmap): bind the name to its target
        name, module, at = m.group(1), m.group(2), int(m.group(3), 16)
        return f"{name} = {module}:0x{at:08X}"
    m = _OPEN.search(text)
    if not m:
        return None
    name, at = m.group(1), untranslate(image, int(m.group(2), 16))
    if at is None:
        return None
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    where = f"{module}:0x{at:08X}"
    note = ""
    if text.startswith("branch"):
        if at not in functable.table().get(module, {}):
            note = "   # not a function start in functions.csv: check it"
    elif at not in functable.table().get(module, {}):      # g6w308: an address of something that is no function: a data name
        note = f"   # data: python3 -I tools/g6/symbols.py add {name} {where} --data"
    return f"{name} = {where}{note}"


_REG = re.compile(r"\b(r1[0-5]|r[0-9]|sb|sl|fp|ip|sp|lr|pc)\b")
_REGNAME = {"sb": "r9", "sl": "r10", "fp": "r11", "ip": "r12"}


def regs_only(pairs):
    """pairs [(game's text, ours)] of the differing instructions: 'r4<->r5, r6->r7' when
    they differ only in register names, else None."""
    if not pairs:
        return None
    swaps = {}
    for theirs, mine in pairs:
        if _REG.sub("R", theirs) != _REG.sub("R", mine):
            return None
        for a, b in zip(_REG.findall(theirs), _REG.findall(mine)):
            a, b = _REGNAME.get(a, a), _REGNAME.get(b, b)
            if a != b:
                swaps[a] = b
    if not swaps:
        return None
    out, seen = [], set()
    for a, b in sorted(swaps.items(), key=lambda kv: int(kv[0][1:]) if kv[0][1:].isdigit() else 99):
        if a in seen:
            continue
        seen.add(a)
        if swaps.get(b) == a:
            seen.add(b)
            out.append(f"{a}<->{b}")
        else:
            out.append(f"{a}->{b}")
    return ", ".join(out)


def module_of(where):
    """the 'Module:' prefix of a where (empty for code.bin)."""
    mod = split_where(where)[0]
    return "" if mod == "code.bin" else mod + ":"


def early_warnings(source, flags):
    """problems commit.py would refuse later, said before the draft grows on them: a local prototype
    of a function a header already declares (honesty.py), and an explicit --flags that overrides the
    source's //@flags: line (the set of the line is NOT what was compiled then)."""
    out = []
    try:
        sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
        import honesty
        src = Path(source)
        try:
            rel = str(src.resolve().relative_to(config.ROOT.resolve()))
        except ValueError:
            rel = ""
        out += [w for w in honesty.check_text(src.read_text(encoding="utf-8", errors="replace"), rel)
                if w.startswith("local declaration")]
    except Exception as e:          # a warning must never stop a check
        print(f"  (early lint skipped: {type(e).__name__}: {e})")
    name = config.flagset_of(source)
    if name and flags and flags != config.DEFAULT_FLAGS and not flags.startswith(config.DEFAULT_FLAGS + " "):
        out.append(f"--flags given: it overrides the //@flags: {name} line of {source}; the result is for the --flags set, not for {name}")
    return out


def check(source, where, sym=None, cc=None, flags=None, quiet=False, keep=None, lint=True, diff_only=False, asm=False):
    """(status, differing words, open relocations, size): status is match, hack (a match by
    a trick, see honest.py; the tricks are left in last_hacks), match?, differ, error."""
    global last_hacks
    set_marks(source)
    sym = sym or marker_symbol(source, where)
    last_hacks = honest.reasons(source, "", cc, flags) if lint else []
    image, addr, main = locate(where)
    cc, flags = cc or config.DEFAULT_CC, flags or config.DEFAULT_FLAGS
    if not quiet and not diff_only:
        for w in early_warnings(source, flags):
            print("  WARNING: " + w)
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(keep) if keep else Path(tmp) / "unit.o"
        ok, log = compile_source(source, cc, flags, out)
        if not ok:
            if not quiet:
                print(log)
            return "error", 0, 0, 0
        if lint:
            last_hacks = honest.reasons(source, log, cc, flags)
        obj = Object(out)
        func = obj.function(sym, f"{main:08X}")
        code, relocs, thumb = obj.body(func)
        if not quiet and not diff_only:
            names = sorted({f["name"] for f in obj.functions() if f["bind"] == 1 and f["name"]})
            more = f"; {len(names)} global in the object: {', '.join(names[:6])}{' ...' if len(names) > 6 else ''}"
            print(f"sym: {func['name']} ({'asked for ' + sym if sym else 'no --sym or marker'}{more})")

    found = mode_check(image, main, thumb) + (compare_thumb if thumb else compare)(image, addr, code, relocs, obj) \
        + size_check(image, addr, len(code), main)
    diffs = [f for f in found if f[1] == "diff"]
    opens = [f for f in found if f[1] == "open"]
    missing = short_words(found, len(code), thumb)
    status = "differ" if diffs else "match?" if opens else "hack" if last_hacks else "match"
    if not quiet and not thumb and image.word(addr) == 0xE1A00000 and diffs:
        print(f"  NOTE: the game's code at {where} starts with mov r0,r0 (idiom 5: a tail call armlink removed): the function "
              f"proper starts after it: tools/g6/addstart.py add {module_of(where)}0x{main + 4:08X} (+8 when a one-word forwarder "
              f"follows the NOP, e.g. ldr r0,[r0,#n]; b next), and mark that address")
    if not quiet and not thumb and diffs:
        note = padding_note(image, addr, main, code, config.source_flags(source, flags))
        if note:
            print("  NOTE: " + note)
    if diff_only and diffs and not quiet:
        mine, theirs = disasm(code, addr, thumb), disasm(image.bytes(addr, len(code)), addr, thumb)
        for off, _, text in diffs[:12]:
            print(f"  +{off:04X}  {theirs.get(off, text)}  /  {mine.get(off, '?')}")
        if len(diffs) > 12:
            print(f"  ... {len(diffs) - 12} more")
        regs = None if any("(" in t or ":" in t for _, _, t in diffs) or len(code) != len(image.bytes(addr, len(code))) or \
            not all(off in theirs and off in mine for off, _, _ in diffs) else \
            regs_only([(theirs[off], mine[off]) for off, _, _ in diffs])
        if regs:
            print(f"  REGS-ONLY: {regs}")
    elif not quiet:
        there = "" if config.VERSION == config.MAIN else f" ({config.VERSION}: {addr:08X}, {image.status(main) or 'not in the map'})"
        print(f"{func['name']} at {where}{there}: {len(code)} bytes, {cc}, {config.source_flags(source, flags)}")
        if asm:     # g6t116: our disassembly next to the target's, differing words marked
            mine, theirs = disasm(code, addr, thumb), disasm(image.bytes(addr, len(code)), addr, thumb)
            bad = {off for off, _, _ in diffs}
            step = 2 if thumb else 4
            print(f"  {'':5} {'target (the game)':42} {'ours'}")
            for off in range(0, max(len(code), 0), step):
                t, m = theirs.get(off, ""), mine.get(off, "")
                print(f"{'*' if off in bad else ' '} +{off:04X} {t:42} {m}")
        if diffs:
            mine, theirs = disasm(code, addr, thumb), disasm(image.bytes(addr, len(code)), addr, thumb)
            print(f"  {len(diffs)} of {len(code) // (2 if thumb else 4)} {'half words' if thumb else 'words'} differ (the game's / ours):")
            for off, _, text in diffs[:40]:
                print(f"  +{off:04X}  {text}")
                if off in theirs or off in mine:
                    print(f"         {theirs.get(off, '?'):40} / {mine.get(off, '?')}")
            regs = None if any("(" in t or ":" in t for _, _, t in diffs) or len(code) != len(image.bytes(addr, len(code))) else \
                regs_only([(theirs.get(off), mine.get(off)) for off, _, _ in diffs] if all(off in theirs and off in mine for off, _, _ in diffs) else [])
            if regs:
                print(f"  REGS-ONLY: {regs} (every differing word is the same instruction with other registers)")
        lines = []
        for off, _, text in opens[:20]:
            print(f"  +{off:04X}  unverified: {text}")
            line = symbol_line(image, text)
            if line and line not in lines:
                lines.append(line)
        if lines:
            print(f"  symbols to add (each: python3 -I tools/g6/symbols.py add NAME WHERE):")
            for line in lines:
                print(f"    {line}")
        if last_hacks:
            print(f"  tricks in the source (tools/honest.py): {', '.join(last_hacks)}")
        if missing:
            print(f"  + {missing} {'half words' if thumb else 'words'} of the game's past our end (counted as differing)")
        if status == "match?":
            names = sorted({t.split()[2].rstrip(":") for _, _, t in opens if t.startswith(("branch to ", "address of "))})
            print(f"  MATCH? only because {len(opens)} extern name(s) have no symbol yet, every other word is verified"
                  + (f": {', '.join(names)}" if names else "") + ".")
            if lines:
                print("  to close it, run the symbols.py add line(s) above (NAME WHERE), or mark/define the callee in a source,")
                print("  then check again; it is a MATCH when nothing is left open")
            else:
                print("  (no ready symbols line: the game's target is not a known function start; find the callee with match.py show / functable)")
        if status == "differ" and 0 < len(diffs) + missing <= 60 and source:
            # g6t302: permute early (g6w333: 41 -> 2 words in one minute where hand edits stalled; g6w330: fpreg in 1 s)
            print(f"  next: python3 -I tools/g6/permute.py {source} {where} --minutes 1   (run it NOW, before more hand edits)")
        print(f"RESULT: {status.upper()}")
    return status, len(diffs) + missing, len(opens), len(code)


# results of check_many kept in build/<version>/check_cache/, by what they depend on: the
# source and every header it includes, the compiler and flags, the version, the functions'
# entries in the table, and what the judge reads (this file, honest.py, config.py, the flag
# sets, the allowed tricks, symbols.txt, the vtables and the destructors' names). a tool that
# checks the same candidate again gets its result without a compile.
_INCLUDE = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)
_stamp = None
_header_keys = {}
_EPOCH = {"seen": None, "at": None}
EPOCH_SECS = 5.0


def header_epoch(now=None, tree_of=None):
    """g6t998: the header hashes (_header_keys, _found_includes) are remembered for the run, but a drafter run (autoport,
    redraft, a lander) lives for hours while merges change include/: its cache keys then described the headers of its start
    and the compiler read the new ones (a verdict stored under the wrong key, a differ kept that fails at HEAD). Every
    EPOCH_SECS the tree id of HEAD:include is read; a change forgets both memos. True when they were forgotten.
    now / tree_of: test hooks."""
    import time
    t = time.time() if now is None else now
    if _EPOCH["at"] is not None and t - _EPOCH["at"] < EPOCH_SECS:
        return False
    _EPOCH["at"] = t
    try:
        tree = (tree_of or (lambda: subprocess.run(["git", "-C", str(config.ROOT), "rev-parse", "HEAD:include"],
                                                    capture_output=True, text=True, timeout=10).stdout.strip()))()
    except (OSError, subprocess.SubprocessError):
        return False
    old, _EPOCH["seen"] = _EPOCH["seen"], tree
    if old is None or old == tree:
        return False
    _header_keys.clear()
    _found_includes.clear()
    return True


# JUDGE_EPOCH: bump when a change to this file can change a verdict (MATCH/DIFFER/words) of an unchanged
# candidate. judge_stamp() hashes this whole file anyway (the check cache must be exact); slower caches that
# key on judge_stamp_parts() without "match.py" (tools/g6/sweep.py pool_keys) rely on the epoch instead.
JUDGE_EPOCH = 1
# g6t1322: the same holds for the other files of the judge's code, and for the tables that were read but in no stamp before:
# sweep.tool_key leaves both out (one more name in it re-judges the whole pool once, and again with every change of it: imports.csv
# and functions.csv change several times a day), bestrejudge leaves out the code and the function table (it has stale_spans()).
EPOCH_CODE = ("functable.py", "tablestore.py", "cro.py", "importmap.py")
EPOCH_DATA = ("classgraph.json", "inserted_starts.txt", "imports.csv", "honest_vtable_ratchet.txt", "functions")
TOOLS = Path(__file__).resolve().parent
CODE = tuple(TOOLS / n for n in ("match.py", "honest.py", "config.py", "functable.py", "tablestore.py", "cro.py", "g6/importmap.py"))


def _data_parts(now):
    version = config.ROOT / "config" / config.VERSION
    out = []
    for f in (config.CONFIG / "flagsets.txt", config.CONFIG / "honest_allow.txt", config.ROOT / "project.toml",
              config.CONFIG / "vtables.csv", version / "map.csv", version / "datamap.csv", version / "stubs.csv",
              version / "inserted_starts.txt", version / "imports.csv",
              config.CONFIG.parent / "g6" / "classgraph.json", config.CONFIG.parent / "g6" / "honest_vtable_ratchet.txt"):
        b = tablestore.data(f, now)
        out.append((f.name, b"-" if b is None else b))
    out.append(("symbols", symbols_bytes(now)))
    out.append(("removed", b"".join(tablestore.data(f, now) or b"" for f in removed_files(now=now))))     # g6t294: removed_inline()
    table = functable.inputs(now)
    out += [("functions", b or b"") for _, b in table[:2]]          # functions.csv, merges.txt
    out.append(("functions", b"".join(n.encode() + b"\0" + (b or b"") for n, b in table[2:])))
    return out


def judge_stamp_parts():
    """[(name, bytes)] of everything the judge reads besides the candidate, as on the disk now: the judge's own files, config, the
    symbol files ("symbols"), removed_inline bodies, the function table and the destructors' names. for the slow caches; the
    names they skip: EPOCH_CODE, EPOCH_DATA."""
    return [(f.name, tablestore.data(f, now=True) or b"-") for f in CODE] + _data_parts(True) + [("dtors", functable.destructors())]


def judge_stamp():
    """a hash of everything the judge reads besides the candidate, as THIS process has it: the bytes its tables are made of
    (tablestore.data; the destructors' names are functions.csv's) and the code it runs. when the code in memory is not surely
    the files' (edited since the process started) it is a stamp of this process alone, and no result is kept (keepable)."""
    global _stamp
    if _stamp is None:
        import hashlib
        sys.path.insert(0, str(TOOLS / "g6"))
        import cro          # noqa: F401    the judge imports both at their first use: now, before their files are hashed
        import importmap    # noqa: F401
        code = tablestore.code_hash([*CODE, config.ROOT / "project.toml"])
        if code is None or tablestore.mixed() or not functable.maps_ours(config.VERSION):
            _stamp = f"unstable-{os.getpid()}-{os.urandom(8).hex()}"
        else:
            h = hashlib.sha1(code.encode())
            # honest.py opens its tables itself: what it read before this moment is read again (then keepable() watches the files)
            honest._vtables = honest._points = honest._allow = honest._flagsets = None
            for name, b in _data_parts(False):
                h.update(f"{name}|{tablestore.digest(b)}|".encode())
            _stamp = h.hexdigest()
    return _stamp


def keepable():
    """False when a result of this process may not belong to its stamp: the stamp is of this process alone, a tool wrote tables
    and read them again (tablestore.forget), or a file that is read by the reader's own open() (honest.py; objcache compiles
    the removed bodies) was touched since the stamp's bytes were read."""
    return not judge_stamp().startswith("unstable") and not tablestore.mixed() and tablestore.same(
        [config.CONFIG / "vtables.csv", config.CONFIG / "honest_allow.txt", config.CONFIG / "flagsets.txt",
         config.CONFIG.parent / "g6" / "honest_vtable_ratchet.txt", *removed_files()])


def forget_headers():
    """the headers' hashes are remembered for the run: before a result is kept they are read again (one edited in this tree while
    the source compiled, not only one a merge changed)."""
    _header_keys.clear()
    _found_includes.clear()


_found_includes = {}


def _include(inc, folder, extra):
    """where an #include "inc" of a file in folder lands (its folder, the -I folders given,
    then include/), as a normalized path string, or None. remembered: on Windows a stat or a
    resolve costs more than the hashing."""
    key = (inc, folder, extra)
    if key not in _found_includes:
        _found_includes[key] = None
        for base in (folder, *extra, str(config.ROOT / "include")):
            candidate = os.path.join(base, inc)
            if os.path.isfile(candidate):
                _found_includes[key] = os.path.normcase(os.path.normpath(os.path.abspath(candidate)))
                break
    return _found_includes[key]


def text_key(text, folder, extra=()):
    """header_key of a file's text given in memory, as if it were in folder."""
    import hashlib
    h = hashlib.sha1(text.encode("utf-8"))
    for inc in _INCLUDE.findall(text):
        found = _include(inc, folder, extra)
        if found:
            h.update(header_key(found, ("<text>",), extra).encode())
    return h.hexdigest()


def header_key(path, stack=(), extra=()):
    """a hash of a file and of every header it includes (path: a normalized string). a header's
    hash is remembered for the run; the file a tool checks is read each time."""
    key = (path, extra)
    if key in _header_keys:
        return _header_keys[key]
    if path in stack:
        return "-"
    import hashlib
    try:
        with open(path, "rb") as f:
            data = f.read()
    except OSError:
        return "-"
    h = hashlib.sha1(data)
    folder = os.path.dirname(path)
    for inc in _INCLUDE.findall(data.decode("utf-8", errors="replace")):
        found = _include(inc, folder, extra)
        if found:
            h.update(header_key(found, stack + (path,), extra).encode())
    if stack:                           # a header: the same for the whole run
        _header_keys[key] = h.hexdigest()
    return h.hexdigest()


def cache_key(source, items, cc, flags, lint, text=None):
    """the key of a check's result. text: the source's text when it is not on disk yet."""
    import hashlib
    header_epoch()      # g6t998: a long run forgets the header hashes when merges changed include/
    extra = tuple(os.path.normcase(os.path.abspath(p)) for p in re.findall(r"-I\s*(\S+)", flags))
    h = hashlib.sha1(judge_stamp().encode())
    h.update(f"{cc}|{flags}|{config.version_define()}|{lint}|".encode())
    path = os.path.normcase(os.path.abspath(str(source)))
    h.update(f"{os.path.splitext(path)[1]}|".encode())   # .c / .cpp / unknown compile differently
    if text is None:
        h.update(header_key(path, (), extra).encode())
    else:
        h.update(text_key(text, os.path.dirname(path), extra).encode())
    for prog in sorted({w.rpartition(":")[0] or "code.bin" for w, _ in items}):    # the headers of the removed bodies
        for f in removed_files(prog[:-4] if prog.endswith(".cro") else prog):
            h.update(header_key(os.path.normcase(str(f)), ("<removed>",)).encode())
    for where, sym in items:
        module, _, addr = where.rpartition(":")
        try:
            entry = functable.one(module or "code.bin", int(addr, 16))
        except ValueError:
            entry = None
        h.update(f"{where}|{sym}|{entry!r}|".encode())
    return h.hexdigest()


def wibo_path():
    """the wine-free loader for the Windows armcc: $WIBO, $G6_WIBO or $G6_ROOT/work/wibo (none on Windows)."""
    for w in (os.environ.get("WIBO"), os.environ.get("G6_WIBO"), os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/work/wibo"):
        if w and os.path.exists(w):
            return w
    return None


_db = None


def cache_db():
    """the results kept, one SQLite file (build/<version>/check_cache.sqlite): one open for a
    whole run instead of one per result, and the processes of check_parallel share it."""
    global _db
    if _db is None:
        import sqlite3
        config.BUILD.mkdir(parents=True, exist_ok=True)
        # g6t1483: with no checkpoint on close every process copies the WHOLE log into the database at its first commit,
        # and the log only grows (35 MB: 33 MB written per put). Fold it while it is short.
        sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
        import checkcache_trim
        import ramdir
        # g6t8091: in RAM (every symbol change gives every result a new key: about 140 MB of disk writes per game and merge). After a
        # reboot the results are judged again. The disk file when RAM is full or short, or a test has its own G6_ROOT.
        want = Path(os.path.realpath(config.BUILD)) / "check_cache_ram.sqlite"
        path = ramdir.cache(want)
        if path == want:
            path = config.BUILD / "check_cache.sqlite"
        checkcache_trim.fold(str(path), 2, 0)
        _db = sqlite3.connect(str(path), timeout=60)
        _db.execute("PRAGMA journal_mode=WAL")
        # g6t1377: a cache. Every process of a judge run (13 a second on a busy day) synced the log, copied it into the file, synced
        # that and removed the log when it closed: 30 forced journal commits a second. Now the log stays and is copied back every
        # 1000 pages; WAL + NORMAL stays whole after a crash or power cut (only the last results may be missing, they are judged again)
        _db.execute("PRAGMA synchronous=NORMAL")
        if hasattr(sqlite3, "SQLITE_DBCONFIG_NO_CKPT_ON_CLOSE"):
            _db.setconfig(sqlite3.SQLITE_DBCONFIG_NO_CKPT_ON_CLOSE, True)
        _db.execute("CREATE TABLE IF NOT EXISTS kept (key TEXT PRIMARY KEY, value TEXT)")
    return _db


def cache_get(key):
    import json
    row = cache_db().execute("SELECT value FROM kept WHERE key = ?", (key,)).fetchone()
    if not row:
        return None
    data = json.loads(row[0])
    return [tuple(r) for r in data["results"]], data["hacks"]


def cache_put(key, results, hacks):
    import json
    if not keepable():
        return
    db = cache_db()
    db.execute("INSERT OR REPLACE INTO kept VALUES (?, ?)", (key, json.dumps({"results": results, "hacks": hacks})))
    db.commit()


def check_many(source, items, cc=None, flags=None, lint=True):
    """one compile for many functions of a source: [(status, differing words, open
    relocations, size)] for each (where, symbol). the source's tricks are left in last_hacks.
    kept in build/<version>/check_cache.sqlite (see judge_stamp)."""
    global last_hacks
    cc, flags = cc or config.DEFAULT_CC, flags or config.DEFAULT_FLAGS
    key = cache_key(source, items, cc, flags, lint)
    got = cache_get(key)
    if got is not None:
        results, last_hacks = got
        return results
    results = check_many_compiled(source, items, cc, flags, lint)
    # a source or header edited while it compiled: the result belongs to another key, never keep it (g6t172: 13
    # stale 'error' results kept for good under the key of the text before the edit failed or2 gates cold)
    forget_headers()
    if cache_key(source, items, cc, flags, lint) == key:
        cache_put(key, results, last_hacks)
    return results


def _check_job(job):
    """a worker's check: compiled, not kept (the main process keeps them all at once)."""
    source, items, cc, flags, lint, key = job
    cc, flags = cc or config.DEFAULT_CC, flags or config.DEFAULT_FLAGS
    results = check_many_compiled(source, items, cc, flags, lint)
    return results, list(last_hacks)


def cache_put_many(rows):
    """[(key, results, tricks)] kept in one transaction."""
    import json
    import sqlite3
    if not keepable():
        return
    db = cache_db()
    data = [(k, json.dumps({"results": r, "hacks": h})) for k, r, h in rows]
    for attempt in range(3):    # g6t288: a busy shared cache (other sessions' judges) must not kill a finished batch
        try:
            db.executemany("INSERT OR REPLACE INTO kept VALUES (?, ?)", data)
            db.commit()
            return
        except sqlite3.OperationalError as e:
            db.rollback()
            print("check cache: %s, try %d of 3" % (e, attempt + 1), file=sys.stderr, flush=True)
    print("check cache: %d results not cached (still returned)" % len(data), file=sys.stderr, flush=True)


def check_parallel(jobs, cc=None, flags=None, lint=True, workers=None):
    """check_many on many sources at once: jobs [(source, items)] or [(source, items, text)]
    -> [(results, tricks)], in order. with a text, the file is written only when its result
    is not kept already. the sources must be different files."""
    out, todo = [None] * len(jobs), []
    cc_, flags_ = cc or config.DEFAULT_CC, flags or config.DEFAULT_FLAGS
    prepared = []
    for n, job in enumerate(jobs):                      # what the cache has, without a process
        src, items = str(job[0]), list(job[1])
        text = job[2] if len(job) > 2 else None
        key = cache_key(src, items, cc_, flags_, lint, text)
        got = cache_get(key)
        if got is not None:
            out[n] = got
            continue
        if text is not None:
            Path(src).write_text(text, encoding="utf-8", newline="\n")
        prepared.append((src, items, cc, flags, lint, key))
        todo.append(n)
    if prepared and os.environ.get("G6_OBJCACHE", "1") != "0":
        sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
        import objcache                 # one batched armcc per 50 sources, before the checks
        objcache.build([p[0] for p in prepared], cc_, flags_)
    workers = workers or max(1, min(len(todo), (len(os.sched_getaffinity(0)) or 4) - 2, 16))
    if workers <= 1 or len(todo) <= 1:
        for n, job in zip(todo, prepared):
            out[n] = _check_job(job)
    else:
        from concurrent.futures import ProcessPoolExecutor
        import multiprocessing
        # fork, not python 3.14's forkserver default: a forkserver worker re-imports match/config and
        # re-reads the map csvs (25 gates in parallel spent ~8 of 10 s on that)
        ctx = multiprocessing.get_context("fork") if "fork" in multiprocessing.get_all_start_methods() else None
        with ProcessPoolExecutor(max_workers=workers, mp_context=ctx) as pool:
            for n, result in zip(todo, pool.map(_check_job, prepared, chunksize=1)):
                out[n] = result
        if ctx is None:     # workers that are no forks read the tables themselves: perhaps not the bytes of this stamp
            return out
    forget_headers()
    cache_put_many([(job[5], out[n][0], out[n][1]) for n, job, k2 in
                    ((n, job, cache_key(job[0], job[1], cc_, flags_, lint, jobs[n][2] if len(jobs[n]) > 2 else None))
                     for n, job in zip(todo, prepared)) if k2 == job[5]])   # a source edited while it compiled is not kept
    return out


last_missing = []      # g6t780: (where, sym) of the markers of the last check_many_compiled whose symbol the object lacks


def check_many_compiled(source, items, cc, flags, lint=True):
    """check_many without the cache."""
    global last_hacks
    last_hacks = []
    last_missing[:] = []
    set_marks(source)
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "unit.o"
        ok, log = compile_source(source, cc, flags, out)
        if not ok:
            last_hacks = [log.splitlines()[0][:200] if log else "compile error"]
            errs = [x[:400] for x in (log or "").splitlines() if ": Error:" in x][:80]
            if len(errs) > 1 or (errs and (len(errs[0]) > 200 or errs[0][:200] != last_hacks[0])):
                # g6t467: every error, whole (the drafters' repair rounds read this); g6t979: also ONE error after a
                # warning (the first log line): it was dropped, so the repair rounds and err_class saw only '?'
                last_hacks.append("\n".join(errs))
            elif not errs and "Internal fault" in (log or ""):
                last_hacks.append(next(x for x in log.splitlines() if "Internal fault" in x)[:200])   # g6t979: armcc ICE
            return [("error", 0, 0, 0)] * len(items)
        if lint:
            last_hacks = honest.reasons(source, log, cc, flags)
        obj = Object(out)
    funcs = obj.functions()
    by_name = {}
    for f in funcs:
        by_name.setdefault(f["name"], f)
    results = []
    for where, sym in items:
        image, addr, main = locate(where)
        func = (by_name.get(sym) or obj.find(sym)) if sym else None
        if func is None:
            if sym:
                print(f"{source}: {where}: no function named {sym} in the object" + obj.listing(sym))
                last_missing.append((where, sym))      # g6t780: named in the judge's answer (hand_judge prints it)
            results.append(("error", 0, 0, 0))
            continue
        code, relocs, thumb = obj.body(func)
        found = mode_check(image, main, thumb) + (compare_thumb if thumb else compare)(image, addr, code, relocs, obj) \
            + size_check(image, addr, len(code), main)
        diffs = sum(1 for f in found if f[1] == "diff")
        opens = len(found) - diffs
        diffs += short_words(found, len(code), thumb)
        results.append(("differ" if diffs else "match?" if opens else "hack" if last_hacks else "match", diffs, opens, len(code)))
    return results


def import_note(image, target):
    """'   ; Module:ADDR name' for a call to a resolved import stub, else ''."""
    if image.name == "code.bin" or not image.in_code(target) or image.word(target) != 0xE51FF004:
        return ""
    sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
    import importmap
    hit = importmap.resolve(image, target)
    if hit is None:
        return ""
    tmod, at, main, iname = hit
    return f"   ; {iname} = {tmod}:{main if main is not None else at:08X}"


_namers = {}


def _namer(image):
    """g6/names.Namer for show (v1.4 names of every target), or None when it cannot be built."""
    sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
    key = (image.name, config.VERSION)
    if key not in _namers:      # built once per image: show of a whole unit asks 700 times
        try:
            import names
            _namers[key] = names.Namer(image, untranslate)
        except (ImportError, OSError, KeyError, ValueError, SystemExit):
            _namers[key] = None
    return _namers[key]


def _v14(namer, text):
    return f"   ; {text}" if text else ""


def _cache_key():
    """mtimes of what show's output depends on: the version's map, the ledger, symbols, starts, the dump."""
    files = [config.ROOT / "config" / config.VERSION / "map.csv", config.CONFIG / "matched.csv",
             config.ROOT / "config" / config.VERSION / "matched.csv", config.ROOT / "config" / config.VERSION / "imports.csv",
             config.CONFIG / "functions.csv", *symbol_files()]
    for d in (config.CONFIG / "starts.d", config.CONFIG / "symbols.d"):
        if d.is_dir():
            files += sorted(d.glob("*.txt"))
    return ";".join(f"{f.name}:{f.stat().st_mtime_ns}" for f in files if f.exists())


def unit_functions(unit):
    """[(module, start)] of every function of a unit NAME@FIRST (queues/units.tsv: first..last)."""
    sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
    import queues
    name, _, first = unit.partition("@")
    rows = [r for r in queues.units() if r["unit"] == unit or (r["unit"].partition("@")[0] == name and not first)]
    if not rows:
        known = sorted({r["unit"] for r in queues.units() if r["unit"].partition("@")[0] == name})
        raise SystemExit(f"{unit}: not a unit of queues/units.tsv" + (f" (units of {name}: {', '.join(known[:8])})" if known else ""))
    out = []
    for r in rows:
        lo, hi = int(r["first"], 16), int(r["last"], 16)
        mod = r["unit"].partition("@")[0]
        out += [(mod, s) for s in sorted(functable.table().get(mod, {})) if lo <= s <= hi]
    return out


def bulk_show(unit, addrs):
    """show() of every function of a unit (or of a list of addresses) in one process, into
    $G6_ROOT/cache/show/<version>/<name>.txt; rebuilt only when the map/ledger/symbols changed.
    Prints the path and a one-line index."""
    import contextlib
    import hashlib
    import io
    import time
    t0 = time.time()
    if unit:
        funcs = unit_functions(unit)
        name = unit.replace("@", "_")
        wheres = [f"{m}:{s:08X}" if m != "code.bin" else f"{s:08X}" for m, s in funcs]
    else:
        wheres = [canon_where(a) for a in addrs]
        name = "list-" + hashlib.sha1(" ".join(wheres).encode()).hexdigest()[:10]
    folder = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "show" / config.VERSION
    path = folder / f"{name}.txt"
    key = _cache_key()
    state = "cached"
    head = path.open(encoding="utf-8").readline().strip() if path.exists() else ""
    if head != f"# key {key}":
        state = "built"
        parts = []
        for w in wheres:
            buf = io.StringIO()
            try:
                with contextlib.redirect_stdout(buf):
                    show(w, None)
            except SystemExit as e:
                buf.write(f"ERROR: {e}\n")
            parts.append(f"## {w}\n{buf.getvalue()}")
        folder.mkdir(parents=True, exist_ok=True)
        tmp = path.with_suffix(f".{os.getpid()}.tmp")
        tmp.write_text(f"# key {key}\n# {len(wheres)} functions: " + " ".join(wheres) + "\n" + "".join(parts), encoding="utf-8")
        os.replace(tmp, path)
    second = path.open(encoding="utf-8").readlines()[1].strip()
    print(path)
    print(f"{state}: {second[2:150]}{'...' if len(second) > 150 else ''} ({time.time() - t0:.1f} s; each function starts with '## WHERE')")


def show(where, words):
    """the game's code there: by default the whole function, with what each pool word and
    each call is once the module is loaded (the imported name, or the address it points to)."""
    image, addr, main = locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    thumb = entry is not None and entry[2] == "thumb"
    if entry is not None:
        entry = (image.translate_end(entry[0]), entry[1] + image.translate_end(entry[0]) - addr - (entry[0] - main)) + tuple(entry[2:])
    namer = _namer(image)
    if namer:
        namer.thumb = thumb
    own = namer.own(addr) if namer else ""
    if config.VERSION != config.MAIN:
        print(f"{config.VERSION}: {main:08X} is {addr:08X} here ({image.status(main) or 'not in the map'})" + (f"   ; {own}" if own else ""))
    elif own:
        print(f"{config.MAIN}: {main:08X}   ; {own}")
    if words is None:
        words = (entry[0] - addr + 3) // 4 if entry else 32
    body = entry[1] if entry else words * 4
    code = image.bytes(addr, words * 4)
    text = disasm(code, addr, thumb)
    if thumb:
        # half words; a word of the pool is shown with what the loader writes there, like ARM's
        off = 0
        pools = {namer.pool_address(text.get(o), addr + o) for o in text} if namer else set()
        while off < len(code):
            h, = struct.unpack_from("<H", code, off)
            loaded = image.reloc(addr + off) if (addr + off) % 4 == 0 else None
            if loaded and off + 4 <= len(code):
                w, = struct.unpack_from("<I", code, off)
                print(f"{addr + off:08X}  {w:08X}  -> {loaded[1]}" + (_v14(namer, namer.pool(addr + off, w)) if namer else ""))
                off += 4
                continue
            note = text.get(off, "") if off < body else ("pool" if off >= body else "")
            if note.startswith(("bl ", "blx ")) and off + 4 <= len(code):
                h2, = struct.unpack_from("<H", code, off + 2)
                target, _ = thumb_call_target(h, h2, addr + off)
                stub = image.reloc(target + 4) if image.name != "code.bin" and image.in_code(target) else None
                if stub and image.word(target) == 0xE51FF004 and stub[0] == "name":
                    note += f"   ; {stub[1][0]}"
                else:
                    note += import_note(image, target)
                if namer:
                    note += _v14(namer, namer.call(target))
            elif namer and (addr + off) in pools and off + 4 <= len(code):
                w, = struct.unpack_from("<I", code, off)
                print(f"{addr + off:08X}  {w:08X}  pool" + (" (no reloc: plain constant, not a data address)" if image.name != "code.bin" else "")
                      + _v14(namer, namer.pool(addr + off, w)))
                off += 4
                continue
            print(f"{addr + off:08X}  {h:04X}      {note}")
            off += 2
        return
    pools = {namer.pool_address(text.get(o), addr + o) for o in text} if namer else set()
    for off in range(0, len(code), 4):
        w, = struct.unpack_from("<I", code, off)
        note = text.get(off, "") if off < body else ""
        loaded = image.reloc(addr + off)
        if (addr + off) in pools and not loaded and off < body:
            note = "pool" + (" (no reloc: plain constant, not a data address)" if image.name != "code.bin" else "")
        if loaded:
            note = f"-> {loaded[1]:08X}" if loaded[0] == "here" else f"-> {loaded[1][0]}" + (f"+{loaded[1][1]:#x}" if loaded[1][1] else "") \
                if loaded[0] == "name" else f"-> {loaded[1]}"
        elif off >= body:
            raw = code[off:off + 4]
            note = "pool " + (repr(raw.rstrip(b"\0").decode("ascii")) if all(32 <= c < 127 or c == 0 for c in raw) and raw.strip(b"\0") else "")
            if image.name != "code.bin":  # g6t302 (g6w332): a module's pool word without a relocation is a number
                note += " (no reloc: plain constant, not a data address)"
        elif (w & 0x0E000000) == 0x0A000000 and image.name != "code.bin":
            target = branch_target(w, addr + off)
            stub = image.reloc(target + 4) if image.in_code(target) and image.word(target) == 0xE51FF004 else None
            if stub and stub[0] == "name":
                note += f"   ; {stub[1][0]}"
            else:
                note += import_note(image, target)
        if namer:
            if (w & 0x0E000000) == 0x0A000000 and off < body and (addr + off) not in pools:
                target = branch_target(w, addr + off)
                if not addr <= target < addr + body:          # a branch inside the function is not a name
                    note += _v14(namer, namer.call(target))
            elif (addr + off) in pools or off >= body or image.reloc(addr + off):
                note += _v14(namer, namer.pool(addr + off, w))
        print(f"{addr + off:08X}  {w:08X}  {note}")


def shown_before(where):
    """when this worktree's CLI show printed the function before (seconds since epoch), else None; records it.
    a re-show of the same function prints one line instead of the whole listing again: re-shows were 831 of
    1883 show calls (3.8 M of 6.1 M chars) of the 12-15 Gen 6 workers (aw6). only inside $G6_ROOT/wt-*;
    --again prints it anyway; G6_SHOW_ONCE=0 turns it off (ctxpack does)."""
    if os.environ.get("G6_SHOW_ONCE", "1") == "0":
        return None
    import time
    root = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
    cwd = Path.cwd().resolve()
    wt = next((d for d in (cwd, *cwd.parents) if d.name.startswith("wt-") and d.parent == root), None)
    if wt is None or not (wt / ".git").exists():
        return None
    log = root / "tmp" / "showseen" / f"{wt.name}-{int((wt / '.git').stat().st_mtime)}.tsv"   # a new worktree: a new log
    key, now = canon_where(where), time.time()
    try:
        for line in log.read_text().splitlines():
            k, _, t = line.partition("\t")
            if k == key and now - float(t) < 3 * 3600:
                return float(t)
    except (OSError, ValueError):
        pass
    try:
        log.parent.mkdir(parents=True, exist_ok=True)
        with open(log, "a") as f:
            f.write(f"{key}\t{now:.0f}\n")
    except OSError:
        pass
    return None


VERSIONS_BOTH = ("as-rev2", "or-rev2")
SHOW_HEAD = 60        # words a first show prints (g6w232); --again prints the function whole


def missing_markers(source, items, results):
    """g6t780: [[where, sym]] of the error rows whose symbol the compiled object lacks (also when the results came from the
    cache: the object is the objcache's). [] when the file does not compile."""
    bad = [(w, y) for (w, y), r in zip(items, results) if r[0] == "error"]
    if not bad:
        return []
    try:
        sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
        import objcache
        obj = (objcache.build([str(source)], log=False).get(str(source)) or (None,))[0]
        o = Object(Path(obj)) if obj else None
    except (Exception, SystemExit):
        return []
    return [[w, y] for w, y in bad if o is not None and o.find(y) is None]


def _table(*sources):
    """(child of check_file, bestof.judge) one version's results of every marker of a source, as json; of several sources
    (g6t4057: start-up and tables are most of the CPU of one) a json list in their order."""
    import json
    tablestore.ONE_CHECK = True
    functable.keep_map(config.VERSION)
    jobs = [(Path(s), [(canon_where(w), y) for w, y in markers(s) if y]) for s in sources]
    out = []
    for source, (_, items), (results, tricks) in zip(sources, jobs, check_parallel(jobs, workers=1)):
        got = {"items": items, "results": results, "tricks": tricks, "missing": missing_markers(source, items, results)}
        if os.environ.get("MATCH_ALIGNED") == "1":     # g6t316: + the aligned distance per item (bestof's keep rule)
            sys.path.insert(0, str(Path(__file__).resolve().parent / "g6"))
            import aligned
            set_marks(source)       # g6t4057: this file's names, not those of the last one checked (none at all after a cache hit)
            got["aligned"] = aligned.of_items(source, items)
            got["al_v"] = aligned.VERSION       # g6t2874: numbers of two versions are never compared
            got["mlen"] = list(aligned.LENS)
        out.append(got)
    print(json.dumps(out if len(sources) > 1 else out[0]))


def explain_missing(source, items):
    """for markers whose symbol names no function of the object: the exact mangled names near it."""
    with tempfile.TemporaryDirectory() as tmp:
        out = Path(tmp) / "unit.o"
        ok, _ = compile_source(source, config.DEFAULT_CC, config.DEFAULT_FLAGS, out)
        if not ok:
            return
        obj = Object(out)
        for where, sym in items:
            if obj.find(sym) is None:
                print(f"{where}: no function named {sym} in the object" + obj.listing(sym))


def check_file(source, sym=None, versions=None):
    """every //! marker of a source (or the one of sym) judged on both games, one batched
    compile per game (both games at once, shared caches): a compact table. 0 when all match
    on the judged version (the first)."""
    import json
    import time
    t0 = time.time()
    if not os.environ.get("MATCH_VERSION"):
        versions = versions or [config.VERSION] + [v for v in VERSIONS_BOTH if v != config.VERSION and v in config.GAME_VERSIONS]
    else:
        versions = versions or [config.VERSION]
    procs = {v: subprocess.Popen([sys.executable, "-I", str(Path(__file__).resolve()), "_table", str(source)],
                                 env=dict(os.environ, MATCH_VERSION=v), stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True)
             for v in versions}
    got = {}
    for v, pr in procs.items():
        out, err = pr.communicate()
        if pr.returncode:
            raise SystemExit(f"{v}: {err.strip()[-1500:]}")
        got[v] = json.loads(out.strip().splitlines()[-1])
    items = got[versions[0]]["items"]
    if sym:
        items = [it for it in items if it[1] == sym or sym in it[1]]
    if not items:
        raise SystemExit(f"{source}: no //! WHERE SYMBOL marker" + (f" for {sym}" if sym else ""))
    res = {v: {tuple(i): r for i, r in zip(g["items"], g["results"])} for v, g in got.items()}

    def cell(r):
        status, diffs, opens, size = r
        if status == "differ":
            return f"DIFFER {diffs}w"
        if status == "match?":
            return f"MATCH? {opens}open"
        return status.upper()
    print(f"{'where':26} {'symbol':44} {'bytes':>5}  " + "  ".join(f"{v:12}" for v in versions))
    bad = 0
    for it in items:
        rs = [res[v].get(tuple(it), ("missing", 0, 0, 0)) for v in versions]
        bad += rs[0][0] != "match"
        print(f"{it[0]:26} {it[1][:44]:44} {rs[0][3]:5}  " + "  ".join(f"{cell(r):12}" for r in rs))
    missing = [it for it in items if res[versions[0]].get(tuple(it), ("",))[0] == "error" and it[1]]
    if missing and not got[versions[0]]["tricks"]:
        explain_missing(source, missing)
    tricks = got[versions[0]]["tricks"]
    if tricks:
        print(f"tricks or errors: {'; '.join(tricks)[:300]}")
    n = len(items)
    print(f"{n} markers: " + ", ".join(f"{v} {sum(res[v].get(tuple(i), ('',))[0] == 'match' for i in items)}/{n} match" for v in versions)
          + f"; {time.time() - t0:.1f} s" + ("" if not bad else f"  (details: match.py check {source} WHERE)"))
    return 0 if not bad else 1


def sweep(source, where, sym):
    ccs = config.compilers()
    if not ccs:
        raise SystemExit("no compiler found (see README, Toolchain)")
    rows = []
    for cc in ccs:
        for flags in FLAG_SETS:
            status, diffs, opens, size = check(source, where, sym, cc, flags, quiet=True, lint=False)
            rows.append((status != "match", status != "match?", diffs, cc, flags, status, size))
            print(f"{status:7} {diffs:4} words differ  {size:5} bytes  {cc:10} {flags}", flush=True)
    rows.sort()
    print("\nbest:", rows[0][5], rows[0][3], rows[0][4])


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = p.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("show")
    s.add_argument("where", nargs="?")
    s.add_argument("words", nargs="?", type=int)
    s.add_argument("--unit", help="every function of a unit of queues.py (DllField@0002DCA8): one process, cached file")
    s.add_argument("--addrs", nargs="+", metavar="WHERE", help="these functions: one process, cached file")
    s.add_argument("--again", action="store_true", help="print a function this worktree showed already (default: one line)")
    for name in ("check", "sweep"):
        s = sub.add_parser(name)
        s.add_argument("source")
        s.add_argument("where", nargs="?" if name == "check" else None,
                       help="omitted: every //! marker of the source, both games, one table")
        s.add_argument("--sym", help="default: the symbol of the source's //! marker for WHERE")
        if name == "check":
            s.add_argument("--cc")
            s.add_argument("--flags")
            s.add_argument("--keep", help="write the object here")
            s.add_argument("--asm", action="store_true", help="print our disassembly next to the target's (* = differing word)")
    if sys.argv[1:2] == ["_table"]:
        return _table(*sys.argv[2:])
    a = p.parse_args()
    if a.cmd in ("check", "sweep"):
        a.where = where_for(a.source, a.where)
    if a.cmd == "show" and (a.unit or a.addrs):
        bulk_show(a.unit, a.addrs)
    elif a.cmd == "show":
        if not a.where:
            p.error("show needs WHERE, --unit UNIT or --addrs A B ...")
        seen = None if a.again or a.words is not None else shown_before(a.where)
        if True:                   # g6t268: a re-show prints the code again too (a one-line stub left workers with nothing)
            if seen is not None:
                import time
                print(f"# {canon_where(a.where)} was shown in this worktree at {time.strftime('%H:%M', time.localtime(seen))}")
            if a.again or a.words is not None or os.environ.get("G6_SHOW_ONCE", "1") == "0":
                show(a.where, a.words)
            else:                  # g6w232: first look = the first SHOW_HEAD instructions; --again prints all
                import io, contextlib
                buf = io.StringIO()
                with contextlib.redirect_stdout(buf):
                    show(a.where, a.words)
                lines = buf.getvalue().splitlines()
                isins = [bool(re.match(r"[0-9A-Fa-f]{8}  ", l)) for l in lines]
                n = 0
                cut_at = len(lines)
                for i, f in enumerate(isins):
                    n += f
                    if f and n > SHOW_HEAD:
                        cut_at = i
                        break
                print("\n".join(lines[:cut_at]))
                if cut_at < len(lines):
                    print(f"... {sum(isins[cut_at:])} more words (match.py show {a.where} --again prints all {sum(isins)})")
    elif a.cmd == "check" and a.where is None:
        sys.exit(check_file(a.source, a.sym))
    elif a.cmd == "check":
        status = check(a.source, a.where, a.sym, a.cc, a.flags, keep=a.keep, asm=a.asm)[0]
        sys.exit(0 if status == "match" else 1)
    else:
        sweep(a.source, a.where, a.sym or marker_symbol(a.source, a.where))


if __name__ == "__main__":
    main()
