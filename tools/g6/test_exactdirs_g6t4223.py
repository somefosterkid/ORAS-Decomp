"""every project header is named in its exact case: a loader with wibo_exactdirs.patch finds no other spelling (g6t4223)"""
import os
import re
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import config      # noqa: E402

INCLUDE = re.compile(r'^\s*#\s*include\s*[<"]([^">]+)[">]', re.M)


def other_case(names, texts):
    """[(file, include)] whose name fits a header only when upper and lower case are the same"""
    lower = {n.lower() for n in names}
    out = []
    for path, folder, text in texts:
        for name in INCLUDE.findall(text):
            tries = {os.path.normpath(name), os.path.normpath(os.path.join(folder, name))}
            if not tries & names and {t.lower() for t in tries} & lower:
                out.append((path, name))
    return out


class ExactDirs(unittest.TestCase):
    def test_finds_wrong_case(self):
        names = {"Vec3.h", "main/A.h"}
        self.assertEqual(other_case(names, [("x", "", '#include "vec3.h"\n#include "Vec3.h"\n')]), [("x", "vec3.h")])
        self.assertEqual(other_case(names, [("x", "main", '#include "a.h"\n#include "A.h"\n#include <new>\n')]), [("x", "a.h")])

    def test_project_headers(self):
        top = str(config.ROOT / "include")
        files = [os.path.join(d, f) for d, _, fs in os.walk(top) for f in fs if f.endswith(".h")]
        names = {os.path.relpath(f, top) for f in files}
        texts = ((f, os.path.relpath(os.path.dirname(f), top), Path(f).read_text(encoding="utf-8", errors="replace")) for f in files)
        self.assertEqual(other_case(names, texts), [])

    def test_compiler_environment(self):
        _, env = config.compiler(config.DEFAULT_CC)
        self.assertEqual(env["WIBO_EXACT_DIRS"], os.environ.get("WIBO_EXACT_DIRS", str(config.ROOT / "include")))


if __name__ == "__main__":
    unittest.main()
