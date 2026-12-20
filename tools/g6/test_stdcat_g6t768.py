"""g6t768: stdcat aligned mode + the game node allocator catalog (loaded by path)"""
import importlib.util, sys, tempfile, unittest
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def load():
    spec = importlib.util.spec_from_file_location("stdcat_g6t768", HERE / "stdcat.py")
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


class StdCat(unittest.TestCase):
    def test_gen_has_game_allocator_files(self):
        m = load()
        with tempfile.TemporaryDirectory() as t:
            m.gen(Path(t))
            names = sorted(p.name for p in Path(t).glob('mapa_*.cpp'))
            self.assertTrue(names)
            txt = (Path(t) / names[0]).read_text()
            self.assertIn('rw::GameAlloc', txt)
            self.assertIn('rw/GameAlloc.h', txt)
            self.assertTrue(list(Path(t).glob('seta_*.cpp')))

    def test_header_is_shared_and_real(self):
        h = (HERE.parent.parent / 'include' / 'rw' / 'GameAlloc.h').read_text()
        self.assertIn('sub_main_00184910(n * sizeof(T))', h)
        self.assertNotIn('struct Unk', h)

    def test_ascan_registered(self):
        src = (HERE / 'stdcat.py').read_text()
        self.assertIn("'ascan'", src)
        self.assertIn('--frac', src)


if __name__ == '__main__':
    unittest.main()
