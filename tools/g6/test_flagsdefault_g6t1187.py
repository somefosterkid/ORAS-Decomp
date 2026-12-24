#!/usr/bin/env python3
"""g6t1187: //@flags: default is the default flag set, not an error."""
import sys
import tempfile
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import config  # noqa: E402

with tempfile.NamedTemporaryFile("w", suffix=".cpp") as f:
    f.write("//@flags: default\nint x;\n")
    f.flush()
    assert config.flagset_of(f.name) is None
print("ok")
