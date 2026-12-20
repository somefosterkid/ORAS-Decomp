"""tests of the g6 worker tools: python3 -I tools/g6/test_g6tools.py (needs the dumps, ~3 s)."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs  # skip cleanly without the prerequisites
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import match
import shapes
import symbols

# temp files under $G6_ROOT/tmp, never the system /tmp
tempfile.tempdir = os.path.join(os.environ.get("G6_ROOT", f"{_G6_ROOT}"), "tmp")
os.makedirs(tempfile.tempdir, exist_ok=True)
SAMPLE = "src/DllSangoZukan/unsorted/f_DllSangoZukan_0000C0E0.cpp"
SAMPLE_WHERE = "DllSangoZukan:0x0000C0E0"


def run(*args, env=None, stdin=None):
    return subprocess.run([sys.executable, "-I", *map(str, args)], capture_output=True, text=True, cwd=ROOT,
                          env=dict(os.environ, **(env or {})), input=stdin)


class Where(unittest.TestCase):
    def test_spellings(self):
        for t in ("0x00431FE0", "00431FE0", "431FE0", "code.bin:0x00431FE0", "sub_00431FE0", "main@00431FE0"[5:]):
            self.assertEqual(match.canon_where(t), "0x00431FE0", t)
        for t in ("DllBattle:0x00013308", "DllBattle:13308", "DllBattle.cro:0x13308", "DllBattle@00013308",
                  "f_DllBattle_00013308", " DllBattle:0X00013308 "):
            self.assertEqual(match.canon_where(t), "DllBattle:0x00013308", t)

    def test_bad(self):
        with self.assertRaises(SystemExit):
            match.split_where("DllBattle:zz")


class Check(unittest.TestCase):
    def test_marker_symbol(self):
        with tempfile.NamedTemporaryFile("w", suffix=".cpp", delete=False) as f:
            f.write("//! DllX:0x00000010 f_DllX_00000010\nvoid a() {}\n//! 0x00100000 _Z3foov\n")
        try:
            self.assertEqual(match.marker_symbol(f.name, "DllX@10"), "f_DllX_00000010")
            self.assertEqual(match.marker_symbol(f.name, "00100000"), "_Z3foov")
            self.assertIsNone(match.marker_symbol(f.name, "0x00100004"))
        finally:
            os.unlink(f.name)

    def test_regs_only(self):
        self.assertEqual(match.regs_only([("mov r4, #0", "mov r5, #0"), ("ldr r0, [r5, #0x20]", "ldr r0, [r4, #0x20]")]), "r4<->r5")
        self.assertEqual(match.regs_only([("mov r4, r0", "mov r6, r0")]), "r4->r6")
        self.assertIsNone(match.regs_only([("blo #0x10", "blt #0x10")]))
        self.assertIsNone(match.regs_only([("mov r4, #0", "mov r4, #1")]))

    def test_untranslate(self):
        _needs.need("orig")
        image = config.Image("code.bin", "or-rev2")
        rows = [r for r in config.version_map("or-rev2", "code.bin") if r[0] != r[1]][:20]
        self.assertTrue(rows)
        for start, other, _ in rows:
            self.assertEqual(match.untranslate(image, other), start)

    def test_symbol_line(self):
        _needs.need("orig")
        image = config.Image("code.bin", "or-rev2")
        start, other, _ = next(r for r in config.version_map("or-rev2", "code.bin") if r[0] != r[1])
        line = match.symbol_line(image, f"branch to _Z3foov: the game's goes to {other:08X}")
        self.assertTrue(line.startswith(f"_Z3foov = code.bin:0x{start:08X}"), line)

    def test_symbol_line_import(self):
        _needs.need("orig")
        image = config.Image("DllBattle", "as-rev2")
        line = match.symbol_line(image, "branch to _Z3foov, the game's goes to the import Foo (code.bin:00431FE0)")
        self.assertEqual(line, "_Z3foov = code.bin:0x00431FE0")

    def test_check_file(self):
        _needs.need("toolchain")
        r = run("tools/match.py", "check", SAMPLE)
        self.assertEqual(r.returncode, 0, r.stdout + r.stderr)
        self.assertIn("as-rev2", r.stdout)
        self.assertIn("or-rev2", r.stdout)
        self.assertIn("1/1 match", r.stdout)

    def test_check_default_sym(self):
        _needs.need("orig")
        r = run("tools/match.py", "check", SAMPLE, "DllSangoZukan@C0E0")
        self.assertEqual(r.returncode, 0, r.stdout + r.stderr)
        self.assertIn("RESULT: MATCH", r.stdout)


class ShortWords(unittest.TestCase):
    """g6t125: a draft shorter than the game's function counts the game's words past its end."""
    def test_short(self):
        found = [(4, "diff", "size: the game's function is 40 bytes (36 of instructions), ours 4")]
        self.assertEqual(match.short_words(found, 4), 8)            # 9 missing words, one counted by the size diff
        self.assertEqual(match.short_words(found, 4, thumb=True), 17)

    def test_long_or_open(self):
        self.assertEqual(match.short_words([(8, "diff", "size: the game's function is 8 bytes (8 of instructions), ours 12")], 12), 0)
        self.assertEqual(match.short_words([(8, "open", "ours ends at 00100008, the next known function starts at 0010000C")], 8), 0)
        self.assertEqual(match.short_words([], 8), 0)


class Judge(unittest.TestCase):
    """g6t9: jump tables, markers as addresses."""
    SWITCH = ("int g(int);\nint f(int x) {\n  switch (x) {\n  case 0: return g(1);\n  case 1: return g(7);\n"
              "  case 2: return g(9);\n  case 3: return g(x * 5);\n  case 4: return g(2);\n  default: return 0;\n  }\n}\n")

    def test_switch_table_is_in_the_body(self):
        _needs.need("toolchain")
        with tempfile.TemporaryDirectory() as d:
            src = Path(d) / "sw.cpp"
            src.write_text(self.SWITCH)
            out = Path(d) / "sw.o"
            ok, log = match.compile_source(src, config.DEFAULT_CC, config.DEFAULT_FLAGS, out)
            self.assertTrue(ok, log)
            obj = match.Object(out)
            self.assertTrue(any(s["name"].startswith("__switch$$") for s in obj.symbols))
            func = obj.function("_Z1fi")
            code, relocs, thumb = obj.body(func)
            self.assertEqual(len(code), obj.sections[func["section"]]["size"])
            own = [o for o, (k, sym) in relocs.items() if "own" in sym]
            self.assertEqual(len(own), 5)
            with self.assertRaises(SystemExit) as e:
                obj.function("nothere")
            self.assertIn("_Z1fi\n      = f(int)", str(e.exception))

    def test_marked_function_has_its_address(self):
        with tempfile.NamedTemporaryFile("w", suffix=".cpp", delete=False, dir=tempfile.tempdir) as f:
            f.write("//! DllBattle:0x00013308 _Z3foov\nvoid foo() {}\n//! 0x00100000 _Z3barv\n")
        try:
            match.set_marks(f.name)
            class image:
                name = "DllBattle.cro"
                translate = staticmethod(lambda a: a)
            self.assertEqual(match.symbol_address("_Z3foov", image), (None, 0x13308))
            self.assertIsNone(match.symbol_address("_Z3barv", image))
        finally:
            match._marks.clear()
            os.unlink(f.name)

    def test_split_entries(self):
        import functable
        funcs = {0x100: (0x200, 0xF0, "arm", "-", "a"), 0x200: (0x240, 0x30, "arm", "-", "")}
        functable.split_entries(funcs, [(0x140, "arm"), (0x200, "arm"), (0x300, "arm")])
        self.assertEqual(funcs[0x100][:2], (0x140, 0x40))
        self.assertEqual(funcs[0x140][:3], (0x200, 0xB0, "arm"))
        self.assertNotIn(0x300, funcs)

    def test_fnmerge_rows_and_words(self):
        import fnmerge
        head = ["module", "start", "end", "body", "mode", "kind", "name", "main"]
        rows = [["M", "00000100", "00000140", "60", "arm", "-", "", "00000100"],
                ["M", "00000140", "0000014C", "12", "arm", "-", "", "00000140"],
                ["M", "0000014C", "00000180", "40", "arm", "-", "", "0000014C"],
                ["M", "00000180", "00000190", "16", "arm", "-", "", "00000180"]]
        out, n = fnmerge.merge_rows(head, rows, {"M": {0x140: 0x100, 0x14C: 0x100}}, 7)
        self.assertEqual(n, 2)
        self.assertEqual(out[0][1:4], ["00000100", "00000180", str(0x4C + 40)])
        self.assertEqual([r[1] for r in out], ["00000100", "00000180"])
        self.assertEqual(fnmerge.branch(0xEA000000, 0x100), ("b", 0x108))
        self.assertEqual(fnmerge.branch(0xEBFFFFFE, 0x100), ("bl", 0x100))
        self.assertTrue(fnmerge.is_push(0xE92D4010) and fnmerge.is_popret(0xE8BD8010))
        self.assertFalse(fnmerge.is_push(0xE8BD8010))
        self.assertTrue(fnmerge.is_end(0xE12FFF1E) and not fnmerge.is_end(0x0A000000))
        # mov r0, r4 reads r4 never set; ldr r0, [sp, #8] a slot never made
        self.assertEqual(fnmerge.first_block_uses([0xE1A00004, 0xE12FFF1E], 0), "reg")
        self.assertEqual(fnmerge.first_block_uses([0xE59D0008, 0xE12FFF1E], 0), "stack")
        self.assertIsNone(fnmerge.first_block_uses([0xE3A04000, 0xE1A00004, 0xE12FFF1E], 0))

    def test_claim_funcs_flags_fragment_and_ledger(self):
        _needs.need("orig", "toolchain")
        r = run("tools/g6/claim.py", "funcs", "DllDebugPokeMake")
        self.assertIn("fragment", r.stdout)
        r = run("tools/g6/claim.py", "funcs", "DllDebugPokeMake", env={"G6_ROOT": os.environ.get("G6_ROOT", f"{_G6_ROOT}")})
        self.assertIn("1 left", r.stdout)


class FlagProbe(unittest.TestCase):
    """g6t64: flagprobe toggles the //@flags line and moves whole marker blocks (stacked markers together)."""

    def test_toggle_and_blocks(self):
        import flagprobe
        t, used = flagprobe.toggled("#include \"a.h\"\n", "fpreg")
        self.assertEqual((t, used), ("//@flags: fpreg\n#include \"a.h\"\n", "fpreg"))
        self.assertEqual(flagprobe.toggled(t, "fpreg"), ("#include \"a.h\"\n", "default"))
        src = ("#include \"a.h\"\n\n//! M:0x10 _ZN1XD0Ev\n//! M:0x20 _ZN1XD2Ev\nX::~X() {}\n\n"
               "//! M:0x30 _ZN1X1fEv\nvoid X::f() {}\n")
        bl = flagprobe.blocks(src, {"M:0x20"})
        self.assertEqual(len(bl), 1)
        s, e, marks = bl[0]
        self.assertEqual(len(marks), 2)
        self.assertEqual(src[s:e], "//! M:0x10 _ZN1XD0Ev\n//! M:0x20 _ZN1XD2Ev\nX::~X() {}\n")


class LinkInline(unittest.TestCase):
    """g6t31, IDIOMS idiom 7: a bl to a function of only a return is the game's NOP."""
    SRC = ("void sub_00126174(int, int, int);\nvoid sub_0012616C(int, int, int);\n"
           "int good(void *p, unsigned i) { if (i >= 11) sub_00126174(0, 0, 0); return 0; }\n"
           "int bad(void *p, unsigned i) { if (i >= 11) sub_0012616C(0, 0, 0); return 0; }\n")

    def test_nop_is_an_inlined_call(self):
        _needs.need("orig")
        with tempfile.NamedTemporaryFile("w", suffix=".cpp", delete=False, dir=tempfile.tempdir) as f:
            f.write(self.SRC)
        try:
            # 00126174 is 'bx lr' (accepted), 0012616C is not (refused): code.bin 001DBCF4
            self.assertEqual(match.check(f.name, "code.bin:0x001DBCF4", "_Z4goodPvj", quiet=True, lint=False)[0], "match")
            status, words = match.check(f.name, "code.bin:0x001DBCF4", "_Z3badPvj", quiet=True, lint=False)[:2]
            self.assertEqual((status, words), ("differ", 1))
        finally:
            os.unlink(f.name)

    def test_v6k_nop_is_armcc_padding(self):
        """g6t196: E320F000 is in the object (armcc -O3 -Otime), -O2 never pads; nopflags flips only the flags line."""
        _needs.need("toolchain")
        import nopflags
        src = ('extern "C" void nr(unsigned, unsigned, unsigned) __attribute__((noreturn));\n'
               'extern "C" int f1(int);\nextern "C" int F(int x) { if (x) nr(1, 2, 3); return f1(x); }\n')
        with tempfile.NamedTemporaryFile("w", suffix=".cpp", delete=False, dir=tempfile.tempdir) as f:
            f.write(src)
        try:
            for name, want in ((None, 1), ("O2", 0)):
                out = f.name + ".o"
                ok, log = match.compile_source(f.name, config.DEFAULT_CC, config.FLAGSETS[name] if name else config.DEFAULT_FLAGS, out)
                self.assertTrue(ok, log)
                code = match.Object(out).body(match.Object(out).function("F"))[0]
                os.unlink(out)
                self.assertEqual(sum(code[i:i + 4] == b"\x00\xf0\x20\xe3" for i in range(0, len(code), 4)), want)
        finally:
            os.unlink(f.name)
        t = "//@flags: fpregO2\n//! x y\nint a;\n"
        self.assertEqual(nopflags.with_flags(t, "fpreg"), "//@flags: fpreg\n//! x y\nint a;\n")
        self.assertEqual(nopflags.with_flags("//@flags: O2\nint a;\n", None), "int a;\n")
        self.assertEqual(nopflags.with_flags("int a;\n", "O2"), "//@flags: O2\nint a;\n")

    def test_no_bl_survives_to_one_instruction(self):
        _needs.need("orig")
        import linkinline
        image = config.Image("code.bin", "as-rev2")
        ret_only, single, _, calls, _, surviving, nops = linkinline.scan(image, linkinline.rows("as-rev2")["code.bin"])
        self.assertGreater(len(ret_only), 900)
        self.assertGreater(len(single), 900)
        self.assertEqual(surviving, [])
        self.assertGreater(len(nops), 3000)


class Variants(unittest.TestCase):
    def test_template(self):
        _needs.need("toolchain")
        text = (ROOT / SAMPLE).read_text(encoding="utf-8").replace("    p->m_index = (p->m_index + 1) % 12;", "%VARIANT%")
        self.assertIn("%VARIANT%", text)
        with tempfile.TemporaryDirectory() as d:
            t = Path(d) / "t.cpp"
            t.write_text(text)
            v = Path(d) / "vars.txt"
            v.write_text("if (++p->m_index >= 12) p->m_index = 0;\n%%\np->m_index = (p->m_index + 1) % 12;\n")
            r = run(HERE / "variants.py", t, SAMPLE_WHERE, "--vars", v, "--quiet")
        self.assertEqual(r.returncode, 0, r.stdout + r.stderr)
        lines = [l for l in r.stdout.splitlines() if l.startswith("  ") and l.strip()[:1].isdigit()]
        self.assertTrue(lines[0].split()[1] == "MATCH" and lines[0].split()[0] == "1", r.stdout)
        self.assertIn("DIFFER", lines[1])

    def test_tpl_extension(self):
        """a template named .tpl is C++ too (every variant was ERROR: armcc got v000.tpl)"""
        _needs.need("toolchain")
        text = (ROOT / SAMPLE).read_text(encoding="utf-8").replace("    p->m_index = (p->m_index + 1) % 12;", "%VARIANT%")
        with tempfile.TemporaryDirectory() as d:
            t = Path(d) / "t.tpl"
            t.write_text(text)
            r = run(HERE / "variants.py", t, SAMPLE_WHERE, "--var", "p->m_index = (p->m_index + 1) % 12;", "--quiet")
        self.assertEqual(r.returncode, 0, r.stdout + r.stderr)

    def test_files(self):
        _needs.need("toolchain")
        r = run(HERE / "variants.py", SAMPLE, SAMPLE_WHERE, "--quiet")
        self.assertEqual(r.returncode, 0, r.stdout + r.stderr)


class StaticRefs(unittest.TestCase):
    """a module word the loader fills from static.crs by address: verified against the symbol's address."""

    class Img:
        name, version = "DllX.cro", config.VERSION
        def __init__(self, tag): self.tag = tag
        def word(self, a): return 0
        def reloc(self, a): return ("far", ("|static|", self.tag, 0))
        def translate(self, a): return a
        def translate_end(self, a): return a

    def judge(self, symbol):
        sym = {"name": symbol, "section": 0, "bind": 1, "value": 0}
        old = match.static_tag
        match.static_tag = lambda tag: tag + 0x100000
        try:
            return match.compare(self.Img(0x2340), 0x1000, b"\0\0\0\0", {0: (match.R_ARM_ABS32, sym)}, None)
        finally:
            match.static_tag = old

    def test_same_address_is_verified(self):
        self.assertEqual(self.judge("sub_00102340"), [])

    def test_other_address_differs(self):
        _needs.need("orig")
        self.assertEqual([k for _, k, _ in self.judge("sub_00102350")], ["diff"])

    def test_unnamed_stays_open(self):
        self.assertEqual([k for _, k, _ in self.judge("_ZN4ElemD1Ev")], ["open"])


class BulkShow(unittest.TestCase):
    def test_unit_cached(self):
        _needs.need("orig")
        env = {"G6_ROOT": tempfile.mkdtemp()}
        os.symlink(os.path.join(os.environ.get("G6_ROOT", f"{_G6_ROOT}"), "queues"), os.path.join(env["G6_ROOT"], "queues"))
        a = run(HERE.parent / "match.py", "show", "--addrs", "DllSangoZukan:0x0000C0E0", "0x00431FE0", env=env)
        self.assertEqual(a.returncode, 0, a.stderr)
        path = Path(a.stdout.splitlines()[0])
        self.assertTrue(path.is_file() and "built: 2 functions" in a.stdout, a.stdout)
        self.assertEqual(path.read_text().count("\n## "), 2)
        b = run(HERE.parent / "match.py", "show", "--addrs", "DllSangoZukan:0x0000C0E0", "0x00431FE0", env=env)
        self.assertIn("cached:", b.stdout)


class ShowOnce(unittest.TestCase):
    def test_reshow_is_one_line(self):
        root = Path(tempfile.mkdtemp())
        wt = root / "wt-x"
        (wt / "src").mkdir(parents=True)
        (wt / ".git").write_text("gitdir: none\n")
        old_env, old_cwd = dict(os.environ), os.getcwd()
        try:
            os.environ["G6_ROOT"] = str(root)
            os.environ.pop("G6_SHOW_ONCE", None)
            os.chdir(wt / "src")
            self.assertIsNone(match.shown_before("DllBattle:0x13308"))
            self.assertIsNotNone(match.shown_before("DllBattle:0x00013308"))     # same function, other spelling
            self.assertIsNone(match.shown_before("0x00431FE0"))
            os.environ["G6_SHOW_ONCE"] = "0"
            self.assertIsNone(match.shown_before("DllBattle:0x13308"))
            os.environ.pop("G6_SHOW_ONCE")
            os.chdir(root)                                                  # outside a worktree: never
            self.assertIsNone(match.shown_before("DllBattle:0x13308"))
        finally:
            os.chdir(old_cwd)
            os.environ.clear()
            os.environ.update(old_env)


class BareAddress(unittest.TestCase):
    def test_module_from_source_path(self):
        _needs.need("orig")
        self.assertEqual(match.where_for(ROOT / SAMPLE, "0x0000C0E0"), "DllSangoZukan:0x0000C0E0")
        self.assertEqual(match.where_for(ROOT / SAMPLE, "code.bin:0x00431FE0"), "code.bin:0x00431FE0")
        self.assertEqual(match.where_for(ROOT / SAMPLE, "DllBattle:0x13308"), "DllBattle:0x13308")
        self.assertEqual(match.where_for("/x/y/z.cpp", "0x00431FE0"), "0x00431FE0")


class Papercuts(unittest.TestCase):
    def test_code_bin_spelling(self):
        d = tempfile.mkdtemp()
        f = Path(d) / "s.txt"
        f.write_text("_Za = code.bin:0x00431FE0\n_Zb = 0x00431FE0\n_Zc = DllBattle.cro:0x10\n")
        saved, match.symbol_files = match.symbol_files, lambda: [f]
        try:
            got = match.read_symbols()
        finally:
            match.symbol_files = saved
        self.assertEqual(got[(None, "_Za")], got[(None, "_Zb")])
        self.assertEqual(got[("DllBattle", "_Zc")], 0x10)

    def test_variants_all_error_and_file(self):
        _needs.need("toolchain")
        d = Path(tempfile.mkdtemp())
        src = Path(ROOT / SAMPLE)
        (d / "v.txt").write_text("int x = ;")
        r = run(HERE / "variants.py", src, SAMPLE_WHERE, "--var", "@" + str(d / "v.txt"), "--sym", "_Z3nopv")
        self.assertIn("variants of", r.stdout + r.stderr)


class Shapes(unittest.TestCase):
    def test_mask(self):
        self.assertEqual(shapes.arm_word(0xEB000123, False), 0xEB000000)
        self.assertEqual(shapes.arm_word(0xE5940020, False), 0xE5940020)
        self.assertEqual(shapes.arm_word(0xE5940020, True), 0xE5940000)
        self.assertEqual(shapes.thumb_half(0xD003, None, False), 0xD000)

    def test_unit(self):
        r = run(HERE / "shapes.py", "DllSangoZukan", "--tsv")
        self.assertEqual(r.returncode, 0, r.stderr)
        self.assertTrue(r.stdout.startswith("family\twhere"))
        self.assertIn("shapes DllSangoZukan:", r.stderr)
        self.assertEqual(shapes.unit_range("DllBattle"), ("DllBattle", 0, 1 << 32))


class Symbols(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        d = Path(self.tmp.name)
        (d / "symbols.txt").write_text("_ZdlPv = DllBattle:0x000001B8\n")
        self.saved = symbols.FOLDER, match.symbol_files
        symbols.FOLDER = d / "symbols.d"
        match.symbol_files = lambda: [d / "symbols.txt", *sorted(symbols.FOLDER.glob("*.txt"))]
        self.d = d

    def tearDown(self):
        symbols.FOLDER, match.symbol_files = self.saved
        self.tmp.cleanup()

    def test_add_refuse_fold(self):
        self.assertEqual(symbols.add("_Z1av", "DllBattle:0x2A010", unit="DllBattle@00029A50"), 0)
        self.assertEqual(symbols.add("_Z1bv", "DllBattle:0x2A000", unit="DllBattle@00029A50"), 0)
        self.assertEqual(symbols.add("_Z1av", "DllBattle:0x2A010"), 0)            # same: no-op
        self.assertEqual(symbols.add("_Z1av", "DllBattle:0x2A014"), 1)            # other address: refused
        self.assertEqual(symbols.add("_ZdlPv", "DllBattle:0x1B8"), 0)
        f = symbols.FOLDER / "DllBattle@00029A50.txt"
        body = [l for l in f.read_text().splitlines() if not l.startswith("#")]
        self.assertEqual(body, ["_Z1bv = DllBattle:0x0002A000", "_Z1av = DllBattle:0x0002A010"])
        self.assertEqual(symbols.conflicts(), [])
        (symbols.FOLDER / "x.txt").write_text("_Z1av = DllBattle:0x0002A018\n")
        self.assertEqual(len(symbols.conflicts()), 1)
        (symbols.FOLDER / "x.txt").unlink()
        self.assertEqual(match.read_symbols()[("DllBattle", "_Z1bv")], 0x2A000)
        orig = symbols.config.CONFIG
        try:
            symbols.config.CONFIG = self.d
            self.assertEqual(symbols.fold(write=True), 0)
        finally:
            symbols.config.CONFIG = orig
        self.assertIn("_Z1av = DllBattle:0x0002A010", (self.d / "symbols.txt").read_text())
        self.assertFalse(f.exists())


class Permute(unittest.TestCase):
    BODY = "\n    u32 a = this->m_x;\n    this->m_a = 0;\n    this->m_b = a + 1;\n    Foo(a);\n    return a < 5;\n"

    def test_moves_keep_dependencies(self):
        import random
        import cxxmut
        rng = random.Random(5)
        for _ in range(200):
            new = cxxmut.m_move(cxxmut.Body(self.BODY), rng)
            if new:
                # a's declaration stays before its uses, the call keeps its place, return stays last
                self.assertLess(new.index("u32 a"), new.index("a + 1"))
                self.assertTrue(new.rstrip().endswith("return a < 5;"))
                self.assertLess(new.index("m_b"), new.index("Foo"))

    def test_flip_and_commute(self):
        import random
        import cxxmut
        rng = random.Random(1)
        self.assertIn("5 > a", cxxmut.m_flip(cxxmut.Body(self.BODY), rng))
        self.assertIn("1 + a", cxxmut.m_commute(cxxmut.Body(self.BODY), rng))
        self.assertNotIn("* delete", cxxmut.m_commute(cxxmut.Body("\n    delete *p;\n"), rng) or "")

    def test_merge_split_and_score(self):
        import random
        import cxxmut
        import permute
        rng = random.Random(1)
        self.assertEqual(cxxmut.m_decl_split(cxxmut.Body("\n    int x;\n    x = 5;\n"), rng).split(), ["int", "x", "=", "5;"])
        self.assertEqual(permute.distance(["mov r4, #0", "bx lr"], ["mov r5, #0", "bx lr"]), 1)
        self.assertEqual(permute.distance(["mov r4, #0"], ["mov r4, #0", "nop"]), 4)
        self.assertEqual(cxxmut.params_of("void A::f(u8* p, int n = 3)"), [("p", ["u8", "*"]), ("n", ["int"])])

    def test_cxxmut_g6t34_ops(self):
        import random
        import cxxmut
        body = "\n    u32 n = m_count;\n    s32 k = 0;\n    for (int i = 0; i < 4; i++) {\n        Use(this, m_link->m_t, id);\n    }\n    if (m_owned) Clear(m_owned);\n"
        ctx = {"cls": "Host", "params": [("id", ["u32"])], "members": {"m_count": ["u32"], "m_link": ["Link", "*"],
               "m_t": ["T", "*"], "m_owned": ["Obj", "*"]}, "funcs": {}, "globals": {}, "structs": {},
               "methods": {"Clear"}, "uid": "G6H_1"}
        outs = {f.__name__: {f(cxxmut.Body(body), random.Random(s), ctx) for s in range(30)} - {None}
                for f in (cxxmut.m_arg_copy, cxxmut.m_decl_order, cxxmut.m_ref_temp, cxxmut.m_index, cxxmut.m_loop)}
        self.assertTrue(all(outs.values()), outs)
        self.assertTrue(any("Host* t_ = this;" in o for o in outs["m_arg_copy"]))
        self.assertTrue(any(o.index("s32 k") < o.index("u32 n") for o in outs["m_decl_order"]))
        self.assertTrue(any("while (i < 4)" in o for o in outs["m_loop"]))
        hs = [cxxmut.m_helper(cxxmut.Body(body), random.Random(s), ctx) for s in range(30)]
        self.assertTrue(any(h and "self_->Clear(self_->m_owned)" in h[1] + h[2] for h in hs))
        text = cxxmut.join3(*next(h for h in hs if h))
        self.assertEqual(len(cxxmut.split3(text)), 3)
        self.assertTrue(cxxmut.sweep(body, ctx["params"], ctx))


class LandGuard(unittest.TestCase):
    OLD = "int f(int* p, int n) {\n    int s = 0;\n    for (int i = 0; i < n; i++) { s += g(p[i]); }\n    return s / n;\n}\n"

    def test_clean_and_rejects(self):
        import landguard
        self.assertEqual(landguard.review(self.OLD, self.OLD), [])
        bad = self.OLD.replace("s / n", "s % n").replace("int s = 0;", "int s = 0;\n    int s_t19 = s;\n    volatile int v = 1;")
        r = " ".join(landguard.review(self.OLD, bad))
        self.assertIn("'/' became '%'", r)
        self.assertIn("dead temp 's_t19'", r)
        self.assertIn("'volatile' added", r)
        self.assertIn("calls reordered", " ".join(landguard.review("a(); b();", "b(); a();")))

    def test_rename_temps(self):
        import landguard
        new = "int f(int n) {\n    int n_t19 = n;\n    return n_t19 + k37;\n}\n"
        out = landguard.rename_temps(new, "int f(int n) { return n; }")
        self.assertNotIn("_t19", out)
        self.assertIn("tmp", out)



class FlagSets(unittest.TestCase):
    """a //@flags: NAME line picks project.toml [flagsets] NAME (config.source_flags); objcache
    keys and compiles the source with it; the judge prints the set it used."""
    def test_source_flags(self):
        _needs.need("toolchain")
        with tempfile.TemporaryDirectory() as d:
            plain, fp = Path(d) / "a.cpp", Path(d) / "b.cpp"
            plain.write_text("void f() {}\n")
            fp.write_text("//@flags: fpreg\nvoid f() {}\n")
            self.assertEqual(config.source_flags(plain), config.DEFAULT_FLAGS)
            self.assertEqual(config.source_flags(fp), config.FLAGSETS["fpreg"])
            self.assertEqual(config.source_flags(fp, config.DEFAULT_FLAGS + " -I/x"), config.FLAGSETS["fpreg"] + " -I/x")
            self.assertEqual(config.source_flags(fp, "--other"), "--other")
            self.assertNotIn("--no_allow_fpreg_for_nonfpdata", config.FLAGSETS["fpreg"])
            import objcache
            self.assertNotEqual(objcache.key(plain), objcache.key(fp))

    def test_proof_matches(self):
        _needs.need("toolchain")
        r = run("tools/match.py", "check", "src/main/FpregCopies.cpp", "0x003C8B24")
        self.assertIn("RESULT: MATCH", r.stdout)
        self.assertNotIn("--no_allow_fpreg_for_nonfpdata", r.stdout)

class ShapeTag(unittest.TestCase):
    def test_tags(self):
        import shapetag
        t = shapetag.tag_words
        self.assertEqual(t([0xE59F1010, 0xE92D4010, 0xE5801000]), {"d0early"})
        self.assertEqual(t([0xE52DE004, 0xE59F0000]), {"lronly"})
        self.assertEqual(t([0xE52DE004, 0xE24DD00C]), set())
        self.assertEqual(t([0xE1C020D0]), {"ldrd"})                    # ldrd r2, [r0]
        self.assertEqual(t([0xE1C420F8]), {"ldrd"})                    # strd r2, [r4, #8]
        self.assertEqual(t([0xE8910003]), set())                       # ldm: not VFP
        self.assertEqual(t([0xEC910A03, 0xEC800A03]), {"vldm"})        # vldmia r1, {s0-s2}; vstmia r0
        self.assertEqual(t([0xED2D8B02, 0xECBD8B02]), set())           # vpush/vpop {d8}
        self.assertEqual(t([0xED910B00, 0xED800B00]), {"vldm"})        # vldr d0, [r1]; vstr d0, [r0]
        self.assertEqual(t([0xE08100C2, 0xE3120001]), {"pmf"})         # add r0, r1, r2, asr #1; tst r2, #1
        self.assertEqual(t([0x0A000000, 0xE92D4010]), set())           # conditional: pool word
        self.assertEqual(t([0xE92D4010, 0xE59F1010, 0xE5801000, 0xE5900014]), {"vptrld"})
        self.assertEqual(t([0xE3A03002, 0xE1A00000, 0xE52D4004, 0xE49D4004, 0xE12FFF1E]), {"nopnolr"})
        self.assertEqual(t([0xE92D4010, 0xE1A00000, 0xE8BD8010]), set())   # idiom 7: lr saved


class NearmissCause(unittest.TestCase):
    def test_classify(self):
        import nearmiss
        rep = lambda a, b: f"  1 of 9 words differ\n  +0004  x\n         {a:40} / {b}\n"
        self.assertEqual(nearmiss.classify(rep("ldr r0, [r1, #4]", "ldr r0, [r1, #8]")), "IMM")
        self.assertEqual(nearmiss.classify(rep("add r0, r1, r2", "sub r0, r1, r2")), "SHAPE")
        self.assertEqual(nearmiss.classify("  REGS-ONLY: r4<->r5"), "REGS-ONLY")


class LadderTests(unittest.TestCase):
    def test_cause_and_split(self):
        import ladder
        self.assertEqual(ladder.cause_class("r4/r5 swap after 3 forms"), "regswap")
        self.assertEqual(ladder.cause_class("nop in epilogue"), "nop")
        self.assertEqual([len(c) for c in ladder.split(list(range(7)), 2, 3)], [3, 2, 2])
        self.assertEqual([len(c) for c in ladder.split(list(range(1)), 2, 3)], [1])

    def test_parse_giveups(self):
        import ladder
        got = ladder.parse_giveups("DllBattle@00001F68 left\nGive-ups: 85D0 (r4/r5 swap + nops), 82DC (hoisted arg setup)\n")
        self.assertIn(("DllBattle", "85D0", "r4/r5 swap + nops"), got)
        self.assertIn(("DllBattle", "82DC", "hoisted arg setup"), got)


class ShapeclustTests(unittest.TestCase):
    def test_markers(self):
        import struct
        import shapeclust
        # ldrb r0,[r0,#0x1d]; cmp r0,#3; ldrlo pc,[pc,r0,lsl #2]; bx lr; 3 table words; uxth r1,r1; bx lr
        w = [0xE5D0001D, 0xE3500003, 0x379FF100, 0xE12FFF1E, 0, 0, 0, 0xE6FF1071, 0xE12FFF1E]
        m = shapeclust.markers(struct.pack("<9I", *w), 0x1000)
        self.assertIn("jt3", m)
        self.assertIn("ext16", m)
        self.assertIn("leaf", m)
        self.assertTrue(any(h.startswith("small jump table") for h in shapeclust.hints(struct.pack("<9I", *w), 0x1000)))


class FwdGen(unittest.TestCase):
    def test_decode(self):
        import fwdgen
        # ldr r0,[r0,#0x20]; ldr r2,[r0]; ldr r2,[r2,#0x68]; bx r2: one argument, slot 26
        d = fwdgen.decode([0xE5900020, 0xE5902000, 0xE5922068, 0xE12FFF12])
        self.assertEqual(d, ([0x20], 2, 26))
        self.assertEqual(fwdgen.source_of("sub_1", *d),
                         "void sub_1(Unk_SlotHolder<0x20, Unk_SlotCall> *h, int a) { h->m_target->slot1A(a); }")
        self.assertEqual(fwdgen.decode([0xE5903000, 0xE593300C, 0xE12FFF13]), ([], 3, 3))
        # a jump-table tail (ldr r2,[r1,r2,lsl #2]) is not a forwarder
        self.assertIsNone(fwdgen.decode([0xE6FF2070, 0xE7912102, 0xE12FFF12]))
class FlagSetO2(unittest.TestCase):
    def test_toggle_and_marker(self):
        import struct
        import flagprobe
        import shapeclust
        self.assertEqual(flagprobe.toggled("int x;\n", "O2"), ("//@flags: O2\nint x;\n", "O2"))
        self.assertEqual(flagprobe.toggled("//@flags: fpreg\nint x;\n", "O2")[1], "fpregO2")
        self.assertEqual(flagprobe.toggled("//@flags: O2\nint x;\n", "O2"), ("int x;\n", "default"))
        # ldm r2,{r2,r3}; vmov s1,r2; vadd.f32 s0,s0,s1; bx lr: a copied float reused (-O2)
        w = [0xE8920000 | 0xC, 0xEE002A90, 0xEE300A20, 0xE12FFF1E]
        self.assertIn("vmovfwd", shapeclust.markers(struct.pack("<4I", *w), 0x1000))
        # vmov s0,r1; vcvt.f32.s32 s0,s0: an int conversion, not a forward
        w = [0xEE001A10, 0xEEB80AC0, 0xE12FFF1E]
        self.assertNotIn("vmovfwd", shapeclust.markers(struct.pack("<3I", *w), 0x1000))


class RunDir(unittest.TestCase):
    def test_sweep_and_cleanup(self):
        """g6t98: per-run work dirs; dead unkept runs and anything past the TTL are swept, live/kept ones stay"""
        import time
        import rundir
        with tempfile.TemporaryDirectory() as t:
            b = Path(t)
            (b / "r999999_1").mkdir()
            (b / "r999998_1").mkdir()
            (b / "r999998_1" / ".keep").write_text("x")
            (b / "f.cpp").write_text("x")
            os.utime(b / "f.cpp", (time.time() - 90000,) * 2)
            d = rundir.make("t", base=b)
            self.assertEqual(sorted(p.name for p in b.iterdir()), sorted([d.name, "r999998_1"]))
            code = "import sys; sys.path.insert(0, %r); import rundir; print(rundir.make('t', base=%r))" % (str(HERE), t)
            out = subprocess.run([sys.executable, "-c", code], capture_output=True, text=True).stdout.strip()
            self.assertTrue(out and not os.path.exists(out))


class GhidraTypeDesc(unittest.TestCase):
    def test_prim_descs_are_formatted(self):
        import ghidra_types
        for t, want in (("float", ("f4", 4)), ("f32", ("f4", 4)), ("double", ("f8", 8)), ("char", ("c1", 1)),
                        ("bool", ("b1", 1)), ("u32", ("u4", 4)), ("s16", ("s2", 2))):
            self.assertEqual(ghidra_types.type_desc(t, {}), want)
        for t in ("float", "double", "u8", "s32"):
            self.assertNotIn("%", ghidra_types.type_desc(t, {})[0])
class SwitchFix(unittest.TestCase):
    SRC = "\n".join([
        "int f(int a, int b)", "{", "  int r;", "  r = 0;", "  switch(a) {", "  case 0:", "    r = 1;", "    break;",
        "  case 1:", "    switch(b) {", "    case 3:", "      r = 3;", "      break;", "    default:",
        "      goto LAB_1;", "    }", "    break;", "  case 2:", "  case 4:", "LAB_1:", "    r = 4;", "    break;",
        "  case 3:", "    r = 5;", "  }", "  return r;", "}"])

    def test_untail(self):
        import switchfix
        out = switchfix.untail(self.SRC)
        self.assertNotIn("goto", out)
        self.assertNotIn("LAB_1", out)
        self.assertIn("{ r = 4; break; }", out)

    def test_reorder_fill(self):
        import switchfix
        tabs = [(0x100, "r0", {0: 0x140, 1: 0x120, 2: 0x130, 3: 0x110, 4: 0x130, 5: 0x150}, 0x150)]
        out = switchfix.reorder(self.SRC, tabs, fill=True)
        lines = [l.strip() for l in out.split("\n")]
        outer = [l for l in out.split("\n") if l.startswith("  case ")]
        self.assertEqual([l.strip() for l in outer], ["case 3:", "case 1:", "case 2:", "case 4:", "case 0:", "case 5:"])
        self.assertIn("case 5:", lines)         # the table's value 5 goes to the after-switch code: an empty label
        self.assertEqual(lines[lines.index("r = 5;") + 1], "break;")   # the old last group gets its break


class RegFix(unittest.TestCase):
    SRC = '//! 0x00100000 sub_main_00100000\nextern "C" s32 g(...);\nextern "C" void sub_main_00100000(s32 arg1, s32 arg2) {\n    g(arg1, arg2);\n}\n'

    def test_ihelp_stkgrow(self):
        import meaning
        import regfix2
        src = ('//! 0x00100000 sub_main_00100000\nextern "C" s32 g(...);\nextern "C" s32 sub_main_00100000(u8 *arg0) {\n'
               '    undefined4 auStack_10 [2];\n    g(auStack_10, M2C_FIELD(arg0, u16 *, 0x24));\n'
               '    M2C_FIELD(arg0, s32 *, 8) = 1;\n    return M2C_FIELD(arg0, s32 *, 8);\n}\n')
        vs = dict(regfix2.ihelp(src, "sub_main_00100000"))
        get = vs["ihget.all"]
        self.assertIn("static inline u16 ", get)
        self.assertIn("M2C_FIELD(arg0, s32 *, 8) = 1;", get)    # a write stays a write
        self.assertEqual(meaning.compare(src, get, "0x00100000")[0], "same")   # the guard expands the helpers
        self.assertIn("return p; }", vs["ihid.arg0"])
        gr = dict(regfix2.grow(src, "sub_main_00100000", 8))
        self.assertIn("undefined4 auStack_10[4];", gr["stkgrow.auStack_10"])     # Ghidra's 'T n [N];' array

    def test_argfill(self):
        import regfix
        vs = dict(regfix.variants(self.SRC))
        self.assertIn("(s32 arg0, s32 arg1, s32 arg2)", vs["argfill"])
        self.assertNotIn("shift0.1", vs)     # argfill already gives the missing leading register

    def test_moves(self):
        import regfix
        src = self.SRC.replace("arg1", "a").replace("arg2", "b")
        vs = dict(regfix.variants(src, "r1>r0:1,r2>r1:1"))
        self.assertIn("(s32 unused, s32 a, s32 b)", vs["shift0.1"])
        vs = dict(regfix.variants(src, "r0>r1:2,r1>r0:2"))
        self.assertIn("(s32 b, s32 a)", vs["swap0.1"])
        self.assertEqual(regfix.slots(["s32 a", "s64 b", "u8 *c"]), [0, 2, 4])
        self.assertEqual(regfix.variants(src.replace('extern "C" void', 'void'), "r1>r0:1"), [])   # C++ head: mangled, fixed


class SegMine(unittest.TestCase):
    def test_token_buckets(self):
        import segmine
        self.assertEqual(segmine.token("mov {}, #0x1234"), "mov {}, #L")
        self.assertEqual(segmine.token("ldr {}, [{}, #0x1c]"), "ldr {}, [{}, #0x1c]")
        self.assertEqual(segmine.token("bl F12b9a0"), "bl F")
        self.assertIsNone(segmine.token("push {}"))

    def test_repeats(self):
        np = pytest_skip_import(self, "numpy")
        import segmine
        seq = np.array([5, 1, 2, 3, 9, 1, 2, 3, 8, 1, 2, 3], np.int64)
        sa, lcp = segmine.suffix_lcp(seq, 8)
        self.assertEqual(sorted(sa.tolist()), list(range(len(seq))))
        got = {(L, hi - lo + 1) for L, lo, hi in segmine.intervals(lcp, 3)}
        self.assertIn((3, 3), got)

    def test_segfix_heap(self):
        import segfix
        src = ('#include "types.h"\nvoid f(u8 **h) {\n'
               '    sub_main_0012BB30(h, 8, M2C_FIELD(*h, s32 (**)(u8 **), 0x1C)(h), 1);\n}\n')
        new = segfix.heap_align(src)
        self.assertIn("sub_main_0012BB30(h, 8, HeapDefaultAlign(h), 1);", new)
        self.assertIn('#include "InlineSeg.h"', new)
        other = src.replace("sub_main_0012BB30(h", "sub_main_0012BB30(g")
        self.assertEqual(segfix.heap_align(other), other)


class InlineFix(unittest.TestCase):
    def test_block_copy(self):
        import inlinefix
        src = ('#include "types.h"\nvoid f(u8 *a, u8 *b) {\n'
               '    M2C_FIELD(a, s32 *, 8) = (s32) M2C_FIELD(b, s32 *, 0x14);\n'
               '    M2C_FIELD(a, s32 *, 0) = (s32) M2C_FIELD(b, s32 *, 0xC);\n'
               '    M2C_FIELD(a, s32 *, 4) = (s32) M2C_FIELD(b, s32 *, 0x10);\n}\n')
        new = inlinefix.block_copy(src)
        self.assertIn('#include "InlineCopy.h"', new)
        self.assertIn("CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(a, s32 *, 0), (const u32 *) &M2C_FIELD(b, s32 *, 0xC));", new)
        self.assertEqual(new.count("M2C_FIELD(a"), 1)
        gap = src.replace("0x10)", "0x18)")            # not one block: left alone
        self.assertEqual(inlinefix.block_copy(gap), gap)

    def test_forward_temps(self):
        import inlinefix
        src = ('#include "types.h"\nvoid f(f32 *p, f32 *q) {\n    f32 fVar1;\n    f32 fVar2;\n'
               '    fVar1 = q[1];\n    fVar2 = q[2];\n    p[0] = fVar1;\n    p[1] = fVar2;\n}\n')
        new = inlinefix.block_copy(src, temps=True)
        self.assertIn("CopyBlockTo<f32, 2>((f32 *) &p[0], (const f32 *) &q[1]);", new)
        self.assertNotIn("fVar1 = q[1]", new)

    def test_atomic_grow_result(self):
        import inlineatomic
        import inlinehelp
        a = ('#include "types.h"\nvoid f(u8 *p) {\n    s32 t;\n    do {\n        M2C_FIELD(p, s32 *, 4) = (s32) (M2C_FIELD(p, s32 *, 4) + 1);\n'
             '    } while (0 != 0);\n    do {\n        t = M2C_FIELD(p, s32 *, 4) - 1;\n        M2C_FIELD(p, s32 *, 4) = t;\n    } while (0 != 0);\n}\n')
        new = inlineatomic.atomic(a)
        self.assertIn("AtomicInc(&M2C_FIELD(p, s32 *, 4));", new)
        self.assertIn("t = AtomicDec(&M2C_FIELD(p, s32 *, 4));", new)
        self.assertIn('#include "InlineAtomic.h"', new)
        g = ('#include "types.h"\nvoid f(u32 n) {\n    u32 v;\n    u32 t;\n    v = n + ((u32) n >> 1) + ((u32) n >> 3);\n'
             '    t = n + 0x20;\n    if (v < t) {\n        v = t;\n    }\n}\n')
        self.assertIn("v = GrowCapacity(n);", inlinehelp.grow(g))
        self.assertEqual(inlinehelp.grow(g.replace("}\n}\n", "}\n    g(t);\n}\n")), g.replace("}\n}\n", "}\n    g(t);\n}\n"))
        r = '#include "types.h"\nint f() {\n    if ((s32) (g(1) & 0x80000000) < 0) { return 1; }\n}\n'
        self.assertIn("if (ResultFailed(g(1))) {", inlinehelp.result(r))


class FarTriage(unittest.TestCase):
    def test_classify(self):
        import fartriage
        self.assertEqual(fartriage.classify({"SHORT": 1}, (0, 0, False, 0), (0, 0, False, 0), 100, 20), "stub")
        self.assertEqual(fartriage.classify({"REG": 9}, (2, 0, True, 0), (2, 0, False, 0), 100, 100), "switch")
        self.assertEqual(fartriage.classify({"REG": 9}, (3, 0, False, 0), (2, 0, False, 0), 100, 120), "inlined")
        self.assertEqual(fartriage.classify({"REG": 9}, (2, 0, False, 0), (3, 0, False, 0), 100, 80), "not-inlined")
        self.assertEqual(fartriage.classify({"REG": 9}, (2, 1, False, 0), (2, 0, False, 0), 100, 100), "loop")
        self.assertEqual(fartriage.classify({"VFPREG": 9, "REG": 2}, (2, 0, False, 9), (2, 0, False, 9), 100, 100), "float")
        self.assertEqual(fartriage.classify({"REG": 9, "SCHED": 3}, (2, 0, False, 0), (2, 0, False, 0), 100, 100), "regsched")

    def test_draft_class(self):
        import tempfile
        import fartriage
        with tempfile.TemporaryDirectory() as d:
            for i, (text, want) in enumerate((
                    ('extern "C" int f(...);\nextern "C" void sub_X_1(BackGround *param_1)\n{\n}\n', "BackGround"),
                    ("void Foo::Bar(int a)\n{\n}\n", "Foo"), ('extern "C" void g(u8 *p, int a)\n{\n}\n', ""))):
                p = os.path.join(d, "t%d.cpp" % i)
                with open(p, "w") as f:
                    f.write(text)
                self.assertEqual(fartriage.draft_class(p), want)


class DraftFix(unittest.TestCase):
    def test_repair(self):
        import draftfix
        src = '#include "x.h"\nextern "C" int sub_A_1(int a);\nvoid f(u8 *p)\n{\n    int v;\n    v = p;\n    sub_A_1(p);\n    sub_B_2(3);\n    HintPreloadData(p);\n}'
        errs = [(6, "513", 'a value of type "u8 *" cannot be assigned to an entity of type "int"'),
                (7, "167", 'argument of type "u8 *" is incompatible with parameter of type "int"'),
                (8, "20", 'identifier "sub_B_2" is undefined'), (9, "20", 'identifier "HintPreloadData" is undefined')]
        new, fx = draftfix.repair(src, errs)
        self.assertIn('extern "C" int sub_A_1(...);', new)
        self.assertIn('extern "C" int sub_B_2(...);', new)
        # g6t684 split such a local into int v and u8 *v_p; 097a6f3f4 (phi retype) retypes it in place when only a pointer
        # is assigned (a split left the int copy after the join: wrong meaning), so v itself becomes u8 *
        self.assertIn("u8 *v;", new)
        self.assertNotIn("v_p", new)
        self.assertIn("    v = p;", new)
        self.assertIn("__pld(p);", new)
        self.assertEqual(sorted(fx), ["extern", "phiretype", "pld", "variadic"])
        # g6t143: any data pointer into an int-like local retypes the local (no pointer kept in an int) ...
        e513 = [(6, "513", 'a value of type "int *" cannot be assigned to an entity of type "int"')]
        self.assertIn("int *v;", draftfix.repair(src, e513)[0])      # retyped in place (097a6f3f4)
        # ... unless the draft does arithmetic on it (the element size would change the meaning)
        src2 = src.replace("    sub_A_1(p);", "    sub_A_1(v + 4);")
        new2 = draftfix.repair(src2, e513)[0]
        self.assertIn("u8 *v;", new2)      # phi retype to a byte pointer: v + 4 stays a byte offset, no element-size change
        self.assertIn("sub_A_1(v + 4)", new2)


class ShareOrder(unittest.TestCase):
    def test_hopeless_and_order(self):
        import claim
        best = {"a": {"status": "diff", "diffs": "45"}, "b": {"status": "diff", "diffs": "31"}, "c": {"status": "diff", "diffs": "3"}}
        self.assertTrue(claim.hopeless(["a", "b"], best))
        self.assertFalse(claim.hopeless(["a", "b", "c"], best))
        self.assertEqual(claim.by_diff(["a", "z", "c", "b"], best), ["c", "b", "a", "z"])


def pytest_skip_import(tc, name):
    """g6t998: the farm venv has neither numpy nor pyelftools (system python3 has both): skip, not error"""
    try:
        return __import__(name)
    except ImportError:
        tc.skipTest(name + " not installed in this interpreter")


class Protos(unittest.TestCase):
    def test_fix_decls(self):
        import protos
        u3 = ["u32 a", "u32 b", "u32 c"]
        self.assertEqual(protos.params("sub_main_0011F074"), u3)
        self.assertEqual(protos.params("sub_DllField_00000330"), u3)          # import stub -> sub_0014EA9C
        self.assertEqual(protos.params("FUN_00000330", "DllField"), u3)
        self.assertIsNone(protos.params("sub_00000001"))      # g6t998: sub_00126174 has a real prototype since g6t854
        src = ('extern "C" int sub_main_0011F074(...);\nextern "C" void FUN_00000330(int a, int b);\n'
               'extern "C" void sub_0014EA9C(...);\nvoid f()\n{\n    sub_main_0011F074(0,0);\n    FUN_00000330(0, 0);\n'
               '    sub_0014EA9C(1, 2);\n}')
        new, hit = protos.fix_decls(src, "DllField")
        self.assertIn('extern "C" int sub_main_0011F074(u32 a, u32 b, u32 c);', new)
        self.assertIn('extern "C" void FUN_00000330(u32 a, u32 b, u32 c);', new)
        self.assertIn('extern "C" void sub_0014EA9C(...);', new)            # a non-zero short call: left alone
        self.assertIn("    sub_main_0011F074(0, 0, 0);\n    FUN_00000330(0, 0, 0);\n    sub_0014EA9C(1, 2);", new)
        self.assertEqual(hit, ["FUN_00000330", "sub_main_0011F074"])


class FarFix(unittest.TestCase):
    def test_fproto(self):
        import farfix
        import fparams
        if not fparams.floats("sub_main_0010CAA0"):
            self.skipTest("no game dump")
        src = ('extern "C" void sub_main_0010CAA0(...);\nvoid f(u8 *p, float x)\n{\n    float y;\n    y = x * 2.0f;\n'
               '    sub_main_0010CAA0(p, y, x + 1.0f);\n}')
        self.assertIn('extern "C" void sub_main_0010CAA0(u8 *, float, float);', farfix.fproto(src))
        one = src.replace("x + 1.0f", "3")                      # one float of the two the callee reads: left alone
        self.assertEqual(farfix.fproto(one), one)

    def test_variants(self):
        import farfix
        src = ("extern int data_0000A010;\nextern int data_0000A014;\nextern undefined4 *data_0000A018;\nvoid f(int *p, int *q)\n{\n  int i;\n  i = data_0000A018;\n  sub_A_1(0,0);\n"
               "  (**(code **)(*p + 0x68))();\n  (**(code **)(*(int *)q[-1] + 0x24))(q);\n"
               "  M2C_FIELD(*M2C_FIELD(p, u8 ***, 0x18), s32 (**)(), 0xC)();\n"
               "  x = *(int *)(data_0000A010 + 4);\n  data_0000A014 = 1;\n  y = data_0000A014 + 2;\n}")
        vs = dict(farfix.variants(src))
        self.assertEqual(sorted(vs), ["farpooladdr", "farvthis", "farzero3", "farzero3+vthis+pooladdr"])
        self.assertIn("sub_A_1(0, 0, 0);", vs["farzero3"])
        v = vs["farvthis"]
        self.assertIn("(**(code **)(*p + 0x68))(p);", v)
        self.assertIn("(**(code **)(*(int *)q[-1] + 0x24))(q);", v)      # has args: left alone
        self.assertIn("s32 (**)(...), 0xC)(M2C_FIELD(p, u8 ***, 0x18));", v)
        self.assertIn("extern u8 data_0000A010[];", vs["farpooladdr"])
        self.assertIn("extern int data_0000A014;", vs["farpooladdr"])           # assigned: a real int
        self.assertIn("extern undefined4 data_0000A018[];", vs["farpooladdr"])


class G6t149(unittest.TestCase):
    def test_mangle_data(self):
        import mangle
        self.assertEqual(mangle.mangle_data("g_Table"), "g_Table")
        self.assertEqual(mangle.mangle_data("ns::g_X"), "_ZN2ns3g_XE")

    def test_commit_refuses_fail(self):
        import commit
        self.assertFalse(commit.gate_ok("x\nGATE quick FAIL\n"))
        self.assertTrue(commit.gate_ok("x\nGATE quick PASS\n"))
        self.assertNotIn("Co-Authored", commit.clean_message("m\n\nCo-Authored-By: a\n", "g1"))

    def test_f32_copy(self):
        import random
        import cxxmut
        ps = cxxmut.params_of("void F(float* out, f32 a)")
        out = cxxmut.m_f32_copy(cxxmut.Body("{\n    *out = a * 2.0f;\n}"), random.Random(1), ps)
        self.assertIn("float out_t", out)
        self.assertIn("*out = out_t", out)

    def test_call_args(self):
        import ctxpack
        # mov r1,#1 ; mov r2,#2 ; bl
        self.assertEqual(ctxpack.call_args([0xE3A01001, 0xE3A02002, 0xEB000000]), [(8, 3)])

    def test_glued(self):
        import fragflags
        self.assertIn("swallow+8", fragflags.flags([0xE1A00000 + 1, 0xE12FFF1E, 0xE92D4010, 0xE12FFF1E]))

    def test_permute_focus(self):
        import permute
        text = "//! 0x1 f\nvoid f(int a) {\n    int b = a + 1;\n    g(b);\n    h(a);\n}\n"
        at = text.index("{") + 1
        body = text[at:text.rindex("}")]
        fs = permute.focus_set(text, at, body, [8], {0: 3, 4: 3, 8: 4, 40: 5}, window=4)
        self.assertEqual(fs, {"g(b);", "int b = a + 1;"})      # the diff's line and its names' declaration
        self.assertTrue(permute.touches(body, body.replace("g(b);", "g((int)b);"), fs))
        self.assertFalse(permute.touches(body, body.replace("h(a);", "h((int)a);"), fs))

    def test_beam_verdict(self):
        import beam
        self.assertEqual(beam.verdict([("differ", 7)], []), (1, 7))
        self.assertEqual(beam.verdict([("match", 0)], []), (0, 0))
        self.assertIsNone(beam.verdict([("match", 0)], ["goto"]))
        self.assertIsNone(beam.verdict([("error", 0)], []))


class StructCopy(unittest.TestCase):
    def test_runs_and_meaning(self):
        import structcopy
        import meaning
        structcopy.selftest()               # Ghidra temporaries + m2c direct copies; int words stay
        old = structcopy.SAMPLE_M
        new = structcopy.runs(old)[0]
        self.assertEqual(meaning.compare(old, new, "0x00100000")[0], "same")
        short = new.replace("Vec4 *, 0x30", "Vec3 *, 0x30")        # a type too short loses a store
        self.assertEqual(meaning.compare(old, short, "0x00100000")[0], "differ")





class TailscanEnds(unittest.TestCase):
    """g6t217: tailscan ends on synthetic words (no game bytes)."""

    def flow(self, words, base=0x1000):
        sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))
        import tailscan

        class Img:
            name = "code.bin"
            text = base
            text_size = 4 * len(words)
            data = b"".join(w.to_bytes(4, "little") for w in words)
        return tailscan, tailscan.ModFlow(Img())

    def test_bl_start_after_pool(self):
        # ldr r0,[pc,#0]; bx lr; .word pool; push {r4,lr}; pop {r4,pc}; bl -> word 3
        words = [0xE59F0000, 0xE12FFF1E, 0x12345678, 0xE92D4010, 0xE8BD8010, 0xEBFFFFFC]
        ts, f = self.flow(words)
        self.assertEqual(ts.end_of(f, 0, 5, set()), ("blstart", 12))

    def test_switch_table_reached(self):
        # cmp r0,#1; addls pc,pc,r0,lsl #2; b +0; b +0; b +0; bx lr
        words = [0xE3500001, 0x908FF100, 0xEAFFFFFF, 0xEAFFFFFF, 0xEAFFFFFF, 0xE12FFF1E]
        ts, f = self.flow(words)
        self.assertEqual(ts.end_of(f, 0, 6, set()), (None, None))


class Combine(unittest.TestCase):
    def test_patches(self):
        """g6t215: single-site variants reduced to regions and applied together; overlapping ones refused."""
        import combine
        base = "f(a, 0); g(b, 0); h(c, 0);"
        p1 = combine.patch(base, "f(a); g(b, 0); h(c, 0);")
        p2 = combine.patch(base, "f(a, 0); g(b, 0); h(c);")
        self.assertEqual(combine.apply(base, [p1, p2]), "f(a); g(b, 0); h(c);")
        self.assertIsNone(combine.apply(base, [p1, combine.patch(base, "f(x, 0); g(b, 0); h(c, 0);")]))

    def test_prelude(self):
        """g6t215: the m2c prelude defines its instruction macros for real; mul64 joins a split 64-bit product."""
        _needs.need("m2c")
        import m2c_bake
        import cl_g6t215
        self.assertNotIn("#define MULTU_HI(a, b) (0)", m2c_bake.MACROS)
        old = "//! 0x00100000 f\n" + m2c_bake.MACROS_OLD + "void f(s32 x) {\n    g(x * 0xF4240, MULTU_HI(x, 0xF4240));\n}\n"
        self.assertEqual(m2c_bake.split_macros(old)[1], m2c_bake.split_macros(cl_g6t215.prelude(old))[1])
        self.assertIn("g((u64) (u32) (x) * 0xF4240U);", cl_g6t215.mul64(old))
        # g6t818: M2C_BITWISE is the bit cast; drafts with either older prelude still split, and are given the new one
        self.assertIn("#define M2C_BITWISE(type, expr) ((type)(expr))", m2c_bake.MACROS_215)
        self.assertNotIn("((type)(expr))", m2c_bake.MACROS)
        self.assertIn("M2C_bitcast<type>(expr)", m2c_bake.MACROS)
        body = "void f(f32 x) {\n    if (M2C_BITWISE(s32, x) > 0x3F800000) g();\n}\n"
        for pre in (m2c_bake.MACROS, m2c_bake.MACROS_215, m2c_bake.MACROS_OLD):
            self.assertEqual(m2c_bake.split_macros("//! 0x00100000 f\n" + pre + body), ("//! 0x00100000 f\n", body))
            self.assertEqual(m2c_bake.strip_macros("//! 0x00100000 f\n" + pre + body), "//! 0x00100000 f\n" + body)
            self.assertEqual(m2c_bake.real_prelude("//! 0x00100000 f\n" + pre + body), "//! 0x00100000 f\n" + m2c_bake.MACROS + body)

    def test_real_prelude_older_header(self):
        """g6t821: a prelude of no known generation still gets the bit-cast M2C_BITWISE (its define line is replaced)"""
        _needs.need("m2c")
        import m2c_bake
        src = "#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))\n" + m2c_bake.BITWISE_OLD + "\n#define M2C_LWL(e) (e)\nvoid f(f32 x) { M2C_BITWISE(s32, x); }\n"
        got = m2c_bake.real_prelude(src)
        self.assertIn("M2C_bitcast<type>(expr)", got)
        self.assertNotIn(m2c_bake.BITWISE_OLD, got)
        self.assertEqual(m2c_bake.real_prelude(got), got)

    def test_uncache(self):
        """g6t218: a local cached from a field read becomes the field read; not when the field is written first."""
        import cl_g6t218
        src = "void f(u8 *a) {\n    s32 t;\n    t = M2C_FIELD(a, s32 *, 8);\n    g(t);\n    h(t);\n}\n"
        self.assertEqual(cl_g6t218.uncache(src, 0),
                         "void f(u8 *a) {\n    g((M2C_FIELD(a, s32 *, 8)));\n    h((M2C_FIELD(a, s32 *, 8)));\n}\n")
        self.assertIn("    h((M2C_FIELD(a, s32 *, 8)));", cl_g6t218.uncache(src, 0, True))
        self.assertIn("    g(t);", cl_g6t218.uncache(src, 0, True))
        self.assertIsNone(cl_g6t218.uncache(src.replace("g(t);", "M2C_FIELD(a, s32 *, 8) = 1;"), 0))
        self.assertIsNone(cl_g6t218.uncache(src.replace("g(t);", "a = b;"), 0))

    def test_switch_g6t219(self):
        """g6t219: Ghidra's negated nest and a last '(v == K) && C' arm become switch cases; a chain that goes on
        in an unread form is left alone; a nested switch's break does not block the outer one."""
        import cl_g6t179
        neg = ("int f(int v) {\n  if (v == 0) {\n    a();\n  }\n  else {\n    if (v != 1) {\n      if (v != 2) {\n"
               "        d();\n        return 0;\n      }\n      return 1;\n    }\n    b();\n  }\n  return 3;\n}\n")
        out = cl_g6t179.negnest_switch(neg)
        self.assertIn("switch (v) {", out)
        for k in ("case 0:", "case 1:", "case 2:", "default:"):
            self.assertIn(k, out)
        self.assertLess(out.index("b();"), out.index("case 2:"))
        andarm = "int f(int v) {\n  if (v == 0) {\n    a();\n  }\n  else if ((v == 2) && (c())) {\n    b();\n  }\n  return 0;\n}\n"
        self.assertIn("if ((c())) {", cl_g6t179.ifchain_switch(andarm))
        more = andarm.replace("  return 0;", "  else if (w) {\n    e();\n  }\n  return 0;")
        self.assertEqual(cl_g6t179.ifchain_switch(more), more)
        nest = ("int f(int v) {\n  if (v == 0) {\n    switch (w) {\n    case 1:\n      x();\n      break;\n    }\n  }\n"
                "  else if (v == 1) {\n    y();\n  }\n  return 0;\n}\n")
        self.assertIn("switch (v) {", cl_g6t179.ifchain_switch(nest))


    def test_varext_check_files(self):
        """g6t387: the uncached changed-source varext check fails a file above its baseline, passes one at/below it"""
        import varext, tempfile, pathlib
        with tempfile.TemporaryDirectory() as d:
            (pathlib.Path(d) / "src").mkdir()
            (pathlib.Path(d) / "src/a.cpp").write_text('extern "C" int f(...);\nextern "C" int g(...);\n')
            old = varext.ROOT
            varext.ROOT = pathlib.Path(d)
            try:
                self.assertEqual(len(varext.check_files(["src/a.cpp"], "{}")), 1)
                self.assertEqual(varext.check_files(["src/a.cpp"], '{"src/a.cpp": 2}'), [])
                self.assertEqual(varext.check_files(["include/x.h"], "{}"), [])
            finally:
                varext.ROOT = old

    def test_varext_decls_calls(self):
        """g6t233 varext: (...) declarations at file level only, with right line numbers past block comments; call
        sites' argument counts (nested parens/commas), address-taken uses are None; verdicts."""
        import varext
        t = "/* a\n b */\nextern \"C\" s32 f(...);\nint g(int);\nvoid h() {\n  f(1, g(2), (u8 *)p);\n  f();\n  q = f;\n}\n"
        self.assertEqual(varext.decls_of(t), [("f", "s32", 3)])
        body = varext.VAR.sub("", varext.strip(t))
        self.assertEqual(varext.calls_of(body, "f"), [3, 0, None])
        ev = [("header", "include/x.h", "s32", "s32, s32")]
        self.assertEqual(varext.verdict([2, 2], ev, None), "ready")
        self.assertEqual(varext.verdict([1, 2], ev, None), "fewer_args")
        self.assertEqual(varext.verdict([], ev, None), "unused")
        self.assertEqual(varext.verdict([2], [], {"count": 2}), "count_only")
        self.assertEqual(varext.pc_key("sub_DllBag_00010CB4"), "DllBag:10CB4")
        self.assertEqual(varext.pc_key("sub_0011F074"), "code.bin:11F074")


class ArgStruct238(unittest.TestCase):
    """g6t238: Ghidra element-size offsets, typed null constants, this-adjust container_of"""
    def setUp(self):
        sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))

    def test_ghidra_elem_scale(self):
        import landlint_ghidra as G
        t = 'extern "C" void f(u32 *param_1)\n{\n  param_1[1] = 1;\n  *(u16 *)(param_1 + 8) = 2;\n  *(u8 *)((int)param_1 + 0x22) = 0;\n}\n'
        out = G.to_m2c(t)[0]
        self.assertIn("M2C_FIELD(param_1, u32 *, 0x4) = 1", out)
        self.assertIn("M2C_FIELD(param_1, u16 *, 0x20) = 2", out)
        self.assertIn("M2C_FIELD(param_1, u8 *, 0x22) = 0", out)

    def test_sb_split(self):      # g6t313: subbase's one-line block base gets a declaration line of its own
        import landlint_ghidra as G
        b = "  { u8 *sb0 = p + 0x24; x = *(u16 *)(sb0 + 0x10);\n  *(u16 *)(sb0 + 0x10) = y; }\n"
        out = G.sb_split(b).split("\n")
        self.assertEqual([l.strip() for l in out[:3]], ["{", "u8 *sb0 = p + 0x24;", "x = *(u16 *)(sb0 + 0x10);"])
        self.assertEqual([l.strip() for l in out[3:5]], ["*(u16 *)(sb0 + 0x10) = y;", "}"])

    def test_container_of(self):
        import landlint_m2c as L
        t = ('#include "types.h"\nextern "C" void f(s32 arg0) {\n    u8 *temp_r0;\n\n    temp_r0 = (u8 *) (arg0 - 0x78);\n'
             '    M2C_FIELD(temp_r0, u8 *, 0xBC) = 1U;\n    if (M2C_FIELD(temp_r0, s32 *, 0x5C) != (int *)0x0) {\n        return;\n    }\n}\n')
        new, heads, why, done = L.transform(t, "M")
        self.assertEqual(done, ["f"], why)
        self.assertIn("temp_r0 = (Unk_f_temp_r0 *)((u8 *)arg0 - offsetof(Unk_f_temp_r0, m_78));", new)
        self.assertIn("Unk_f_Arg0 *arg0", new)
        self.assertIn("    Unk_f_Arg0 m_78;", heads["include/M/Unk_f_temp_r0.h"])
        self.assertIn("!= 0)", new)


class EmbArray243(unittest.TestCase):
    """g6t243: an indexed pointer whose fields sit in one stride window at A > 0 -> owner {pad[A]; Elem m_A[1]}"""
    def setUp(self):
        sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))

    def test_window(self):
        import landlint_m2c as L
        t = ('#include "types.h"\nextern "C" s32 f(u8 *arg0, u32 arg1) {\n    u8 *temp_r4;\n\n'
             '    temp_r4 = (u8 *) (arg0 + (arg1 * 4));\n    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;\n'
             '    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x10);\n}\n')
        new, heads, why, done = L.transform(t, "M")
        self.assertEqual(done, ["f"], why)
        self.assertIn("Unk_f_Arg0_Arr *arg0", new)
        self.assertIn("temp_r4 = &arg0->m_10[arg1];", new)
        self.assertIn("temp_r4->m_0 = 0;", new)
        self.assertIn("return arg0->m_10[arg1].m_0;", new)
        self.assertIn("    Unk_f_Arg0 m_10[1];", heads["include/M/Unk_f_Arg0_Arr.h"])

    def test_direct_read_refused(self):
        import landlint_m2c as L
        t = ('#include "types.h"\nextern "C" s32 f(u8 *arg0, u32 arg1) {\n'
             '    M2C_FIELD(arg0, s32 *, 0x10) = 0;\n    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x10);\n}\n')
        new, heads, why, done = L.transform(t, "M")
        self.assertEqual(done, [])


class IndexRead250(unittest.TestCase):
    """g6t250: *(T *)(p + i * S + K) on a byte pointer -> element i of an embedded stride array"""
    def setUp(self):
        sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))

    def test_indexed_read(self):
        import landlint_m2c as L
        t = ('#include "types.h"\nextern "C" s32 f(u8 *arg0, u32 arg1) {\n    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x10) = 0;\n'
             '    return *(s32 *)(arg0 + arg1 * 4 + 0x10);\n}\n')
        new, heads, why, done = L.transform(t, "M")
        self.assertEqual(done, ["f"], why)
        self.assertIn("return arg0->m_10[arg1].m_0;", new)

    def test_index_addr(self):
        import landlint_m2c as L
        L.VT.clear(); L.VT.update({"arg0": "u8 *"})
        self.assertEqual(L.raw_reads("    temp_r4 = arg0 + (arg1 * 4);"), "    temp_r4 = (arg0 + (arg1 * 4));")
        self.assertEqual(L.raw_reads("  c = *(char *)((int)arg0 + i + 0x18);"), "  c = M2C_FIELD((arg0 + (i * 1)), s8 *, 0x18);")


class MemberAddr246(unittest.TestCase):
    """g6t246: byte arithmetic on a typed pointer -> &p->m_K; *(T *)((u8 *)p + K) -> the field; (u8 *)&data_X + K -> &data_X.m_K"""
    def setUp(self):
        sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))

    def test_param_addr(self):
        import landlint_m2c as L
        t = ('#include "types.h"\nextern "C" s32 g(...);\nextern "C" s32 f(u8 *arg0) {\n'
             '    M2C_FIELD(arg0, s32 *, 0x10) = 0;\n    g(arg0 + 0x20, *(u32 *)((u8 *)arg0 + 0x8));\n    return 0;\n}\n')
        new, heads, why, done = L.transform(t, "M")
        self.assertEqual(done, ["f"], why)
        self.assertIn("g(&arg0->m_20, arg0->m_8);", new)
        self.assertIn("u8 m_20;", heads["include/M/Unk_f_Arg0.h"])

    def test_glob_addr(self):
        import landlint_glob as G
        from pathlib import Path
        import tempfile
        with tempfile.TemporaryDirectory() as d:
            (Path(d) / "src").mkdir(); (Path(d) / "include").mkdir()
            t = ("extern s32 data_1;\nvoid f() {\n    M2C_FIELD(&data_1, s32 *, 0) = 1;\n    g((u8 *)&data_1 + 0x18);\n    h(&data_1);\n}\n")
            out, heads, bad = G.plan({"a.cpp": t}, Path(d), {"a.cpp"})
            self.assertEqual(bad, {})
            self.assertIn("g(&data_1.m_18);", out["a.cpp"])
            self.assertIn("h(&data_1);", out["a.cpp"])


class TuMacro(unittest.TestCase):
    """g6t257: honesty refuses a header switching definitions on a per-TU macro; guards/platform macros pass."""
    def test_refuse(self):
        import honesty
        h = ("#ifndef A_H\n#define A_H\nclass A {\npublic:\n#ifdef A_KEY_TU\n    virtual ~A();\n#else\n"
             "    virtual ~A() { f(); }\n#endif\n};\n#if !defined(__LP64__)\ninline int g() { return 1; }\n#endif\n#endif\n")
        self.assertEqual([m for m, _ in honesty.tu_macro_switches(honesty.strip(h))], ["A_KEY_TU"])
        self.assertTrue(any("A_KEY_TU" in w for w in honesty.check_text(h, "include/a.h")))
        ok = h.replace("#ifdef A_KEY_TU\n    virtual ~A();\n#else\n", "").replace("{ f(); }\n#endif\n", "{ f(); }\n")
        self.assertEqual(honesty.tu_macro_switches(honesty.strip(ok)), [])


class Aliases(unittest.TestCase):
    """g6t257: protocheck groups sub_X / sub_main_X / f_Mod_X spellings of one address."""
    def test_alias(self):
        import protocheck
        d = {"sub_main_0019C360": [("include/main/a.h", "u8*", "s32", True, 3)],
             "sub_0019C360": [("src/main/b.cpp", "void*", "void*", True, 4)],
             "sub_00100000": [("include/main/c.h", "void", "void", True, 1)]}
        self.assertEqual(sorted(protocheck.aliases(d)), ["code.bin:0019C360"])


class LocalSign255(unittest.TestCase):
    """scout_g6t255: small-value locals retyped to the game's compare signedness"""
    T = ("//! DllField:0x00001234 sub_DllField_00001234\n"
         "extern \"C\" int sub_DllField_00001234(u8 *param_1, u8 *param_2)\n{\n  uint uVar1;\n  uint uVar2;\n"
         "  s32 var_r4;\n  uVar1 = (uint)*(byte *)(param_2 + 4);\n  uVar2 = *(uint *)(param_2 + 8);\n"
         "  var_r4 = 0;\n  do {\n    var_r4 += 1;\n  } while (var_r4 < 6U);\n"
         "  if (uVar1 + 5 <= (uint)*(byte *)(param_1 + 0x94)) {\n    sub_X(uVar1);\n    return 1;\n  }\n"
         "  if (uVar2 < 7) return 2;\n  return 0;\n}\n")

    def setUp(self):
        import scout_g6t255 as S
        self.S = S
        S._CC["DllField:0x00001234"] = {"s", "u"}

    def test_signed(self):
        got = dict(self.S.lsgn(self.T))
        self.assertEqual(list(got), ["uVar1"])          # uVar2 holds a word: left alone
        new = got["uVar1"]
        self.assertIn("  int uVar1;", new)
        self.assertIn("if (uVar1 + 5 <= *(byte *)(param_1 + 0x94))", new)

    def test_unsigned(self):
        got = dict(self.S.lusg(self.T))
        new = got["var_r4"]
        self.assertIn("  u32 var_r4;", new)
        self.assertIn("var_r4 += 1;", new)

    def test_game_gate(self):
        self.S._CC["DllField:0x00001234"] = {"u"}
        self.assertEqual(self.S.lsgn(self.T), [])


class FmaSplit295(unittest.TestCase):
    T = ("//! 0x00001000 f\nvoid f(float *o, float *a, float s, int n)\n{\n  float fVar1;\n  float fVar2;\n  int i;\n"
         "  i = n * 4 + 1;\n  *o = *a - a[1] * s;\n  if (n)\n    o[1] = a[2] + -(a[3] * 2.0f);\n"
         "  fVar1 = a[4] * s;\n  fVar2 = 1.0f;\n  o[2] = fVar2 - fVar1;\n  fVar1 = 0.0f;\n}\n")

    def test_split(self):
        import fmasplit
        new = fmasplit.split(self.T)
        self.assertIn("{ f32 fma0 = a[1] * s; *o = *a - fma0; }", new)
        self.assertIn("    { f32 fma1 = a[3] * 2.0f; o[1] = a[2] + -(fma1); }", new)
        self.assertIn("  i = n * 4 + 1;", new)              # int products left alone

    def test_merge(self):
        import fmasplit
        new = fmasplit.merge(self.T)
        self.assertIn("  o[2] = fVar2 - (a[4] * s);", new)
        self.assertNotIn("fVar1 = a[4] * s;", new)
        self.assertIn("  fVar1 = 0.0f;", new)

    def test_sites(self):
        import fmasplit
        labs = [lab for lab, _ in fmasplit.variants(self.T)]
        self.assertEqual(labs, ["fmasplit", "fmamerge", "fmas1", "fmas2"])


class Drafter307(unittest.TestCase):
    """g6t307: argfix167's #42 / #140 / call precedence / FPSCR drafter repairs"""

    def test_cmp42(self):
        import argfix167 as A
        err = 'line 4: Error:  #42: operand types are incompatible ("%s" and "%s")'
        pre = "void f(s32 *arg1, s32 *arg2) {\n    s32 x;\n    u8 *y;\n"
        self.assertIn("*(u8 **)(M2C_FIELD(y, s32 *, 0xE90)", A.cmp42(pre + "    if (*(s32 *)(M2C_FIELD(y, s32 *, 0xE90) + (x * 4)) == y) {\n}", err % ("s32", "u8 *")))
        self.assertIn("    u8 *x;", A.cmp42(pre + "    if (x == y) {\n}", err % ("s32", "u8 *")))
        self.assertIn("u8 **arg2)", A.cmp42(pre + "    if (*arg2 == M2C_FIELD(y, u8 **, 8)) {\n}", err % ("s32", "u8 *")))
        self.assertIn("(u8 *)arg1 != (y + 4)", A.cmp42(pre + "    if (arg1 != (y + 4)) {\n}", err % ("s32 *", "u8 *")))
        self.assertIsNone(A.cmp42(pre + "    x = x + 1;\n    if (x == y) {\n}", err.replace("line 4", "line 5") % ("s32", "u8 *")))

    def test_167_array_and_multiline(self):
        """g6t467: a local array passed to an int parameter retypes the extern's parameter (decayed pointer, no cast);
        a call split over lines is found from the argument's line; *p of a pointer local types the argument"""
        import argfix167 as A
        e = 'line %d: Error:  #167: argument of type "%s" is incompatible with parameter of type "%s"'
        src = 'extern "C" int sub_A(int, int);\nvoid f(int q) {\n  undefined1 buf [12];\n  int r = sub_A(q,\n      buf);\n}\n'
        t, n = A.fix(src, e % (5, "undefined1 *", "int"))
        self.assertEqual(n, 1)
        self.assertIn('extern "C" int sub_A(int, undefined1 *);', t)
        self.assertNotIn("(int)", t)
        s3 = 'extern "C" int sub_C(u8 *);\nvoid f() {\n  int iVar3;\n  sub_C(iVar3 + 0x28);\n}\n'
        t3, n3 = A.fix(s3, e % (4, "int", "u8 *"))
        self.assertEqual(n3, 1)
        self.assertIn("  u8 *iVar3;", t3)
        self.assertEqual(A.arg_type("*p", {"p": "u32 *"}), "u32")
        self.assertEqual(A.arg_type("buf", A.types_of(src)), "undefined1 *")

    def test_extra_args_prec_fpscr(self):
        import argfix167 as A
        src = 'extern "C" int sub_A(u8 *);\nvoid f(u8 *p, int q) {\n  i = sub_A(p,0xe);\n  x = sub_A(p, g(q));\n}'
        e = "line %d: Error:  #140: too many arguments in function call"
        self.assertIn("i = sub_A(p);", A.extra_args(src, e % 3))
        self.assertIsNone(A.extra_args(src, e % 4))
        self.assertEqual(A.call_prec("    **M2C_FIELD(arg0, s32 (****)(), 0x94)();"), "    (**M2C_FIELD(arg0, s32 (****)(), 0x94))();")
        self.assertEqual(A.call_prec("    x = a **M2C_FIELD(b, s32 *, 4);"), "    x = a **M2C_FIELD(b, s32 *, 4);")
        pm = ("    t = &data_M_10 + (M2C_FIELD(arg0, u8 *, 0xA4) * 8);\n    f = M2C_FIELD(t, s32 (**)(), 0);\n"
              "    a = M2C_FIELD(t, s32 *, 4);\n    if (a & 1) {\n        f = *(*(arg0 + (a >> 1)) + f);\n    }\n    r = f();\n")
        t, n = A.pmf_call(pm)
        self.assertEqual(n, 1)
        self.assertIn("    r = (((M2cPmfHost *)arg0)->*((M2cPmfS32 *)&data_M_10)[M2C_FIELD(arg0, u8 *, 0xA4)])();\n", t)
        self.assertEqual(A.pmf_call(pm.replace("(a >> 1)", "(b >> 1)"))[1], 0)
        self.assertNotIn("s32 a;", A.pmf_call("    s32 a;\n    s32 (*f)();\n" + pm)[0])
        self.assertNotIn("(*f)", A.pmf_call("    s32 a;\n    s32 (*f)();\n" + pm)[0])
        t, n = A.fpscr_flags("  uint in_fpscr;\n  in_fpscr = (uint)(NAN(a) || NAN(b + c)) << 0x1c;\n")
        self.assertEqual(t, "  u32 fpscr = 0;\n  fpscr = (uint)(((a) != (a)) || ((b + c) != (b + c))) << 0x1c;\n")


class CallFix306(unittest.TestCase):
    T = ('extern "C" s32 sub_M_00000010(...);\n'
         'extern "C" s32 f(u8 *a) {\n  sub_M_00000010(a);\n  sub_M_00000010(1);\n  return sub_M_00000010(2);\n}')

    def test_kth(self):
        import calltax
        new = calltax.rewrite_calls(self.T, [("sub_M_00000010", None), ("sub_M_00000010", "sub_M_00000020"),
                                             ("sub_M_00000010", None)], "f")
        self.assertIn('extern "C" s32 sub_M_00000020(...);', new)
        self.assertIn("  sub_M_00000010(a);\n  sub_M_00000020(1);\n  return sub_M_00000010(2);", new)

    def test_unsure(self):
        import calltax
        sites = [("sub_M_00000010", "sub_M_00000020"), ("sub_M_00000010", None)]      # 2 sites, 3 calls in the text
        self.assertIsNone(calltax.rewrite_calls(self.T, sites, "f"))


class ConstParam301(unittest.TestCase):
    SRC = ('//! 0x00100000 sub_main_00100000\n'
           'extern "C" void sub_main_00100000(u8 *arg0, s32 arg1) {\n'
           '    f(arg1, 1, M2C_FIELD(arg0, s32 *, 1));\n'
           '    M2C_FIELD(arg0, s8 *, 4) = 1;\n'
           '    if (arg1 == 1) g(1);\n'
           '}\n')

    def test_sites_build_meaning(self):
        import constparam
        import meaning
        d = constparam.find_def(self.SRC)
        body = self.SRC[d[5]:d[6] + 1]
        ss = constparam.sites(body, 1)                  # f's 2nd arg, the store, g's arg; not the offset / test
        self.assertEqual(len(ss), 3)
        new = constparam.build(self.SRC, d, [(1, "u8", ss[1:2])])
        self.assertIn("static void sub_main_00100000_body(u8 *arg0, s32 arg1, u8 k0) {", new)
        self.assertIn("s8 *, 4) = k0;", new)
        self.assertIn("    sub_main_00100000_body(arg0, arg1, 1);\n}", new)
        self.assertEqual(meaning.compare(self.SRC, new, "0x00100000")[0], "same")
        self.assertEqual(meaning.compare(self.SRC, new.replace("g(1)", "g(1, 2)").replace("    f(", "    h("),
                                         "0x00100000")[0], "differ")     # the helper's body is what is compared


class SubBase300(unittest.TestCase):
    T = ("//! DllX:0x00001000 f\nvoid f(int param_1, int param_2)\n{\n  int iVar1;\n  \n"
         "  iVar1 = *(int *)(param_1 + 400);\n  *(undefined4 *)(iVar1 + 0x718) = param_2;\n"
         "  if (param_2) {\n    *(undefined4 *)(iVar1 + 0x71c) = 0;\n  }\n  g();\n"
         "  *(undefined8 *)(iVar1 + 0x730) = 0;\n  *(undefined4 *)(iVar1 + 0x738) = 1;\n}\n")

    def setUp(self):
        import subbase
        subbase._GAME["DllX:0x00001000"] = [0x718, 0x730]
        self.S = subbase

    def test_runs(self):
        got = dict(self.S.variants(self.T))
        new = got["subbase:sb718iVar1@6"]
        self.assertIn("  { int sb0 = iVar1 + 0x718; *(undefined4 *)(sb0 + 0x0) = param_2;", new)
        self.assertIn("    *(undefined4 *)(sb0 + 0x4) = 0;\n  } }", new)
        late = got["subbase:sblate"]
        self.assertIn("  { int sb0 = iVar1 + 0x730; *(undefined8 *)(sb0 + 0x0) = 0;", late)
        self.assertIn("*(undefined4 *)(sb0 + 0x8) = 1; }", late)
        self.assertRegex(late, r"\{ int sb\d = iVar1 \+ 0x718; \*\(undefined4 \*\)\(sb\d \+ 0x0\) = param_2;")

    def test_no_game_base(self):
        self.S._GAME["DllX:0x00001000"] = []
        self.assertEqual(self.S.variants(self.T), [])

    def test_reassigned_base(self):
        t = self.T.replace("  g();\n", "  iVar1 = 0;\n")
        self.assertFalse(any("sb730" in lab and "@" in lab and int(lab.split("@")[1]) < 11
                             for lab, _ in self.S.variants(t)))


class DStar300(unittest.TestCase):
    def test_dstar(self):
        import scout_g6t230 as S
        t = ("extern s32 data_A;\nextern s16 data_B;\nvoid f(s32 i) {\n  g(*(&data_A + (i * 4)), *(&data_A + 8),"
             " *(&data_B + (i * 4)), *(&data_C + 4));\n  *(&data_A + (i + 1)) = 0;\n}\n")
        new = S.dstar(t)
        self.assertIn("g((&data_A)[i], (&data_A)[2], *(s16 *)((u8 *)&data_B + (i * 4)), *(&data_C + 4));", new)
        self.assertIn("  *(s32 *)((u8 *)&data_A + (i + 1)) = 0;", new)


class VldmFirst304(unittest.TestCase):
    def test_samples(self):
        import vldmfirst
        vldmfirst.selftest()

    def test_game_gate(self):
        import vldmfirst
        vldmfirst._GAME["0x00100000"] = {"vldm": 0, "vstm": 0}
        self.assertEqual(vldmfirst.variants(vldmfirst.SAMPLE), [])          # no block op in the game: nothing to batch
        self.assertEqual([lab for lab, _ in vldmfirst.variants(vldmfirst.SAMPLE_IN)], ["vlmin"])
        vldmfirst._GAME["0x00100000"] = {"vldm": 1, "vstm": 1}
        self.assertEqual([lab for lab, _ in vldmfirst.variants(vldmfirst.SAMPLE)], ["vlmld", "vlmst", "vlmldst"])


class PtrFor355(unittest.TestCase):
    """g6t355 loopfix.ptrfor/deadset: pointer declared before the for, counter declared in the for-init"""
    def test_do(self):
        import loopfix
        src = "void f() {\n  int i;\n  int x;\n  p = m->q; i = 0; do { if (*p) g(*p); x = d; i = i + 1; p = p + 1; } while (i < 3);\n}"
        out = loopfix.deadset(loopfix.ptrfor(src))
        self.assertIn("p = m->q;\n    for (int i = 0; i < 3; i = i + 1, p = p + 1) {", out)
        self.assertNotIn("x", out)
        self.assertIn("p = p + 1;\n}", loopfix.ptrfor(src, False).replace("    p = p + 1;", "p = p + 1;"))

    def test_counter_first_and_refusals(self):
        import loopfix
        out = loopfix.ptrfor("x(); u32 i = 0; T* p = m->q; for (; i < 3; i++, p++) { g(*p); } y();")
        self.assertIn("T* p = m->q;\n    for (u32 i = 0; i < 3; i++, p++) {", out)
        for s in ("p = q; i = 0; do { g(*p); i++; p++; } while (i < n);",          # bound not constant
                  "p = q; i = 1; do { g(*p); i++; p++; } while (i < 3);",          # counter not from 0
                  "p = q; i = 0; do { if (*p) continue; i++; p++; } while (i < 3);"):
            self.assertEqual(loopfix.ptrfor(s), s)


class TestVarextContext(unittest.TestCase):
    def test_with_context(self):
        """g6t318: a batched armcc log without source line + caret gets them back, so E167 sees the argument"""
        import varext
        lg = '"a.cpp", line 3: Error:  #167: argument of type "int" is incompatible with parameter of type "void *"\na.cpp: 0 warnings, 1 error\n'
        text = 'extern "C" void f(s32 a, void *p);\nvoid g(int x) {\n    f(1, x);\n}\n'
        m = list(varext.E167.finditer(varext.with_context(lg, text)))
        assert len(m) == 1 and varext._call_at(m[0].group(5), len(m[0].group(6))) == ("f", 1)
        assert varext._ptype("void *p") == "void *" and varext._ptype("unsigned int") == "unsigned int"


class VfpProto351(unittest.TestCase):
    def test_conv(self):
        import vfpproto
        if vfpproto.shape("sub_DllEggDemo_00000338")[0] != 1:
            self.skipTest("no game dump")
        src = ('extern "C" int sub_DllEggDemo_00000338(...);\nvoid f(u32 *p)\n{\n'
               '  sub_DllEggDemo_00000338(*(undefined4 *)(p + 1), 0x3F800000);\n}\n')
        new = vfpproto.edit(src)
        self.assertIn('extern "C" int sub_DllEggDemo_00000338(undefined4, float);', new)
        self.assertIn("sub_DllEggDemo_00000338(*(undefined4 *)(p + 1), 1.0f);", new)
        self.assertEqual(vfpproto._flt_lit("*(s32 *)(q + 4)", None), "*(float *)(q + 4)")
        # g6t662: the game's constant never replaces a non-literal argument expression
        self.assertEqual(vfpproto._flt_lit("x", ("const", "2.5f")), "x")
        self.assertEqual(vfpproto._flt_lit("p->f_14", ("const", "0.0f")), "p->f_14")
        self.assertEqual(vfpproto._flt_lit("0x40200000", ("const", "2.5f")), "2.5f")

    def test_two_callees(self):
        # g6t683: the second callee's declaration was cut at a stale offset once the first one had changed length
        import vfpproto
        if vfpproto.shape("sub_DllEggDemo_00000338")[0] != 1:
            self.skipTest("no game dump")
        src = ('extern "C" int sub_DllEggDemo_00000338(...);\nextern "C" int sub_DllBag_00008CF4(...);\n'
               'void f(u32 *p)\n{\n  sub_DllEggDemo_00000338(*(undefined4 *)(p + 1), 0x3F800000);\n  sub_DllBag_00008CF4(0x3F800000);\n}\n')
        if vfpproto.shape("sub_DllBag_00008CF4")[0] != 1:
            self.skipTest("no game dump")
        new = vfpproto.edit(src)
        self.assertIn("sub_DllBag_00008CF4(float);", new)
        self.assertNotIn(");extern", new.replace(" ", ""))
        for line in new.split("\n"):
            self.assertLessEqual(line.count("extern"), 1)




class TestNoIntPtrCast(unittest.TestCase):
    def test_protoretype_refuses_int_pointer(self):
        """g6t353 (REVIEW_1216 B1): a retype never lands (void *)int or (int)ptr at a call"""
        import protoretype as R
        assert R.fix_arg("arg1", "void *", "s32")[1] == "intptr"
        assert R.fix_arg("q", "s32", "u8 *")[1] == "intptr"
        assert R.fix_arg("p", "void *", "Foo *") == ("(void *)p", "cast")
        assert R.fix_arg("(s32)p", "void *", "s32") == ("p", "uncast")

    def test_ll_cast_leaves_int_pointer(self):
        """ll_cast casts pointer to pointer only: an int given to a pointer stays an error"""
        import ll_cast
        text = "void f(s32 a) {\n    u8 *p;\n    p = a;\n}"
        log = '"x.cpp", line 3: Error:  #513: a value of type "s32" cannot be assigned to an entity of type "u8 *"\n'
        assert ll_cast.repair(text, log)[1] == 0
        log = '"x.cpp", line 3: Error:  #167: argument of type "s32" is incompatible with parameter of type "void *"\n'
        assert ll_cast.repair(text, log)[1] == 0
class BestofShort50OldSize(unittest.TestCase):
    """g6w424: short50/stub read a kept row's length from its best.tsv size when the draft was not judged in-process
    (0x0035BB68: scope body 752 B, every draft 55 insns; the unknown old length made only the new draft 'short')."""
    def test_old_size_used(self):
        import bestof
        saved = dict(bestof._GSIZE), dict(bestof._FC)
        try:
            bestof._GSIZE.clear(); bestof._GSIZE["wX"] = "752"
            bestof._FC.clear(); bestof._FC["-"] = None
            bestof._FCG.clear()
            bestof.MLEN[("wX", "new")] = 55
            self.assertTrue(bestof.short50("wX", "new"))
            self.assertFalse(bestof.short50("wX", "old"))               # unknown length: not short (old behaviour)
            self.assertTrue(bestof.short50("wX", "old", "224"))        # 56 insns of 188: short like the new one
            self.assertFalse(bestof.short50("wX", "old", "600"))       # a full-length kept draft stays protected
            self.assertFalse(bestof.stub("wX", "old", "224"))
            self.assertTrue(bestof.stub("wX", "old", "40"))
            self.assertEqual(bestof._osize({"status": "error", "size": "752"}), None)
            bestof._FC["as-rev2|wX|old"] = {"glen": 55, "mlen": 56}      # farclass measured the game at 55 insns
            bestof._FCG.clear()
            self.assertFalse(bestof.short50("wX", "new"))              # the new draft is judged against the same 55
            bestof.MLEN[("wX", "new")] = 20
            self.assertTrue(bestof.short50("wX", "new"))               # a real tail-call stub stays short
        finally:
            bestof._GSIZE.clear(); bestof._GSIZE.update(saved[0])
            bestof._FC.clear(); bestof._FC.update(saved[1])
            bestof._FCG.clear()
            bestof.MLEN.pop(("wX", "new"), None)


class BestofExtraCols(unittest.TestCase):
    """g6t363: bestof's writer carries header columns it does not know; aligned skips pool words."""
    def test_unknown_column_survives(self):
        import bestof, tempfile
        d = Path(tempfile.mkdtemp())
        old = bestof.TSV
        try:
            bestof.TSV = d / "best.tsv"
            bestof.TSV.write_text("\t".join(bestof.COLS + ["newcol"]) + "\nw1\to\tdiffer\t3\t4\tk\tp\t2\tZ\n", encoding="utf-8")
            t = bestof.table()
            bestof._write(t)
            rows = bestof.table()
            self.assertEqual(rows["w1"]["newcol"], "Z")
            self.assertEqual(rows["w1"]["aligned"], "2")
        finally:
            bestof.TSV = old

    def test_pool_words_skipped(self):
        import aligned
        d = {0: "ldr r0, [pc, #0x4]", 4: "bx lr", 8: "andeq r0, r0, r0", 12: "mov r1, r2"}
        self.assertEqual(aligned.pool_offsets(d, 0x1000, False), {12})
        self.assertEqual(len(aligned.body(d, 0x1000, False)), 3)

    def test_jump_table_skipped(self):
        """g6t426: an ARM switch's table words (cmp rX, #N; ldrlo pc, [pc, rX, lsl #2]; b default; N words)"""
        import aligned
        d = {0: "cmp r0, #2", 4: "ldrlo pc, [pc, r0, lsl #2]", 8: "b #0x1020", 12: "andeq r0, r0, r0",
             16: "andeq r0, r0, r0, lsl r0", 20: "mov r0, #1", 24: "bx lr"}
        self.assertEqual(aligned.pool_offsets(d, 0x1000, False), {12, 16})
        d[4] = "ldrls pc, [pc, r0, lsl #2]"
        self.assertEqual(aligned.pool_offsets(d, 0x1000, False), {12, 16, 20})
        self.assertEqual(aligned.pool_offsets(d, 0x1000, True), set())

    def test_scout426_preinit(self):
        """g6t426: 'X = A; if (C) { X = E; }' <-> if/else; a call in A, or C/E reading X, is left alone"""
        import scout_g6t426 as s
        t = "void f(int p) {\n  r = 0;\n  if (p != 0) {\n    r = g(p);\n  }\n  h(r);\n}\n"
        v = dict(s.variants(t))
        self.assertIn("  if (p != 0) {\n    r = g(p);\n  } else {\n    r = 0;\n  }\n  h(r);", v["s426pi0"])
        self.assertEqual(dict(s.variants(v["s426pi0"]))["s426ip0"], t)
        self.assertEqual(s.variants(t.replace("r = 0;", "r = k();")), [])
        self.assertEqual(s.variants(t.replace("r = g(p);", "r = r + 1;")), [])

    def test_blx_is_bl(self):
        """g6t426: armlink links a bl to Thumb code as blx (judge-forgiven)"""
        import aligned
        self.assertEqual(aligned.norm("blx #0x1234"), aligned.norm("bl #0x2000"))
        self.assertEqual(aligned.norm("blx r3"), "blx R")


class KeepRule(unittest.TestCase):
    """g6t316 / g6t354: bestof's keep rule (either = rule C, aligned = g6t316, words = rank only)."""
    def keeps(self, rule, old, new, slack=4):
        import bestof
        bestof.SLACK = slack
        o = {"status": "differ", "diffs": str(old[0]), "aligned": old[1], "origin": "a"}
        return bestof.keeps(o, "b", new[2] if len(new) > 2 else "differ", str(new[0]), new[1], rule)

    def test_either(self):
        self.assertFalse(self.keeps("either", (20, 10), (19, 14)))     # g6t792 rule B: words closer, aligned 4 worse is refused
        self.assertFalse(self.keeps("either", (20, 10), (19, 11)))     # g6t792: even 1 aligned worse
        self.assertTrue(self.keeps("either", (20, 10), (19, 10)))      # words closer, aligned equal
        self.assertFalse(self.keeps("either", (20, 10), (19, 15)))     # aligned 5 worse
        self.assertTrue(self.keeps("either", (20, 10), (24, 9)))       # aligned closer, words 4 worse
        self.assertFalse(self.keeps("either", (20, 10), (25, 9)))
        self.assertFalse(self.keeps("either", (20, 10), (20, 10)))     # equal, other origin
        self.assertTrue(self.keeps("either", (20, 10), (99, 99, "match")))
        self.assertTrue(self.keeps("either", (20, 10), (200, 5)))      # g6t795: aligned >= SLACK closer keeps whatever the words did (the g6t729 1:1 cap is gone)
        self.assertTrue(self.keeps("either", (20, 10), (25, 5)))       # aligned closer by 5, words 5 worse
        self.assertTrue(self.keeps("either", (20, 10), (26, 5)))       # g6t795: words 6 worse for aligned 5: kept
        self.assertTrue(self.keeps("either", (20, 20), (40, 0)))       # aligned 20 closer, words 20 worse
        self.assertTrue(self.keeps("either", (20, 20), (10, 2)))       # both closer
        self.assertFalse(self.keeps("either", (20, 10), (200, 7)))     # aligned closer by 3 only: words decide
        self.assertFalse(self.keeps("aligned", (20, 10), (200, 5)))    # the stricter named rule is unchanged
        self.assertTrue(self.keeps("either", (20, 10), (40, 9), 32))   # BESTOF_SLACK widens the aligned side's words slack
        self.assertFalse(self.keeps("either", (20, 10), (19, 30), 32))  # g6t792: but never the words side's aligned slack

    def test_aligned_first_ok(self):
        """g6t806: a keep that raises the words of a kept row needs a measured, closer aligned (all keep paths)"""
        import bestof
        old = {"status": "differ", "diffs": "20", "aligned": 10, "origin": "a", "key": "k0"}
        saved = (bestof.judge, dict(bestof.ALIGNED))
        calls = []
        try:
            bestof.judge = lambda items, tag="x": calls.append(items)
            ok = lambda st, d, al, key="k1": bestof._aligned_first_ok(old, "w", "b", st, d, key, "t", al)
            self.assertTrue(ok("differ", "19", None))        # words closer: no measure needed
            self.assertEqual(calls, [])
            self.assertFalse(ok("differ", "25", None))       # words farther, aligned unmeasurable: refused
            self.assertEqual(len(calls), 1)                  # it was measured first
            bestof.ALIGNED[("w", "k2")] = 7
            self.assertTrue(ok("differ", "25", None, "k2"))  # measured closer
            self.assertFalse(ok("differ", "25", 12))         # measured farther
            self.assertFalse(ok("differ", "25", 10))
            self.assertTrue(ok("differ", "25", 9))
            self.assertTrue(bestof._aligned_first_ok(dict(old, aligned=None), "w", "b", "differ", "25", "k1", "t", None))   # old unmeasured: words rule
        finally:
            bestof.judge = saved[0]
            bestof.ALIGNED.clear()
            bestof.ALIGNED.update(saved[1])

    def test_unknown_aligned_is_words(self):
        self.assertTrue(self.keeps("either", (20, None), (19, 50)))
        self.assertFalse(self.keeps("either", (20, None), (21, 0)))

    def test_pick_close(self):
        import bestof
        bestof.SLACK = 4
        old = {"status": "differ", "diffs": "20", "aligned": 10, "origin": "a"}
        c = [("differ", 19, 14, "wordsonly"), ("differ", 24, 5, "alignedbetter"), ("differ", 29, 1, "toofar"), ("differ", 31, 1, "wordsrise")]
        self.assertEqual(bestof.pick_close(old, c, "b"), "toofar")                # g6t715: (aligned, words) rank; aligned 9 closer, words 9 worse (g6t729: at most 1:1; 31 is refused)
        self.assertEqual(bestof.pick_close(old, c[:2], "b"), "alignedbetter")    # g6t443
        self.assertIsNone(bestof.pick_close(old, [("differ", 30, 8, "x")], "b"))   # aligned only 2 closer, words 10 worse: refused
        self.assertIsNone(bestof.pick_close(old, [("differ", 22, 10, "x")], "b"))

    def test_offer_close(self):
        import bestof
        bestof.SLACK = 4
        old = {"status": "differ", "diffs": "20", "aligned": 10, "origin": "a", "where": "w"}
        saved = (bestof.table, bestof.judge_pool, bestof.offer, dict(bestof.ALIGNED))
        seen = {}
        try:
            bestof.table = lambda: {"w": old}
            bestof.judge_pool = lambda items, tag, workers=None: [(w, "differ", 24 if t == "near" else 40, 0, t) for w, s_, t in items]
            bestof.ALIGNED[("w", bestof._key("near"))] = 5
            bestof.offer = lambda rows, origin: seen.setdefault("rows", rows) and len(rows)
            got = bestof.offer_close({"w": [("differ", 24, 0, "near"), ("differ", 40, 0, "far")]}, "b")
        finally:
            bestof.table, bestof.judge_pool, bestof.offer = saved[:3]
        self.assertEqual(got, (1, 1))              # only the close candidate was judged; aligned-closer is offered
        self.assertEqual(seen["rows"][0][4], "near")

    def test_reoffer_refused_wanted(self):
        """g6t737: no 64-word cap on the kept row; within SLACK of a differ row counts (aligned may be closer)"""
        import bestof
        import importlib.util
        spec = importlib.util.spec_from_file_location("rr737", str(HERE / "reoffer_refused.py"))
        rr = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(rr)
        bestof.SLACK = 4
        self.assertTrue(rr.wanted({"status": "differ", "diffs": "200"}, 150))     # was dropped: min(200, 64) <= 150
        self.assertTrue(rr.wanted({"status": "differ", "diffs": "20"}, 23))       # words-near: aligned decides
        self.assertFalse(rr.wanted({"status": "differ", "diffs": "20"}, 30))
        self.assertFalse(rr.wanted({"status": "match", "diffs": ""}, 0))
        self.assertTrue(rr.wanted({"status": "error", "diffs": ""}, 30))


    def test_bucketrun_near_aligned_bounds(self):
        """g6t737: only words-equal/near (within slack) candidates of rows with a known aligned get measured"""
        import importlib.util
        spec = importlib.util.spec_from_file_location("br737", str(HERE / "bucketrun.py"))
        br = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(br)
        r = {"diffs": "20", "aligned": "9"}
        self.assertIsNone(br.near_aligned(None, {"diffs": "20", "aligned": ""}, "x", 20, 4))   # base aligned unknown
        self.assertIsNone(br.near_aligned(None, r, "x", 19, 4))       # words-better: the winner path measures it
        self.assertIsNone(br.near_aligned(None, r, "x", 25, 4))       # beyond slack
        self.assertIsNone(br.near_aligned(None, r, "x", 0, 4))        # match

    def test_aligned_fill_wheres(self):
        """g6t737: bestof.offer fills aligned only for the rows it kept without one; no rows = no child processes"""
        import aligned
        import bestof
        saved = bestof.table
        try:
            bestof.table = lambda: {"w": {"where": "w", "status": "differ", "aligned": "", "path": "/nonexistent", "key": "k"}}
            self.assertEqual(aligned.fill(wheres=set()), 0)
            self.assertEqual(aligned.fill(wheres={"x"}), 0)
        finally:
            bestof.table = saved

    def test_symfix_same_words_to_offer_close(self):
        """g6t737: symfix sent only words-closer variants to bestof; same-words ones now go to offer_close (aligned)"""
        import argparse
        import bestof
        import symfix
        saved = (bestof.offer, bestof.offer_close)
        got = {}
        try:
            bestof.offer = lambda rows, origin: got.setdefault("offer", rows) and len(rows)
            bestof.offer_close = lambda c, origin, workers=None: got.setdefault("close", c) and (0, 1)
            meta = [("a", 10, "a1"), ("b", 10, "b1"), ("b", 10, "b2")]
            res = [[[("differ", 8, 0, 40)]], [[("differ", 10, 0, 40)]], [[("differ", 12, 0, 40)]]]
            with tempfile.TemporaryDirectory() as td:
                symfix.report(argparse.Namespace(offer=True, dir=td), meta, res, "symfix", 0.0)
        finally:
            bestof.offer, bestof.offer_close = saved
        self.assertEqual([o[0] for o in got["offer"]], ["a"])
        self.assertEqual(sorted(got["close"]), ["b"])
        self.assertEqual(len(got["close"]["b"]), 2)

    def test_old_rules(self):
        self.assertFalse(self.keeps("aligned", (20, 10), (19, 11)))
        self.assertTrue(self.keeps("aligned", (20, 10), (19, 10)))
        self.assertTrue(self.keeps("words", (20, 10), (19, 99)))
        self.assertFalse(self.keeps("words", (20, 10), (24, 0)))



class WrapFold409(unittest.TestCase):
    """wrapfold: F() -> F_body(args, constant) folds into one function; anything else is left alone"""
    def test_fold(self):
        import wrapfold
        t = ('static void sub_X_body(void *param_1, s32 k0) {\n  g = k0;\n}\n\n'
             'extern "C" void sub_X(void *param_1) {\n    sub_X_body(param_1, 10);\n}\n')
        n = wrapfold.fold(t)
        self.assertIn('extern "C" void sub_X(void *param_1) {\n  s32 k0 = 10;\n  g = k0;', n)
        self.assertNotIn("_body", n)
        self.assertIsNone(wrapfold.fold(t.replace("param_1, 10", "param_1, h()")))

    def test_stub(self):
        import bestof
        bestof.MLEN[("0x00100000", "k")] = 1
        bestof.MLEN[("0x00100000", "f")] = 60
        bestof._FC.update({"as-rev2|0x00100000|k": {"glen": 100, "mlen": 1}, "as-rev2|0x00100000|f": {"glen": 100, "mlen": 60}})
        import unittest.mock
        # g6t998: _glen caps the game length by the scope body; a real scope row sits at 0x00100000 (20 bytes), so pin it
        with unittest.mock.patch.dict(bestof._GSIZE, {"0x00100000": "400"}):
            self.assertTrue(bestof.stub("0x00100000", "k"))
            self.assertFalse(bestof.stub("0x00100000", "f"))

    def test_short50(self):
        import bestof
        bestof._FC.update({"as-rev2|0x00100001|k": {"glen": 1441, "mlen": 2}, "as-rev2|0x00100001|f": {"glen": 1441, "mlen": 800},
                           "as-rev2|0x00100001|h": {"glen": 1441, "mlen": 721}})
        self.assertTrue(bestof.short50("0x00100001", "k"))        # the tail-call stub is refused over a fuller kept draft
        self.assertFalse(bestof.short50("0x00100001", "f"))       # a draft of >= half is accepted
        self.assertFalse(bestof.short50("0x00100001", "h"))
        self.assertFalse(bestof.short50("0x00100001", "unknown"))


class Thin742(unittest.TestCase):
    def test_thin(self):
        import bestof
        bestof._FC.update({"as-rev2|0x00100002|s": {"glen": 672, "mlen": 8, "gcalls": 14, "mcalls": 0},
                           "as-rev2|0x00100002|f": {"glen": 672, "mlen": 700, "gcalls": 14, "mcalls": 12},
                           "as-rev2|0x00100002|c": {"glen": 672, "mlen": 500, "gcalls": 14, "mcalls": 3},
                           "as-rev2|0x00100002|m": {"glen": 672, "mlen": 200, "gcalls": 14, "mcalls": 13},
                           "as-rev2|0x00100002|t": {"glen": 6, "mlen": 1, "gcalls": 5, "mcalls": 0}})
        self.assertTrue(bestof.thin("0x00100002", "s"))         # 8 of 672 instructions
        self.assertFalse(bestof.thin("0x00100002", "f"))        # a full draft
        self.assertTrue(bestof.thin("0x00100002", "c"))         # 3 of the game's 14 calls
        self.assertFalse(bestof.thin("0x00100002", "m"))        # 30% of the length, nearly all calls
        self.assertFalse(bestof.thin("0x00100002", "t"))        # tiny game function: never thin
        self.assertFalse(bestof.thin("0x00100002", "unknown"))


class FarClass402(unittest.TestCase):
    """farclass: the class units of a function sum to its aligned distance; moved lines are sched"""
    def _items(self, lines):
        import aligned
        return [(4 * k, t, aligned.norm(t)) for k, t in enumerate(lines)]

    def test_split(self):
        import aligned
        import farclass
        g = ["push {r4, lr}", "mov r4, r0", "ldr r0, [r4, #4]", "bl #0x100", "add r0, r0, #1", "cmp r0, #3",
             "str r0, [r4, #8]", "pop {r4, pc}"]
        m = ["push {r4, r5, lr}", "ldr r0, [r0, #4]", "mov r4, r0", "bl #0x200", "add r0, r0, #2", "str r0, [r4, #12]",
             "mov r1, #0", "ldrb r2, [r4]", "pop {r4, r5, pc}"]
        gl, ml = self._items(g), self._items(m)
        dist, cnt, det, regonly, bl, mi, ex = farclass.classify(gl, ml)
        self.assertEqual(dist, aligned.lines_distance([x[2] for x in gl], [x[2] for x in ml]))
        cnt = farclass.finish(cnt, det, mi, ex, False)
        self.assertEqual(sum(cnt.values()), dist)
        self.assertEqual(cnt["sched"], 2)
        self.assertEqual((cnt["const"], cnt["subst"], cnt["mem"], cnt["reglist"]), (1, 1, 2, 2))
        self.assertEqual(farclass.iclass("ldr r0, [pc, #0x10]"), "pool")
        self.assertEqual(farclass.iclass("str r1, [sp, #4]"), "frame")
        self.assertEqual(farclass.iclass("mov r1, r2"), "movreg")


class CallFix418(unittest.TestCase):
    """callfix: in-bounds test, tail calls counted, a dropped call put before each statement and the closing brace"""
    def test_inbounds(self):
        import callfix
        self.assertTrue(callfix.inbounds({"glen": 20, "mlen": 24}))
        self.assertFalse(callfix.inbounds({"glen": 20, "mlen": 6}))
        self.assertFalse(callfix.inbounds({"glen": 5, "mlen": 36}))

    def test_tails(self):
        import callfix

        class Img:
            name = "code.bin"
        code = (0xEA000010).to_bytes(4, "little") + (0xEAFFFFFE).to_bytes(4, "little")    # b out, b . (a loop)
        self.assertEqual(callfix.tails_game(Img(), code, 0x100000), [(0, ("a", 0x100048))])

    def test_insert(self):
        import callfix
        text = "//! 0x00100000 f\nvoid f(int a)\n{\n    int x;\n    g(a);\n    if (a) {\n        h();\n    }\n}\n"
        vs = callfix.insert_variants(text, "f", "e();", 'extern "C" void e(...);')
        self.assertEqual(len(vs), 3)
        self.assertIn('extern "C" void e(...);  //retcall\nvoid f', vs[0])
        self.assertIn("    e();  //retcall\n    g(a);", vs[0])
        self.assertIn("    }\n    e();  //retcall\n}", vs[2])


class IhVcall(unittest.TestCase):
    """g6t359: ihvc wraps Ghidra virtual calls in inline template wrappers; ihvc_expand gives the plain calls back."""
    SRC = ('//! 0x00100000 f\ntypedef int code(...);\nextern "C" int f(int *a,int b)\n{\n  int x;\n'
           '  x = (**(code **)(*a + 0x24))(a,(**(code **)*a)(a));\n  (**(code **)(*a + 0xc))(a,b,2);\n  return x;\n}\n')

    def test_roundtrip(self):
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import regfix2
        vs = dict(regfix2.ihvc(self.SRC, "f"))
        self.assertEqual(set(vs), {"ihvc.all", "ihvc.0x24", "ihvc.0xc"})
        self.assertIn("x = ihvc_0x24(a, (**(code **)*a)(a));", vs["ihvc.all"])
        self.assertIn("static inline int ihvc_0xc(P p, A0 a0, A1 a1)", vs["ihvc.all"])
        for v in vs.values():
            self.assertEqual(regfix2.ihvc_expand(v).replace(" ", ""), self.SRC.replace(" ", ""))

class Media64(unittest.TestCase):
    """g6t413: scout_media64 variants round-trip through expand (bestof's meaning guard compares the expanded text)."""
    SRC = ("static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }\n"
           "u32 f(u32 *p, int x) { return p[1] + (uint)CARRY4(p[0], x) + UnsignedSaturate(x + 1, 8); }\n")

    def test_roundtrip(self):
        import scout_media64 as m
        v = dict(m.variants(self.SRC))
        self.assertIn("__usat(x + 1, 8)", v["usat"])
        self.assertIn("(u32)(((u64)(u32)(p[0]) + (u32)(x)) >> 32)", v["carry"])
        self.assertNotIn("CARRY4(a, b) { return (u32)(((u64)", v["carry"])     # the helper's definition stays
        self.assertEqual(m.expand(v["carry"]).replace(" ", ""), self.SRC.replace(" ", ""))
        self.assertEqual(m.expand(v["usat"]).replace(" ", ""), self.SRC.replace(" ", ""))


class VeneerScope(unittest.TestCase):
    def test_no_veneer_in_game_class(self):
        import csv
        rows = list(csv.DictReader(open(Path(__file__).resolve().parents[2] / "config" / "scope.tsv"), delimiter="\t"))
        self.assertTrue(any(r["class"] == "veneer" for r in rows))
        self.assertFalse(any(r["class"] == "game" and int(r["body"]) == 8 and "veneer" in r["why"] for r in rows))


class FltFix408(unittest.TestCase):
    def test_samples(self):
        import fltfix
        fltfix.selftest()       # m2c / Ghidra / idx sites at game VFP offsets, statement fixes, locals


class DraftRules415(unittest.TestCase):
    """draftrules: draft-time lessons (pld always, saturate as a judged variant, per-draft trigger stamp) and the m2c
    carry lowering of a flag-setting shift whose carry alone is read"""
    def test_rules(self):
        import draftrules
        t = "  a = UnsignedSaturate(b,7);\n  HintPreloadData(p + 4);\n"
        a, used = draftrules.apply_always(t)
        self.assertEqual(used, ["pld"])
        self.assertIn("__pld(p + 4)", a)
        (n, v), = draftrules.variants(a)
        self.assertIn("__usat(b, 7)", v)
        self.assertEqual(draftrules.includes(v), ['#include "armintr.h"'])
        self.assertEqual(draftrules.stamp("x = y;"), "")
        b, used = draftrules.apply_always("x = coproc_movefrom_User_R_Thread_and_Process_ID();")   # g6t417
        self.assertEqual((used, b), (["tls"], "x = ((int)armintr_tls());"))
        self.assertEqual(draftrules.includes(b), ['#include "armintr.h"'])
        self.assertTrue(draftrules.stamp(t))

    def test_carry(self):
        _needs.need("m2c")
        import m2c_draft
        a = ["\tldr r3, [r0]", "\tlsrs r3, r3, #8", "\torrhs r1, r1, #0x80", "\tcmp r1, #0x69", "\tbne .L1"]
        self.assertEqual(m2c_draft.carry_flags(a), ["\tldr r3, [r0]", "\ttst r3, #0x80", "\tlsr r3, r3, #8",
                                                    "\torrne r1, r1, #0x80", "\tcmp r1, #0x69", "\tbne .L1"])
        z = ["\tlsls r3, r0, #31", "\tbcs .L2", "\tbeq .L3"]          # Z read too: left alone
        self.assertEqual(m2c_draft.carry_flags(z), z)
        lab = ["\tlsrs r3, r3, #1", ".L4:", "\tbcs .L2"]
        self.assertEqual(m2c_draft.carry_flags(lab), lab)


class ClassMap422(unittest.TestCase):
    """classmap: call edges of Ghidra (param_N, data_, *(T *)(param_N + off)) and m2c (argN, M2C_FIELD) drafts, alloc+ctor"""
    def test_parse(self):
        import classmap
        A = classmap.Addr.__new__(classmap.Addr)
        A.m2s = {("DllBag", a): ("DllBag", a + 0x10) for a in (0x100, 0x200, 0x300, 0x400)}
        t = ("extern \"C\" void sub_DllBag_00000100(Unk_X *param_1,int param_2)\n{\n"
             "  sub_DllBag_00000200((int)param_2,&data_00001234,*(undefined4 *)(param_1 + 0x48));\n"
             "  p = (u8 *)sub_DllBag_00000300(0x30,heap);\n  sub_DllBag_00000400(p);\n  data_00005678 = p;\n}\n"
             "extern \"C\" u8 *sub_DllBag_00000200(u8 *arg0, s32 arg1) {\n"
             "    sub_DllBag_00000400(M2C_FIELD(arg0, s32 *, 0x10), arg1);\n}\n")
        (f1, d1, e1, al1), (f2, d2, e2, al2) = classmap.parse(t, "DllBag", A)
        self.assertEqual((f1, d1), (("DllBag", 0x110), {0: "Unk_X"}))
        self.assertEqual(e1, [(("P", 1), ("DllBag", 0x210), 0), (("G", "data_DllBag_00001234", True), ("DllBag", 0x210), 1),
                              (("F", 0, 0x48), ("DllBag", 0x210), 2)])
        self.assertEqual(al1, [(0x30, [("DllBag", 0x410)], [("G", "data_DllBag_00005678")])])
        self.assertEqual(e2, [(("F", 0, 0x10), ("DllBag", 0x410), 0), (("P", 1), ("DllBag", 0x410), 1)])


class StmtOrder435(unittest.TestCase):
    """scout_g6t435: dependency rules of the statement placer and the list schedule"""
    def test_dep(self):
        import scout_g6t435 as so
        S = lambda x: so.Stmt(x, set())
        a, b = S("M2C_FIELD(p, s32 *, 0x10) = 0;"), S("M2C_FIELD(p, s32 *, 0x14) = x;")
        self.assertFalse(so.dependent(a, b, set()))                    # same base, disjoint fields
        self.assertTrue(so.dependent(a, S("M2C_FIELD(p, u8 *, 0x12) = 1;"), set()))   # overlap
        self.assertTrue(so.dependent(a, S("M2C_FIELD(q, s32 *, 0x14) = 1;"), set()))  # other base may alias
        self.assertTrue(so.dependent(S("x = f(1);"), S("g(2);"), set()))               # two calls keep their order
        self.assertTrue(so.dependent(S("x = 1;"), b, set()))                           # def/use
        self.assertFalse(so.dependent(S("y = 1;"), S("z = w + 2;"), set()))
        self.assertTrue(so.dependent(so.Stmt("y = 1;", {"y"}), S("*p = 2;"), {"y"}))  # escaped local is memory

    def test_order(self):
        import scout_g6t435 as so
        st = [so.Stmt(x, set()) for x in ("a = 1;", "b = a;", "c = 2;")]
        self.assertEqual(so.order_run(st, [5, None, 1], set()), [2, 0, 1])           # b stays after a


class SvcDecl(unittest.TestCase):
    """g6t421: honest.py lets exactly the armintr_svcN __svc declaration through; other __svc / __asm stay banned."""
    def test_svc(self):
        sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
        import honest, re
        def bad(s):
            return any(re.search(p, honest.strip(s)) for r, p in honest.PATTERNS if r == "asm")
        self.assertFalse(bad("__svc(0x24) int armintr_svc36(void);"))
        self.assertFalse(bad("__svc(0x24) int armintr_svc36(int, int);"))
        self.assertTrue(bad("__svc(0x24) int foo(int);"))
        self.assertTrue(bad("__asm { mov r0,r0 }"))


class Retype513(unittest.TestCase):
    """g6t460: every #513 of a log in one round; a local is never flipped back to a type it had"""
    def test_all_and_no_flip(self):
        import autoport
        t = "void f() {\n  int iVar1;\n  int iVar2;\n  iVar1 = p;\n  iVar2 = q;\n  iVar1 = r;\n}"
        e = '"x.cpp", line %d: Error:  #513: a value of type "%s" cannot be assigned to an entity of type "%s"\n'
        seen = set()
        t2 = autoport.retype513(t, e % (4, "u8 *", "int") + e % (5, "u16 *", "int") + e % (6, "u8 *", "int"), seen)
        self.assertIn("  u8 *iVar1;\n  u16 *iVar2;\n", t2)
        self.assertIsNone(autoport.retype513(t2, e % (6, "int", "u8 *"), seen))


class SpliceRegions472(unittest.TestCase):
    BASE = ('//! 0x1 f\nextern "C" int g(int);\nextern "C" void h(int *);\ntypedef int T;\n'
            'extern "C" int f(int *param_1) {\n  int iVar1;\n  int iVar2;\n\n  iVar1 = g(*param_1);\n'
            '  iVar2 = iVar1 + 1;\n  h(param_1);\n  return iVar2;\n}\n')
    ALT = ('//! 0x1 f\nextern "C" void g(...);\nextern "C" void h(int *);\ntypedef char T; typedef short U;\n'
           'extern "C" int f(int *arg0) {\n    int temp_r4;\n    int var_r5;\n\n    temp_r4 = g(*arg0);\n'
           '    var_r5 = temp_r4 * 2;\n    h(arg0);\n    return temp_r4;\n}\n')

    def test_unify_context_guard(self):
        import splice
        import combine
        self.assertEqual((splice.family(self.BASE), splice.family(self.ALT)), ("g", "m"))
        u = splice.unify(self.BASE, self.ALT)
        self.assertIn("iVar1 = g(*arg0);", u)                # the call's result is the same variable in both
        self.assertNotIn("int temp_r4;", u)
        b2, a2, added = splice.context(self.BASE, u, True)
        self.assertEqual(b2.count(" g("), 2)                # base's prototype of g stays the only one
        self.assertNotIn("typedef char T", b2)
        self.assertIn("typedef short U;", b2)
        self.assertEqual(added, ["var_r5"])
        hs = splice.region_hunks(b2, a2)
        texts = [combine.apply(b2, [h]) for h in hs]
        self.assertTrue(any("var_r5 = iVar1 * 2;" in t for t in texts))
        for t in texts:                                      # a hunk that drops iVar2's only assignment is an orphan
            if "iVar2 = " not in t and "return iVar2" in t:
                self.assertEqual(splice.orphans(b2, t, set(added)), ["iVar2"])
        self.assertEqual(splice.orphans(b2, b2, set(added)), [])

    def test_declname(self):
        import splice
        self.assertEqual(splice._declname('extern "C" void sub_1(int, ...);'), "sub_1")
        self.assertEqual(splice._declname("extern u32 * data_1;"), "data_1")
        self.assertEqual(splice._declname("extern int data_2[];"), "data_2")
        self.assertEqual(splice._declname("typedef int code(...);"), "code")
        self.assertEqual(splice._declname("typedef void (*Fn)(int);"), "Fn")
        self.assertEqual(splice._stmts("typedef u8 a; typedef u16 b;"), ["typedef u8 a;", "typedef u16 b;"])


class OwnInstance(unittest.TestCase):
    """g6t575: a call to the draft's own RW template instantiation pairs with the game's same-shape callee"""

    def test_rw_erase_range(self):
        _needs.need("toolchain")
        pytest_skip_import(self, "elftools")
        import calltax
        d = Path(tempfile.mkdtemp(prefix="own"))
        src, obj = d / "m.cpp", d / "m.o"
        import stdcat
        stdcat.gen(d)
        body = (d / "map_li.cpp").read_text()
        sym = "_ZN4__rw9__rb_treeIxSt4pairIKxiENS_11__select1stIS3_xEESt4lessIxESaIS3_EE5eraseENS_14__rw_tree_iterIS3_iPS3_RS3_NS_17__rw_rb_tree_nodeIS8_S3_xS5_EEEESF_"
        src.write_text("//! 0x001838EC %s\n" % sym + body + "\n")
        ok, log = match.compile_source(src, config.DEFAULT_CC, config.DEFAULT_FLAGS, obj)
        self.assertTrue(ok, log[:200])
        where, rows, _ = calltax.work(("0x001838EC", str(src), str(obj)))
        self.assertEqual(rows, [])                      # both calls are the draft's own instantiations of the game's callees
        self.assertFalse(calltax.own_instance(str(obj), "_ZN4__rw9__rb_treeIxxxE5eraseEv", b"\0" * 8))   # unknown symbol
        self.assertFalse(calltax.own_instance(str(obj), "someGameFunction", b"\0" * 8))                    # not a library name


class L4Merge593(unittest.TestCase):
    """g6t593: ARM bytes misread as thumb past a 64K boundary merge into the ARM row; real thumb stays apart"""

    def test_merge_and_refuse(self):
        _needs.need("orig")
        import l4merge
        merges, refused = l4merge.plan("as")
        self.assertEqual(dict(merges)["0035000C"], ["00350014", "0035002E", "00350034"])   # push..bl..pop {r4-r6,pc} cut in four
        self.assertTrue(all(a != "00100000" for a, _ in merges))                          # code start is no 64K seam
        why = dict(refused)
        self.assertTrue(why["00110088"].startswith("undefined ARM op"))                    # real thumb runtime code: not ARM
        self.assertIn("finished function", why["00200038"])                                # an ARM row that already returns
class DatacellTests(unittest.TestCase):
    def test_where_implies_all(self):
        """g6t589: bucketrun --where used to silently stay in the ALA bucket"""
        src = (HERE / "bucketrun.py").read_text()
        self.assertIn('ap.add_argument("--bucket", default=None', src)
        self.assertIn('a.bucket = "ALL" if a.where else "ALA"', src)

    def test_import_cell_call_becomes_stub_call(self):
        _needs.need("orig")
        import autoport
        # Ghidra's _UNK_0019c7ac cell: the word 4 below is 'ldr pc,[pc,#-4]' in the Rev 2 code image
        out = autoport.datacell_calls("x = (*_UNK_0019c7ac)(a, b);", "code.bin")
        self.assertRegex(out, r"x = sub_main_[0-9A-F]{8}\(a, b\);")
        # a plain function-pointer variable (word below is not the stub instruction) stays an indirect call
        keep = "(*DAT_00616e4c)(p);"
        self.assertEqual(autoport.datacell_calls(keep, "code.bin"), keep)

    def test_main_checkout_guard_and_span(self):
        import bestof, bestrejudge, os
        os.environ.pop("G6_AGENT", None)
        here = os.path.join(str(bestof.G6), "x")
        old = os.environ.get("G6_REPO")
        try:
            os.environ["G6_REPO"] = str(bestof.Path(bestof.__file__).resolve().parent.parent.parent)
            os.environ["G6_AGENT"] = "t"
            with self.assertRaises(SystemExit):
                bestof.main_checkout_guard("t", bestof.__file__)
            os.environ["G6_MAIN_OK"] = "1"
            bestof.main_checkout_guard("t", bestof.__file__)      # override: no exit
        finally:
            os.environ.pop("G6_AGENT", None); os.environ.pop("G6_MAIN_OK", None)
            if old is None:
                os.environ.pop("G6_REPO", None)
            else:
                os.environ["G6_REPO"] = old
        self.assertRegex(bestrejudge.span_of("0x00100000"), r"^\d+:\d+$")     # code.bin row: end:body
        self.assertEqual(bestrejudge.span_of("junk:zz"), "")


class ReofferAlignedTests(unittest.TestCase):
    """g6t602: reoffer_aligned relies on bestof.keeps (aligned rule) and on offer() storing judge()'s aligned"""

    def test_keeps_and_refuses(self):
        import bestof
        old = {"status": "differ", "diffs": "60", "aligned": "40", "origin": "x"}
        self.assertTrue(bestof.keeps(old, "m2c", "differ", 62, 30, rule="aligned"))      # aligned closer, words within SLACK
        self.assertFalse(bestof.keeps(old, "m2c", "differ", 70, 30, rule="aligned"))     # words too far
        self.assertFalse(bestof.keeps(old, "m2c", "differ", 62, 45, rule="aligned"))     # aligned worse

    def test_offer_stores_judged_aligned(self):
        import bestof
        old = dict(bestof.ALIGNED)
        try:
            bestof.ALIGNED[("W:1", bestof._key("t"))] = 33
            self.assertEqual(bestof._store_rows([("W:1", "differ", 5, 8, "t")])[0][5], 33)
            self.assertEqual(bestof._store_rows([("W:1", "differ", 5, 8, "t", 7)])[0][5], 7)
        finally:
            bestof.ALIGNED.clear()
            bestof.ALIGNED.update(old)
class CrossModuleStubTests(unittest.TestCase):
    """g6t629: a trace call (bl to a returns-only function, a NOP in the game) is retargeted to the follower module's
    own such function; the guard reads an abs_XXXXXXXX pool relocation as that constant"""
    def test_abs_pool_word_is_a_const(self):
        import gamemeaning
        # ldr r0,[pc,#0] (word at +8) with a relocated pool word naming abs_30000000
        code = (0xE59F0000).to_bytes(4, "little") + bytes(4) + bytes(4) + bytes(4)
        got = gamemeaning.decode(code, {8: (2, {"name": "abs_30000000"})})
        got = got[0]
        self.assertIn(("pool", 0x30000000), got)
        got2 = gamemeaning.decode(code, {8})[0]
        self.assertNotIn(("pool", 0x30000000), got2)

    def test_arity_carries_over_a_conditional_branch(self):
        """g6t869: the game hoists 'mov r3,r5; mov r2,r6' above the null-check branch, a draft sets them in the block:
        the same two-argument call (0x0014B854); an unconditional branch still starts a new path"""
        import gamemeaning
        w = lambda *xs: b"".join(x.to_bytes(4, "little") for x in xs)
        hoisted = w(0xE1A03005, 0xE1A02006, 0xE3540000, 0x0A000001, 0xEB000000)
        inblock = w(0xE3540000, 0x0A000001, 0xE1A03005, 0xE1A02006, 0xEB000000)
        self.assertEqual(gamemeaning.decode(hoisted)[2], [2])
        self.assertEqual(gamemeaning.decode(inblock)[2], [2])
        uncond = w(0xE1A03005, 0xE1A02006, 0xEA000001, 0xEB000000)
        self.assertEqual(gamemeaning.decode(uncond)[2], [0])
        dropped = w(0xE3540000, 0x0A000001, 0xEB000000)       # a really dropped argument stays a difference
        self.assertNotEqual(gamemeaning.decode(hoisted)[2], gamemeaning.decode(dropped)[2])

    def test_calleeproto_float_expression_arguments(self):
        """g6t869: a float expression over f32 member reads / casts / float locals types a (...) float-return callee's argument"""
        import calleeproto
        ty = {"var_s17": "f32", "n": "s32"}
        self.assertTrue(calleeproto._fexpr("M2C_FIELD(arg0, f32 *, 0x1C) * var_s17", ty))
        self.assertTrue(calleeproto._fexpr("((f32) M2C_FIELD(t, s32 *, 0xAC) * -3.0f) / var_s17", ty))
        self.assertFalse(calleeproto._fexpr("M2C_FIELD(arg0, s32 *, 0x1C) + n", ty))
        self.assertFalse(calleeproto._fexpr("var_s17 * 0.5", ty))          # a double literal
        self.assertFalse(calleeproto._fexpr("sub_main_00000100(var_s17)", ty))

    def test_stub_map_skips_same_module(self):
        import twinxfer
        self.assertEqual(twinxfer.stub_map("f_DllA_00000100(1);", "DllA", "DllA", {}), {})
        self.assertEqual(twinxfer.stub_map("f_DllA_00000100(1);", "code.bin", "DllB", {}), {})


class FreshGameGuardTests(unittest.TestCase):
    """g6t758: FRESH origins skip the source comparison but are held to the game's features (accept_fresh / bestof._guard)"""
    def _fresh(self, ret):
        import gamemeaning
        old = gamemeaning.accept
        gamemeaning.accept = lambda *a, **k: ret
        try:
            return gamemeaning.accept_fresh("0x00100000", "a", "b")
        finally:
            gamemeaning.accept = old

    def test_refuses_real_regression(self):
        self.assertTrue(self._fresh("gamecheck as-rev2: calls 4 > 0"))
        self.assertTrue(self._fresh("gamecheck or-rev2: stores 12 > 6"))

    def test_accepts_equal_nearer_and_unmeasurable(self):
        self.assertIsNone(self._fresh(None))
        self.assertIsNone(self._fresh("gamecheck as-rev2: no refused kind nearer"))
        self.assertIsNone(self._fresh("gamecheck as-rev2: compile"))

    def test_bestof_guard_routes_fresh(self):
        import bestof, gamemeaning, tempfile
        f = tempfile.NamedTemporaryFile("w", suffix=".cpp", delete=False)
        f.write("x")
        f.close()
        old = gamemeaning.accept_fresh
        try:
            gamemeaning.accept_fresh = lambda *a, **k: "gamecheck as-rev2: calls 4 > 0"
            r = bestof._guard({"path": f.name}, "0x00100000", "y", "m2c", "differ")
            self.assertTrue(r and r[0].startswith("GAME VERDICT"))
            gamemeaning.accept_fresh = lambda *a, **k: None
            self.assertIsNone(bestof._guard({"path": f.name}, "0x00100000", "y", "m2c", "differ"))
            self.assertIsNone(bestof._guard({"path": f.name}, "0x00100000", "y", "m2c", "match"))
        finally:
            gamemeaning.accept_fresh = old
            os.unlink(f.name)


class TwinTriggerTests(unittest.TestCase):
    """g6t601: the mergeq twin trigger fires on a grown matched pool, skips an unchanged one; rerun scouts take a bucket"""
    def test_fires_on_growth_skips_unchanged(self):
        import twintrigger
        self.assertFalse(twintrigger.should_fire(1000, {"rows": 1000}, 20))
        self.assertFalse(twintrigger.should_fire(1019, {"rows": 1000}, 20))
        self.assertTrue(twintrigger.should_fire(1020, {"rows": 1000}, 20))
        self.assertFalse(twintrigger.should_fire(1020, {}, 20))          # first sight only records the base

    def test_main_counts_ledgers_and_records(self):
        import twintrigger
        with tempfile.TemporaryDirectory() as d:
            for v, n in (("as-rev2", 30), ("or-rev2", 5)):
                os.makedirs(os.path.join(d, "config", v))
                with open(os.path.join(d, "config", v, "matched.csv"), "w") as f:
                    f.write("where,symbol,source\n" + "".join("w%d,s,x\n" % i for i in range(n)))
            sp = os.path.join(d, "st.json")
            self.assertEqual(twintrigger.matched_rows(d), 35)
            self.assertEqual(twintrigger.main(["--dry"], sp, d), 0)
            twintrigger.Path(sp).write_text('{"rows": 35}')
            self.assertEqual(twintrigger.main([], sp, d), 0)                # unchanged: skip, state untouched
            self.assertEqual(twintrigger.load(sp), {"rows": 35})

    def test_rerun_scout_lines(self):
        import rerun_changed
        with tempfile.TemporaryDirectory() as d:
            p = os.path.join(d, "s.txt")
            open(p, "w").write("# c\nfoo\nbar ALC\n\nbaz\n")
            names, bk = rerun_changed.parse_scouts(p)
            self.assertEqual(names, ["foo", "bar", "baz"])
            self.assertEqual(bk, {"bar": "ALC"})
            g = dict(rerun_changed.groups({m: [] for m in names}, bk))
            self.assertEqual(g, {None: ["foo", "baz"], "ALC": ["bar"]})


class GuardOutsideLock(unittest.TestCase):
    """g6t606: offer() runs the meaning guard before taking best.lock (the memo is filled, locked pass only reads it)"""
    def test_prewarm_fills_memo_before_lock(self):
        import bestof
        calls = []
        old_g, old_t, old_k = bestof._guard, bestof.table, bestof.keeps
        bestof.GUARD_MEMO.clear()
        bestof._guard = lambda *a, **k: calls.append(a[1]) or None
        bestof.table = lambda: {"0x1": {"where": "0x1", "origin": "x", "status": "differ", "diffs": 9, "key": "k0",
                                        "aligned": "", "size": 5, "path": ""}}
        bestof.keeps = lambda *a, **k: True
        try:
            bestof.prewarm_guard([("0x1", "differ", 3, 5, "int f(){return 1;}")], "fuzzytwin")
            self.assertEqual(calls, ["0x1"])
            bestof.prewarm_guard([("0x1", "differ", 3, 5, "int f(){return 1;}")], "fuzzytwin")
            self.assertEqual(calls, ["0x1"])           # memoised: the second look is free
        finally:
            bestof._guard, bestof.table, bestof.keeps = old_g, old_t, old_k
            bestof.GUARD_MEMO.clear()


class BestofGetMemo(unittest.TestCase):
    """g6t616: bestof.get parses best.tsv once per file state (fuzzytwin.target_symbol called it per target: 50 ms
    each) and returns a copy, so a caller's edit never leaks into the memo"""
    def test_get_memo_and_copy(self):
        import bestof
        n = []
        old_t, old_tsv = bestof.table, bestof.TSV
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "best.tsv"
            p.write_text("x\n")
            bestof.TSV = p
            bestof.table = lambda: n.append(1) or {"0x1": {"where": "0x1", "diffs": "9"}}
            try:
                r = bestof.get("0x1")
                r["diffs"] = "0"
                self.assertEqual(bestof.get("0x1")["diffs"], "9")
                self.assertIsNone(bestof.get("0x2"))
                self.assertEqual(len(n), 1)
                p.write_text("xy\n")                   # the file changed: parsed again
                bestof.get("0x1")
                self.assertEqual(len(n), 2)
            finally:
                bestof.table, bestof.TSV = old_t, old_tsv


class CtorgenG6t613(unittest.TestCase):
    """g6t613: a secondary-vptr draft is refused cleanly; the callee's this parameter becomes void * (no #167)."""
    def run_gen(self, rows):
        import ctorgen
        with tempfile.TemporaryDirectory() as d:
            lst = os.path.join(d, "l.tsv")
            open(lst, "w").write("".join("%s\tx\t%s\n" % r for r in rows))
            a = type("A", (), {"list": lst, "out": os.path.join(d, "o"), "fields": False})()
            ctorgen.gen(a)
            g = open(os.path.join(d, "o", "gen.tsv")).read()
            return g + "".join(open(l.split("\t")[2]).read() for l in g.splitlines() if l.split("\t")[1] == "variant")

    DRAFT = ('//! 0x003BCEB4 sub_main_003BCEB4\n#include "types.h"\n\n'
             'extern "C" s32 sub_main_003BAFB4(s32 **arg0);\nextern "C" s32 sub_main_003BB1D4(s32 **arg0);\n'
             "extern s32 data_005DEA44;\nextern s32 data_005DEA60;\n\n"
             'extern "C" void sub_main_003BCEB4(s32 **arg0) {\n    *arg0 = &data_005DEA44;\n%s'
             "    sub_main_003BAFB4(arg0);\n    sub_main_003BB1D4(arg0);\n}\n")

    def test_refuse_and_void_this(self):
        """g6t806: synthetic drafts of the dtor 0x003BCEB4 (class Unk_main_vtable_005DEC34, header offset 0x18 = m_18)
        instead of the live best draft, which changes under the sweep (g6t786)"""
        import ctorgen
        with tempfile.TemporaryDirectory() as d:
            paths = []
            for n, extra in enumerate(("    M2C_FIELD(arg0, s32 **, 0x18) = &data_005DEA60;\n", "")):
                paths.append(os.path.join(d, "d%d.cpp" % n))
                with open(paths[-1], "w") as f:
                    f.write(self.DRAFT % extra)
            refused = self.run_gen([("0x003BCEB4", paths[0])])
            plain = self.run_gen([("0x003BCEB4", paths[1])])
        self.assertIn("secondary vptr store into a member", refused)
        self.assertNotIn("variant", refused)
        self.assertIn("sub_main_003BAFB4(void *)", plain)

class LandlintFirstError(unittest.TestCase):
    """g6t612: landlint fix classes a judge-error row by its first armcc error"""
    def test_class(self):
        import landlint
        lg = '"/x/main_001DDDD8.cpp", line 23: Error:  #513: a value of type "Unk_f_0x1C *" cannot be assigned to an entity of type "s32"\n'
        self.assertTrue(landlint.first_error(lg).startswith("#513 a value of type N"))
        self.assertNotIn("Unk_f", landlint.first_error(lg))

    def test_retype_local(self):
        import ll_cast
        src = "void f() {\n    s32 temp_r0;\n    s32 other;\n    temp_r0 = p->m_1c;\n    other = 3;\n}\n"
        log = 'x.cpp", line 4: Error:  #513: a value of type "Unk_f_0x1C *" cannot be assigned to an entity of type "s32"\n'
        new, n = ll_cast.repair(src, log, {})
        self.assertEqual(n, 1)
        self.assertIn("    Unk_f_0x1C *temp_r0;", new)
        self.assertIn("    s32 other;", new)

    def test_retype_refused(self):
        import ll_cast
        src = "void f(s32 a) {\n    a = p->m_1c;\n}\n"        # a parameter, not a local declaration: no retype, no cast
        log = 'x.cpp", line 2: Error:  #513: a value of type "Unk_f_0x1C *" cannot be assigned to an entity of type "s32"\n'
        new, n = ll_cast.repair(src, log, {})
        self.assertEqual(n, 0)
        self.assertEqual(new, src)

    def test_no_error_line(self):
        import landlint
        self.assertEqual(landlint.first_error("0 warnings\n"), "no-error-line")
        self.assertEqual(landlint.first_error(None), "no-error-line")


class RejudgeBroke(unittest.TestCase):
    """g6t638: a rejudge that turns a differ row into error is logged to rejudge_broke.tsv and saved; a compiling draft can then replace it."""
    def test_error_refused_differ_kept(self):
        import bestof, tempfile
        d = Path(tempfile.mkdtemp())
        sv = (bestof.DIR, bestof.TSV, bestof.HIST)
        try:
            bestof.DIR = d / "cache" / "sweep"
            bestof.DIR.mkdir(parents=True)
            bestof.TSV, bestof.HIST = bestof.DIR / "best.tsv", bestof.DIR / "best_history.tsv"
            bestof.TSV.write_text("\t".join(bestof.COLS) + "\nw1\to\tdiffer\t3\t4\tk1\tp\t2\nw2\to\tdiffer\t5\t4\tk2\tp\t\n",
                                  encoding="utf-8")
            os.environ["BESTOF_NO_ALFILL"] = "1"
            try:
                ch = bestof.rejudge([("w1", "error", 0, 0, "x.cpp: Error: #20: bad"), ("w2", "differ", 7, 4)])
            finally:
                os.environ.pop("BESTOF_NO_ALFILL", None)
            t = bestof.table()
            self.assertEqual(t["w1"]["aligned"], "")      # g6t751: the old object's aligned is dropped
            self.assertEqual((t["w1"]["status"], t["w1"]["diffs"]), ("error", ""))
            self.assertTrue(bestof.keeps(t["w1"], "o", "differ", "34", 19))        # a compiling draft may replace it
            self.assertEqual(t["w2"]["diffs"], "7")
            self.assertIn("w1", ch)
            self.assertIn("w2", ch)
            log = (d / "logs" / "rejudge_broke.tsv").read_text(encoding="utf-8")
            self.assertIn("w1\tk1\tdiffer\t3\tx.cpp: Error: #20: bad", log)
            self.assertIn("w1\to\tdiffer\t3", bestof.HIST.read_text(encoding="utf-8"))
            bestof._history([{"where": "w3", "new_status": "error", "new_diffs": 0, "old_status": "differ", "old_diffs": 4}])
            last = bestof.HIST.read_text(encoding="utf-8").splitlines()[-1].split("\t")
            self.assertEqual(last[8:10], ["error", ""])
        finally:
            bestof.DIR, bestof.TSV, bestof.HIST = sv


class FuzzyNearDonors(unittest.TestCase):
    """g6t617: --donors near: differ rows <= N words with a plain //! symbol are donors; the target never is its own donor"""
    def test_near_donors_and_self(self):
        import bestof
        import fuzzytwin
        toks = ["mov r0,#1", "bx lr", "add r1,r1,#2", "str r1,[r0]", "ldr r2,[r0]", "cmp r2,#0", "bne L"]
        fns = {"a": (toks, 0), "b": (toks, 0), "c": (toks, 0)}
        rows = {"a": {"status": "differ", "diffs": "4", "path": "pa"}, "b": {"status": "differ", "diffs": "30", "path": "pb"},
                "c": {"status": "differ", "diffs": "2", "path": "pc"}}
        old_t, old_s = bestof.table, fuzzytwin.target_symbol
        bestof.table = lambda: rows
        fuzzytwin.target_symbol = lambda w: {"a": "sub_a", "b": "sub_b", "c": "Foo::bar"}[w]
        try:
            self.assertEqual(fuzzytwin.near_donors(fns, 10), {"a": ("sub_a", "pa")})     # b too far, c named
            nb = fuzzytwin.neighbours(fns, {"a", "b"}, ["a"])
            self.assertTrue(all(m != "a" for _, m in nb["a"][3]))                        # self excluded
        finally:
            bestof.table, fuzzytwin.target_symbol = old_t, old_s


class WaveSince(unittest.TestCase):
    def test_since_agent_id(self):      # g6t636
        import importlib.util
        spec = importlib.util.spec_from_file_location("g6wave", str(HERE / "wave.py"))
        wave = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(wave)
        self.assertTrue(wave.since_ok("g6t594", "/x/g6t600.tsv"))
        self.assertFalse(wave.since_ok("g6t594", "/x/g6t593.tsv"))
        self.assertTrue(wave.since_ok(None, "/x/g6t1.tsv"))



class T645(unittest.TestCase):
    """g6t645: hand_judge canon/STOP per agent, landlint lint on files, fm_show branch resolve"""
    def test_hand_judge_pieces(self):
        src = (HERE / "hand_judge.py").read_text()
        self.assertIn("G6_AGENT", src)
        self.assertIn("mine = [r for r in prev if r[\"agent\"]", src)
        self.assertIn("own_gain", src)

    def test_canon_main_forms(self):
        import match
        self.assertEqual(match.canon_where("main:0x00431FE0"), match.canon_where("0x431FE0"))

    def test_landlint_lint_files(self):
        with tempfile.TemporaryDirectory() as td:
            f = Path(td) / "a.cpp"
            f.write_text("//! 0x00431FE0 f\nint f(int a) { return a; }\n")
            r = subprocess.run([sys.executable, "-I", str(HERE / "landlint.py"), "lint", str(f)], capture_output=True, text=True)
            self.assertEqual(r.returncode, 0, r.stderr[-300:])
            self.assertIn("lint: 1 files", r.stdout)


class RemovedGetterCalls427(unittest.TestCase):
    """g6w427: a bl to a src/MODULE/removed getter is no call of the game's (armlink wrote its word); others still count"""

    def test_our_calls(self):
        import calltax
        import match
        saved = match.symbol_address, match.removed_inline
        try:
            match.symbol_address = lambda name, image: None
            match.removed_inline = lambda image, name: 0xE5900000 if name == "_ZNK1A7GetCoreEv" else None
            code = (0xEB000000).to_bytes(4, "little") * 2
            relocs = {0: (match.BRANCHES[1], {"name": "_ZNK1A7GetCoreEv"}), 4: (match.BRANCHES[1], {"name": "sub_M_00000010"})}
            got = calltax.our_calls(type("I", (), {"name": "M.cro"})(), code, relocs)
        finally:
            match.symbol_address, match.removed_inline = saved
        self.assertEqual(got, [(4, "sub_M_00000010", None)])


class InlineHelperAndThis657(unittest.TestCase):
    """g6t657: the meaning guard (0x00493B74): a weak (header inline) callee defined in our object is no call; 'p->f(a)' has the implicit this"""

    def test_weak_inline_not_a_call(self):
        import calltax
        import match
        saved = match.symbol_address, match.removed_inline
        try:
            match.symbol_address = lambda name, image: None
            match.removed_inline = lambda image, name: None
            code = (0xEB000000).to_bytes(4, "little") * 2
            relocs = {0: (match.BRANCHES[1], {"name": "_ZN1A9GetDeviceEv", "bind": 2, "section": 3}),
                      4: (match.BRANCHES[1], {"name": "sub_M_00000010", "bind": 1, "section": 0})}
            got = calltax.our_calls(type("I", (), {"name": "M.cro"})(), code, relocs)
        finally:
            match.symbol_address, match.removed_inline = saved
        self.assertEqual(got, [(4, "sub_M_00000010", None)])

    def test_weak_marked_instantiation_is_a_call(self):
        """g6t761: a weak callee the draft itself marks ('//! WHERE SYMBOL') is an out-of-line game function: the call
        counts and resolves to the marked address; the same weak callee without a mark stays no call (refused case)"""
        import calltax
        import match
        saved = match.symbol_address, match.removed_inline, match.inlined, dict(match._marks)
        try:
            match.removed_inline = lambda image, name: None
            match.inlined = lambda image, at: None
            match.symbol_address = lambda name, image: (None, match._marks[name][1]) if name in match._marks else None
            code = (0xEB000000).to_bytes(4, "little") * 2
            relocs = {0: (match.BRANCHES[1], {"name": "_ZN4__rw9__rb_treeIiE8_C_eraseEPv", "bind": 2, "section": 3}),
                      4: (match.BRANCHES[1], {"name": "_ZN1A9GetDeviceEv", "bind": 2, "section": 4})}
            image = type("I", (), {"name": "code.bin"})()
            match._marks.clear()
            unmarked = calltax.our_calls(image, code, relocs)
            match._marks["_ZN4__rw9__rb_treeIiE8_C_eraseEPv"] = ("code.bin", 0x0054FB20)
            marked = calltax.our_calls(image, code, relocs)
        finally:
            match.symbol_address, match.removed_inline, match.inlined = saved[:3]
            match._marks.clear()
            match._marks.update(saved[3])
        self.assertEqual(unmarked, [])
        self.assertEqual(marked, [(0, "_ZN4__rw9__rb_treeIiE8_C_eraseEPv", 0x0054FB20)])

    def test_member_call_counts_this(self):
        import meaning
        self.assertEqual(meaning.compare("void f(A*p){ Go(p,1,2); }", "void f(A*p){ p->Go(1,2); }")[0], "same")
        self.assertNotEqual(meaning.compare("void f(A*p){ Go(p,1,2); }", "void f(A*p){ Go(1,2); }")[0], "same")


class PickHeader657(unittest.TestCase):
    """g6t657: hand_judge picks the '//! WHERE SYMBOL' line of the WHERE asked for in a two-row file"""

    def test_pick(self):
        import importlib.util
        spec = importlib.util.spec_from_file_location("hand_judge_t", str(HERE / "hand_judge.py"))
        hj = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(hj)
        text = "//! DllBattle:0x00000010 symA\nvoid symA();\n//! DllBattle:0x00000020 symB\nvoid symB();\n"
        self.assertEqual(hj.pick_header(text, hj.canon("DllBattle:0x00000020")).group(2), "symB")
        self.assertEqual(hj.pick_header(text, hj.canon("DllBattle:0x00000010")).group(2), "symA")
        self.assertEqual(hj.pick_header(text, "DllBattle:0x00000099").group(2), "symA")


class RerunFixers686(unittest.TestCase):
    def test_pending_once_per_row_key_fixer_stamp(self):
        import rerun_fixers
        rows = [{"where": "0x1", "key": "k1"}, {"where": "0x2", "key": "k2"}]
        st = {"draftfix": "a", "ghidrasplit": "b", "errfix2": "c"}
        done = {"0x1\tk1\tdraftfix\ta"}
        p = rerun_fixers.pending(rows, done, st)
        self.assertEqual([r["where"] for r in p["draftfix"]], ["0x2"])
        self.assertEqual(len(p["errfix2"]), 2)
        st["draftfix"] = "a2"                      # fixer edited: its rows are pending again
        self.assertEqual(len(rerun_fixers.pending(rows, done, st)["draftfix"]), 2)
        rows[0]["key"] = "k1b"                     # draft changed: retriggers by itself
        self.assertEqual(len(rerun_fixers.pending(rows, {"0x1\tk1\tdraftfix\ta"}, {"draftfix": "a", "ghidrasplit": "b", "errfix2": "c"})["draftfix"]), 2)


class StageCloser(unittest.TestCase):
    """g6t751: the sweep stage ledger books differ rows moved closer, by the stage's origins and window"""

    def test_closer_and_header(self):
        sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
        import sweep
        hist = [{"time": "2026-12-18T01:00:00", "new_origin": "flagprobe", "old_status": "differ", "old_diffs": "10",
                 "new_status": "differ", "new_diffs": "7", "old_aligned": "5", "new_aligned": "3"},
                {"time": "2026-12-18T01:00:01", "new_origin": "flagprobe", "old_status": "differ", "old_diffs": "4",
                 "new_status": "match", "new_diffs": "", "old_aligned": "", "new_aligned": ""},
                {"time": "2026-12-18T01:00:00", "new_origin": "ghidra", "old_status": "differ", "old_diffs": "9",
                 "new_status": "differ", "new_diffs": "1", "old_aligned": "9", "new_aligned": "1"},
                {"time": "2026-12-18T03:00:00", "new_origin": "flagprobe", "old_status": "differ", "old_diffs": "9",
                 "new_status": "differ", "new_diffs": "1", "old_aligned": "9", "new_aligned": "1"}]
        self.assertEqual(sweep.stage_closer("flagprobe", "2026-12-18T00:00:00", "2026-12-18T02:00:00", hist), (7, 2))
        self.assertEqual(sweep.stage_closer("autoport", "2026-12-18T00:00:00", "2026-12-18T02:00:00", hist), (8, 8))
        self.assertEqual(sweep.stage_closer("rejudge", "2026-12-18T00:00:00", "2026-12-18T02:00:00", hist), (0, 0))
        d = tempfile.mkdtemp()
        sv = sweep.SW
        try:
            sweep.SW = __import__("pathlib").Path(d)
            (sweep.SW / "stage_ledger.tsv").write_text("when\trun\tstage\tcpu_s\titems\twords\nT\tr\tx\t1.0\t1\t0\n")
            sweep.ledger_add("r2", "flagprobe", 2.0, 3, 0, (7, 2))
            lines = (sweep.SW / "stage_ledger.tsv").read_text().splitlines()
            self.assertEqual(lines[0].split("\t")[-2:], ["closer_w", "closer_al"])
            self.assertEqual(lines[1], "T\tr\tx\t1.0\t1\t0")
            self.assertEqual(lines[2].split("\t")[-2:], ["7", "2"])
        finally:
            sweep.SW = sv


class RegRule762(unittest.TestCase):
    """g6t762: regsplit / vthis variant modules and the regrule web analysis"""

    def _load(self, name):
        import importlib.util
        spec = importlib.util.spec_from_file_location(name, os.path.join(os.path.dirname(os.path.abspath(__file__)), name + ".py"))
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        return mod

    def test_regsplit(self):
        self._load("regsplit")._test()

    def test_vthis(self):
        self._load("vthis")._test()

    def test_addrtemp(self):
        self._load("addrtemp")._test()

    def test_preludetrim(self):
        self._load("preludetrim")._test()

    def test_regrule_webs(self):
        rr = self._load("regrule")
        # push {r4,r5,r6,lr}; mov r5,r0; mov r4,r1; mov r0,#0; bl .; add r0,r5,r4; pop {r4,r5,r6,pc}
        code = bytes.fromhex("70402de9" "0050a0e1" "0140a0e1" "0000a0e3" "feffffeb" "040085e0" "7080bde8")
        webs, _ = rr.analyse(rr.decode(code, 0, {16: "g"}))
        saved = {w.reg: w for w in webs if w.reg in rr.SAVED}
        self.assertEqual(sorted(saved), [4, 5])
        self.assertTrue(saved[4].cross and saved[5].cross)
        self.assertEqual(saved[5].roles["2"], 1)      # first source operand of the add
        self.assertEqual(saved[4].roles["3"], 1)
        self.assertEqual(sorted(rr.predict(webs, "refs").values()), [4, 5])

    def test_regdist(self):
        rr = self._load("regrule")
        g = [("ldr r1, [r0]", "ldr R, [R]"), ("blx r1", "blx R"), ("mov r0, r4", "mov R, R")]
        m = [("mov r5, #0", "mov R, #0"), ("ldr r0, [r0]", "ldr R, [R]"), ("blx r0", "blx R"), ("mov r0, r4", "mov R, R")]
        self.assertEqual(rr.regdist(g, m), (2, 1))      # two pairs differ only in registers, one line unaligned
        self.assertEqual(rr.regdist(g, g), (0, 0))


class Kawaigen(unittest.TestCase):
    def test_ctorgen_indexes_nested_classes_and_float_members(self):
        """g6t763: a struct defined inside another class's header has a layout (not 'no parsable header'); float
        members count 4 bytes; a leading :: on a member type is dropped; return/delete lines are not members."""
        import ctorgen
        hdr = ctorgen.header_index()
        self.assertIn("Unk_DllField_AA50Member08", hdr)
        self.assertEqual(hdr["Unk_DllField_AA50Member08"].name, "Unk_DllField_vtable_0010AA50.h")
        self.assertIsNotNone(ctorgen.layout("Unk_DllField_AA50Member08"))
        self.assertEqual(ctorgen.SZ["float"], 4)

    def test_spilled_pointer_pool_weight_and_region_flags(self):
        """g6t760: the reader follows a pushed byte pointer through its reloads, keeps a spilled temporary apart from
        it across sub/add sp, reads a weight from the literal pool, and members of a flag region get its line."""
        import kawaigen
        listing = ["00000000  E92D4011  push {r0, r4, lr}",
                   "00000004  E24DD004  sub sp, sp, #4",
                   "00000008  E59D1004  ldr r1, [sp, #4]",
                   "0000000C  E5D12003  ldrb r2, [r1, #3]",
                   "00000010  E59D3004  ldr r3, [sp, #4]",
                   "00000014  E5D33040  ldrb r3, [r3, #0x40]",
                   "00000018  E58D2000  str r2, [sp]",
                   "0000001C  E59FC010  ldr ip, [pc, #0x10]",
                   "00000020  E59D2000  ldr r2, [sp]",
                   "00000024  E0422003  sub r2, r2, r3",
                   "00000028  E160028C  smulbb r0, ip, r2",
                   "0000002C  E28DD008  add sp, sp, #8",
                   "00000030  E8BD8010  pop {r4, pc}",
                   "00000034  00000123  pool (no reloc: plain constant, not a data address)"]
        root = kawaigen.run(listing)
        self.assertEqual(kawaigen.coefs(root), {3: 0x123, 0x40: -0x123})
        self.assertIn("(p[3] - p[0x40]) * 291", kawaigen.wsum_text(root))
        # a load through a register that does not hold the pointer is refused, not read as a pixel
        bad = listing[:3] + ["0000000C  E5D12003  ldrb r2, [r4, #3]"] + listing[4:]
        self.assertRaises(ValueError, kawaigen.run, bad)
        self.assertEqual(kawaigen.flags_line("DllKawaigari:0x0002DD1C"), "//@flags: fpreg\n")
        self.assertEqual(kawaigen.flags_line("DllKawaigari:0x00000100"), "")


class HeaderEpoch998(unittest.TestCase):
    """g6t998: a long drafter run forgets its header hashes / git blob state when HEAD:include moved"""

    def test_match_epoch(self):
        import match
        match._EPOCH.update(seen=None, at=None)
        match._header_keys["k"] = "old"
        self.assertFalse(match.header_epoch(now=100.0, tree_of=lambda: "t1"))      # first look: just records
        self.assertFalse(match.header_epoch(now=101.0, tree_of=lambda: "t2"))      # throttled: not read yet
        self.assertEqual(match._header_keys, {"k": "old"})
        self.assertFalse(match.header_epoch(now=110.0, tree_of=lambda: "t1"))      # unchanged: memo kept
        self.assertTrue(match.header_epoch(now=120.0, tree_of=lambda: "t2"))       # include/ changed: forgotten
        self.assertEqual(match._header_keys, {})
        match._EPOCH.update(seen=None, at=None)

    def test_judgefp_head(self):
        import judgefp
        judgefp._HEAD.clear()
        self.assertFalse(judgefp.head_moved("r", now=1.0, head_of=lambda: "a"))
        self.assertFalse(judgefp.head_moved("r", now=2.0, head_of=lambda: "b"))    # throttled
        self.assertTrue(judgefp.head_moved("r", now=10.0, head_of=lambda: "b"))
        self.assertFalse(judgefp.head_moved("r", now=20.0, head_of=lambda: "b"))
        judgefp._HEAD.clear()


class NwNames810(unittest.TestCase):
    def test_render(self):
        import importlib.util
        spec = importlib.util.spec_from_file_location("nwnames", str(Path(__file__).with_name("nwnames.py")))
        nn = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(nn)
        text, rows, why = nn.render()
        self.assertIn("typedef ::Unk_main_vtable_005DC048 TextBox;", text)     # RTTI nw::lyt::TextBox
        self.assertEqual(why.get("nw::lyt::Pane"), "hand header")              # include/nw/lyt/Pane.h defines it
        self.assertNotIn(" Pane;", text)
        self.assertTrue(all(w in ("hand header", "nested class", "no header", "name") for w in why.values()))
        self.assertEqual(text, nn.OUT.read_text())                              # the committed header is current


class NwTypes810(unittest.TestCase):
    """g6t810: draftfix repairs of the lib-nw m2c error families (accepted and refused shapes)"""
    def test_sub42(self):
        import draftfix as d
        m = 'operand types are incompatible ("u8 **" and "s32 *")'
        L = ["    x = (s32) (M2C_FIELD(a, u8 ***, 0x1C) - M2C_FIELD(a, s32 **, 0x18)) >> 2;"]
        self.assertEqual(d.sub42(L, 1, m, L[0]), "ptrsub42")
        self.assertIn("(M2C_FIELD(a, u8 **, 0x1C) - M2C_FIELD(a, u8 **, 0x18))", L[0])
        L = ["    x = M2C_FIELD(a, s32 *, 4) - M2C_FIELD(a, s32 **, 0x18);"]     # an int read: refused
        self.assertIsNone(d.sub42(L, 1, m, L[0]))

    def test_fieldview(self):
        import draftfix as d
        L = ["    M2C_FIELD(self, u8 **, 0) = &data_5;"]
        self.assertEqual(d.fieldview(L, 1, "513", 'a value of type "s32 *" cannot be assigned to an entity of type "u8 *"', L[0]), "fieldview")
        self.assertEqual(L[0], "    M2C_FIELD(self, s32 **, 0) = &data_5;")
        L = ["    u8 *t;", "    if (M2C_FIELD(v, s32 **, 0) != t) {"]
        self.assertEqual(d.fieldview(L, 2, "42", 'operand types are incompatible ("s32 *" and "u8 *")', L[1]), "fieldview")
        self.assertIn("M2C_FIELD(v, u8 **, 0) != t", L[1])
        # the field already agrees with its partner (the error is the line's other comparison): no flip back
        self.assertIsNone(d.fieldview(L, 2, "42", 'operand types are incompatible ("s32 *" and "u8 *")', L[1]))
        L = ["    M2C_FIELD(v, s32 *, 0) = t;"]               # an int field stored a pointer: the field holds a pointer
        self.assertEqual(d.fieldview(L, 1, "513", 'a value of type "u8 *" cannot be assigned to an entity of type "s32"', L[0]), "fieldview")
        self.assertEqual(L[0], "    M2C_FIELD(v, u8 **, 0) = t;")
        L = ["    t = M2C_FIELD((b + 8), s32 *, 4);"]         # an int field read into a pointer: the field holds one
        self.assertEqual(d.fieldview(L, 1, "513", 'a value of type "s32" cannot be assigned to an entity of type "u8 **"', L[0]), "fieldview")
        self.assertEqual(L[0], "    t = M2C_FIELD((b + 8), u8 ***, 4);")
        L = ["    t = M2C_FIELD(b, s32 *, 4) + 8;"]           # arithmetic on the read: refused
        self.assertIsNone(d.fieldview(L, 1, "513", 'a value of type "s32" cannot be assigned to an entity of type "u8 *"', L[0]))
        L = ["    x = M2C_FIELD(self, u8 **, 0) + 4;"]        # not the stored field: refused
        self.assertIsNone(d.fieldview(L, 1, "513", 'a value of type "s32 *" cannot be assigned to an entity of type "u8 *"', L[0]))

    def test_deref75(self):
        import draftfix as d
        T = 'f() {\n    s32 var_r1;\n    s32 var_r0;\n    var_r1 = g();\n    *var_r1 = *var_r0;\n}'
        L = T.split("\n")
        self.assertEqual(d.deref75(L, 5, L[4]), "deref75")
        self.assertEqual((L[1], L[2]), ("    s32 *var_r1;", "    s32 *var_r0;"))
        T2 = T.replace("var_r1 = g();", "var_r1 = var_r0 + 4;")     # arithmetic on var_r0: only var_r1 retyped
        L = T2.split("\n")
        d.deref75(L, 5, L[4])
        self.assertEqual((L[1], L[2]), ("    s32 *var_r1;", "    s32 var_r0;"))

    def test_vcallarg167(self):
        import draftfix as d
        T = 'f() {\n    u8 *var_r4;\n    s32 arg1;\n    M2C_FIELD(M2C_FIELD(var_r4, u8 **, -4), s32 (**)(s32, s32), 0x3C)(var_r4 - 4, arg1);\n}'
        L = T.split("\n")
        self.assertEqual(d.vcallarg167(L, 4, 'argument of type "u8 *" is incompatible with parameter of type "s32"', L[3], T), "vcallarg")
        self.assertIn("s32 (**)(u8 *, s32), 0x3C)(var_r4 - 4, arg1)", L[3])
        T2 = T.replace("s32 arg1;", "u8 *arg1;")       # two pointer arguments in int slots: ambiguous, refused
        L = T2.split("\n")
        self.assertIsNone(d.vcallarg167(L, 4, 'argument of type "u8 *" is incompatible with parameter of type "s32"', L[3], T2))

    def test_intsub848_and_retoff120(self):
        import draftfix as d
        T = 'f() {\n    s32 t0;\n    s8 *r4;\n    M2C_FIELD(r4, s32 *, 0xC) = (s32) (t0 - (r4 + 0xC));\n}'
        L = T.split("\n")
        self.assertEqual(d.intsub848(L, 4, L[3]), "intsub848")
        self.assertEqual(L[1], "    s8 *t0;")
        L = T.replace("s8 *r4", "s32 *r4").split("\n")    # a word pointer would change the scale: refused
        self.assertIsNone(d.intsub848(L, 4, L[3]))
        T = '//! 0x1 sub_main_1\nextern "C" s32 sub_main_1(u8 *a) {\n    u8 *r4;\n    r4 = a;\n    return r4 - 8;\n}'
        L = T.split("\n")
        self.assertEqual(d.fix120(L, 5, L[4], T), "retptr")
        self.assertTrue(L[1].startswith('extern "C" u8 *sub_main_1('))
        T2 = T.replace("u8 *r4;", "s32 r4;")
        L = T2.split("\n")
        self.assertIsNone(d.fix120(L, 5, L[4], T2))


if __name__ == "__main__":
    unittest.main()


class TailCalls909(unittest.TestCase):
    """g6t909: the meaning guard counts a tail branch out of the function as a call on both sides (game 'b stub' = our 'bl; pop');
    without TAILS the lists are the old bl-only ones"""

    def test_game_tails(self):
        import calltax
        img = type("I", (), {"name": "code.bin"})()
        # 0: bl +0x100 ; 4: beq (inside, to 12) ; 8: b +0x200 (leaves) ; 12: bx lr
        words = [0xEB00003F, 0x0A000000, 0xEA00007E, 0xE12FFF1E]
        code = b"".join(w.to_bytes(4, "little") for w in words)
        plain = [o for o, _ in calltax.game_calls(img, code, 0x1000)]
        tails = [o for o, _ in calltax.game_calls(img, code, 0x1000, True)]
        self.assertEqual(plain, [0])
        self.assertEqual(tails, [0, 8])          # the inner beq stays a branch

    def test_our_tails(self):
        import calltax
        import match
        saved = match.symbol_address, match.removed_inline, match.inlined
        try:
            match.symbol_address = lambda name, image: None
            match.removed_inline = lambda image, name: None
            code = (0xEA000000).to_bytes(4, "little") + (0xEB000000).to_bytes(4, "little")
            relocs = {0: (match.BRANCHES[1], {"name": "sub_M_00000010"}), 4: (match.BRANCHES[1], {"name": "sub_M_00000020"})}
            img = type("I", (), {"name": "M.cro"})()
            plain = calltax.our_calls(img, code, relocs)
            tails = calltax.our_calls(img, code, relocs, None, True)
        finally:
            match.symbol_address, match.removed_inline, match.inlined = saved
        self.assertEqual([n for _, n, _ in plain], ["sub_M_00000020"])
        self.assertEqual([n for _, n, _ in tails], ["sub_M_00000010", "sub_M_00000020"])


class NopRuleReason909(unittest.TestCase):
    """g6t909: hand_judge names the keep-rule-A skip instead of 'does not beat the kept row'"""
    def test_source(self):
        src = (HERE / "hand_judge.py").read_text()
        self.assertIn("nop-O3", src)
        self.assertIn("_nop_verdict", src)
