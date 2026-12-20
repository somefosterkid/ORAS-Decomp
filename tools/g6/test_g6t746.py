#!/usr/bin/env python3
"""g6t746: objcopy/vec3copy are beam modules; bucketrun resolves registry-only names (quirk)."""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
import beam
names = [n for n, _, _ in beam.modules()]
assert "objcopy" in names and "vec3copy" in names and "quirk" in names, names
import bucketrun
m = bucketrun.load_module("quirk")
assert callable(m.variants)
assert len(bucketrun.mod_stamp("quirk")) == 12
assert bucketrun.load_module("objcopy").variants
print("ok g6t746")
