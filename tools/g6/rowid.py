"""A bare address as a brief writes it (0x0004BF20) -> the one row DllX:0x0004BF20 it can mean (g6t7613: fm_show and
landsheet refused it, some 20 agents). A row that exists under the text itself is never renamed."""
import re


def resolve(where, keys):
    """(row, []) when where is a row or exactly one module row has its address; (where, [rows]) when none or several do"""
    m = re.fullmatch(r"(?:0x)?([0-9A-Fa-f]{5,8})", where.strip())
    if not m:
        return where, []
    addr = int(m.group(1), 16)
    plain = "0x%08X" % addr
    keys = list(keys)
    if plain in keys:
        return plain, []
    hits = sorted(k for k in keys if k.endswith(":" + plain))
    return (hits[0], []) if len(hits) == 1 else (where, hits)
