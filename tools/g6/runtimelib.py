"""runtimelib (g6t1776): rows of config/g6/runtime_ranges.tsv (likely runtime library), kept out of agent work lists.
rows() -> {where: label}."""
import csv
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]


def ranges(path=ROOT / "config/g6/runtime_ranges.tsv"):
    out = []
    for line in open(path):
        if line.strip() and not line.startswith("#"):
            lo, hi, label = line.split("\t")[:3]
            out.append((int(lo, 16), int(hi, 16), label))
    return out


def label(where, got):
    """main-module rows only: module rows are written Mod:0x..."""
    if ":" in where:
        return ""
    a = int(where, 16)
    return next(("likely runtime library: " + l for lo, hi, l in got if lo <= a < hi), "")


def rows(root=ROOT):
    got = ranges(root / "config/g6/runtime_ranges.tsv")
    with open(root / "config/scope.tsv") as f:
        out = {r["where"]: label(r["where"], got) for r in csv.DictReader(f, delimiter="\t")}
    return {w: l for w, l in out.items() if l}
