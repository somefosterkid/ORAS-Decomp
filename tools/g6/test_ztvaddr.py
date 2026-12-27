#!/usr/bin/env python3
"""A _ZTV line in symbols.d names the vtable's header, 8 bytes below the address point that vtables.csv
lists. A line written with the address point itself leaves every user one word off."""
import csv, glob, os, re, unittest

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
LINE = re.compile(r"(_ZTV\S+)\s*=\s*(\w+):0x([0-9A-Fa-f]+)")


def bad(lines, points):
    """the _ZTV lines that hold an address point; points = {(module, address)} of vtables.csv"""
    out = []
    for l in lines:
        m = LINE.match(l)
        if m:
            mod, a = m.group(2), int(m.group(3), 16)
            if (mod, a) in points and (mod, a + 8) not in points:
                out.append(l.strip())
    return out


class Ztv(unittest.TestCase):
    def test_rule(self):
        pts = {("DllX", 0x108)}
        self.assertEqual(bad(["_ZTV1A = DllX:0x00000108"], pts), ["_ZTV1A = DllX:0x00000108"])
        self.assertEqual(bad(["_ZTV1A = DllX:0x00000100"], pts), [])

    def test_tree(self):
        for d in glob.glob(os.path.join(ROOT, "config", "*", "symbols.d")):
            with open(os.path.join(os.path.dirname(d), "vtables.csv")) as f:
                points = {(r["module"], int(r["vtable"], 16)) for r in csv.DictReader(f)}
            for p in glob.glob(os.path.join(d, "*.txt")):
                with open(p) as f:
                    self.assertEqual(bad(f, points), [], p + ": write the vtables.csv address minus 8")


if __name__ == "__main__":
    unittest.main()
