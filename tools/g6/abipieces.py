"""abipieces (g6t1037, from codex1's audit): ABI register pieces a matched source head does not show, as a SIDE table
config/g6/abipieces.json next to paramcount.json (codex1: keep the source formal count, the receiver and the register
pieces separate; never bump paramcount's count to 3 for a pair, never just set member - dropped_args skips members).

Evidence (compiler facts about matched project source, abi_audit_codex1.debug_evidence: the matched unit compiled
with --debug --dwarf3, readelf -wi, concrete definition bound by file + declaration line):
  receiver  an artificial 'this' object pointer the demangled head did not count (paramcount member 0)
  pieces    a by-value formal whose DW_AT_location is a DW_OP_piece list over core registers (Unk_F36Pair: r1+r2)
JSON: {"module:START": {"receiver": 0|1, "pieces": [[first register, registers]], "extra": register words beyond
paramcount slots, "regs": slots + extra, "src": "dwarf", "source": matched file}}
Fail closed (no entry, listed in "ambiguous" with the reason): unresolved / failed debug binding, a paramcount entry
that is not a plain matched head (wide, vararg, member, stack words), regs over 4, or entry reads past regs.
Readers: regwords(key, entry) = paramcount slots + extra (gamemeaning.dropped_args: the guard counts every register);
receiver(key) only for the drafters (m2c_draft context pad, argfill, argrestore): a pair is typed by hand, not padded.
Usage:
  python3 -I tools/g6/abipieces.py [--write] [--modules REGEX]      (~15 s: audit + one debug compile per source)
"""
import argparse
import json
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
OUT = HERE.parent.parent / "config" / "g6" / "abipieces.json"
_T = None


def table():
    """{key: entry} (empty when the file is missing)"""
    global _T
    if _T is None:
        try:
            _T = json.loads(OUT.read_text()).get("targets", {})
        except (OSError, ValueError):
            _T = {}
    return _T


def extra(key):
    """register words the callee takes beyond its paramcount slots (0 when unknown)"""
    e = table().get(key)
    return int(e["extra"]) if e else 0


def receiver(key):
    """1 when the callee takes an implicit this its paramcount count leaves out (drafters add this one only: a split
    by-value pair needs the shared struct type, never an extra scalar - codex1: unsuitable as a production signature)"""
    e = table().get(key)
    return int(e["receiver"]) if e else 0


def regwords(key, entry):
    """argument register words of callee KEY: paramcount entry slots (count when absent) + the side table's extra"""
    if not entry:
        return 0
    return int(entry.get("slots", entry.get("count", 0))) + extra(key)


def derive(e, dwarf, live):
    """(entry, None) or (None, reason) from a paramcount entry, a debug evidence string and the callee's entry reads"""
    if not e:
        return None, "no paramcount"
    if e.get("src") != "matched" or e.get("wide") or e.get("vararg") or e.get("stk") or e.get("member"):
        return None, "not a plain matched head"
    if not dwarf or dwarf in ("unresolved", "compile-failed", "readelf-failed"):
        return None, dwarf or "no evidence"
    facts = dwarf.split(",")
    if any(f != "this" and not f.startswith("pieces=") for f in facts) or facts.count("this") > 1:
        return None, "unknown fact " + dwarf
    receiver = int("this" in facts)
    pieces, add = [], receiver
    for f in facts:
        if f.startswith("pieces="):
            regs = [int(r[1:]) for r in f[7:].split("+")]
            if regs != list(range(regs[0], regs[0] + len(regs))) or regs[-1] > 3:
                return None, "non-consecutive or stack pieces " + f
            pieces.append([regs[0], len(regs)])
            add += len(regs) - 1
    slots = int(e.get("slots", e.get("count", 0)))
    regs = slots + add
    if add == 0:
        return None, "no extra register"
    if regs > 4:
        return None, "regs %d over r0-r3" % regs
    rd = [int(r) for r in re.findall(r"r(\d)", live or "")]
    if rd and max(rd) + 1 > regs:
        return None, "entry reads r%d past regs %d" % (max(rd), regs)
    return dict(receiver=receiver, pieces=pieces, extra=add, regs=regs, src="dwarf"), None


def build(modules):
    import abi_audit_codex1 as au
    import csv
    import os
    pc = au.pc
    with (pc.ROOT / "config/scope.tsv").open() as f:
        mre = re.compile(modules)
        scope = {r["where"] for r in csv.DictReader(f, delimiter="\t")
                 if r["class"] == "game" and r["mode"] == "arm" and mre.match(r["where"]) and not au.EXCLUDE.search(r["where"])}
    counts = json.loads(pc.OUT.read_text())
    with (pc.CFG / "matched.csv").open() as f:
        matched = {pc.key(r["where"]): r for r in csv.DictReader(f)}
    with (Path(os.environ.get("G6_ROOT", pc.ROOT.parent)) / "cache/sweep/best.tsv").open() as f:
        by_target, _, _ = au.candidates(scope, csv.DictReader(f, delimiter="\t"), counts)
    found = list(au.audit(by_target, counts, matched))
    dbg = au.debug_evidence(found, matched)
    out, amb = {}, {}
    for key, _, e, _, live, source, _ in found:
        ent, why = derive(e, dbg.get(key), live)
        if ent:
            ent["source"] = source
            out[key] = ent
        else:
            amb[key] = why
    return out, amb


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--write", action="store_true")
    ap.add_argument("--modules", default=r"Dll", help="regex matched at the start of the CALLER's where")
    a = ap.parse_args()
    t0 = time.time()
    out, amb = build(a.modules)
    n = sum(1 for v in out.values() if v["receiver"])
    print("abipieces: %d targets (%d receiver, %d pieces), %d ambiguous, %.1f s" % (
        len(out), n, sum(1 for v in out.values() if v["pieces"]), len(amb), time.time() - t0))
    for k, why in sorted(amb.items()):
        print("  ambiguous", k, why)
    if a.write:
        OUT.write_text(json.dumps({"targets": out, "ambiguous": amb}, indent=0, sort_keys=True) + "\n")
        print("wrote", OUT)


if __name__ == "__main__":
    main()
