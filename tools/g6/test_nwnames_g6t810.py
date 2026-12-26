"""g6t810: include/nw/rtti_names.h is the output of nwnames.py on this include tree"""
import unittest
from pathlib import Path


class NwNames810(unittest.TestCase):
    def test_render(self):
        import importlib.util
        spec = importlib.util.spec_from_file_location("nwnames", str(Path(__file__).with_name("nwnames.py")))
        nn = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(nn)
        text, rows, why = nn.render()
        self.assertIn("typedef ::Unk_main_vtable_005DBFBC Picture;", text)     # RTTI nw::lyt::Picture
        self.assertEqual(why.get("nw::lyt::TextBox"), "hand header")           # include/nw/lyt/TextBox.h defines it
        self.assertEqual(why.get("nw::lyt::Pane"), "hand header")              # include/nw/lyt/Pane.h defines it
        self.assertNotIn(" Pane;", text)
        self.assertTrue(all(w in ("hand header", "nested class", "no header", "name") for w in why.values()))
        self.assertEqual(text, nn.OUT.read_text())                              # the committed header is current


if __name__ == "__main__":
    unittest.main()
