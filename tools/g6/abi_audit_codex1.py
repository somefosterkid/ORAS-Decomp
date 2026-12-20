"""Read-only triage for short calls hidden by a matched parameter count.

Run with python3 -I tools/g6/abi_audit_codex1.py [--details]. Default scope is
the game CRO families in the codex1 study. No offers, edits, or cache merges.
Group callers by resolved main address. Check callee entry reads against
paramcount, qualified definitions and shared prototypes. The output is a
review queue. Register liveness, argument expressions and qualified names
alone cannot prove source arity. Check the call in both images before editing.
"""
import argparse
import collections
import csv
import hashlib
import json
import os
from pathlib import Path
import re
import sys

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import gamemeaning as gm
import paramcount as pc
import regfix
import varargs0

DEFAULT = r"Dll(Battle|Field|Box|Contest|Poke|Title|Townmap|Bag|Sequence|Colosseum|USGym|Kawaigari|SkyTrip|SecretBase|EggDemo|Shop|Event|Zukan|BackGround)"
EXCLUDE = re.compile(r"Online|Net|PSS|Wifi|Internet|QR|GTS|Link|Friend|Trade", re.I)
CALL = re.compile(r"\b(sub_(?:(Dll\w+?|main)_)?([a-fA-F0-9]{8}))\s*\(")
DECL = re.compile(r"^[ \t]*extern\b[^\n;{}]*?\b(sub_\w+)\s*\([^;{}]*\)\s*;", re.M)


def calls(text):
    """Yield calls to locally declared imports, also inside nested calls."""
    t = varargs0._strip(text)
    imports = {m[1] for m in DECL.finditer(t)}
    body = DECL.sub(lambda m: re.sub(r"[^\n]", " ", m[0]), t)
    for m in CALL.finditer(body):
        if m[1] not in imports:
            continue
        args = gm.call_args(body, m.end() - 1)
        if args is not None:
            module = m[2] if m[2] not in (None, "main") else "code.bin"
            yield "%s:%X" % (module, int(m[3], 16)), len(args), body.count("\n", 0, m.start()) + 1


def address(key):
    mod, a = key.split(":")
    return ("" if mod == "code.bin" else mod + ":") + "0x%08X" % int(a, 16)


def discrepancies(entry, live, qualified, header):
    """Require an extra live input plus independent source evidence."""
    slots = entry.get("slots")
    if (entry.get("src") != "matched" or entry.get("wide") or entry.get("member")
            or slots not in range(4) or entry.get("count") != slots or not live):
        return None
    if not all("r%d" % i in live for i in range(slots + 1)):
        return None
    tags = []
    if qualified:
        tags.append("qualified")
    if header is not None and header > slots:
        tags.append("header")
    if not tags:
        return None
    return "+".join(tags)


def definition(row):
    path = pc.ROOT / row["source"]
    if not path.is_file():
        return False
    t = varargs0._strip(path.read_text(errors="replace"))
    return bool(re.search(r"\b\w+::" + re.escape(row["symbol"]) + r"\s*\([^;{}]*\)\s*(?:const\s*)?\{", t))


def candidates(scope, best, counts):
    by_target = collections.defaultdict(list)
    scanned = skipped = 0
    for r in best:
        w = r["where"]
        if w not in scope or r["status"] != "differ" or not r["aligned"].isdigit():
            continue
        try:
            t = Path(r["path"]).read_text()
        except OSError:
            skipped += 1
            continue
        if hashlib.sha1(t.encode()).hexdigest()[:16] != r["key"]:
            skipped += 1
            continue
        if re.search(r"nn::|_ZN2nn|nex::|nw::|_ZN2nw|Nintendo|ssl::", t):
            continue
        scanned += 1
        for key, argc, line in calls(t):
            target = counts.get(key, {}).get("stub", key)
            e = counts.get(target, {})
            if e.get("src") == "matched" and argc <= e.get("slots", -1) < 4:
                by_target[target].append((w, r["key"], int(r["aligned"]), key, argc, line))
    return by_target, scanned, skipped


def audit(by_target, counts, matched):
    for key, sites in by_target.items():
        row = matched.get(key)
        if not row:
            continue
        e = counts[key]
        qualified = definition(row)
        mod, addr = key.split(":")
        name = "sub_" + ("" if mod == "code.bin" else mod + "_") + ("%08X" % int(addr, 16))
        p = gm._proto_text(name)
        header = gm.proto_slots(*p) if p else None
        if not qualified and header is None:
            continue
        live = regfix.entry_reads(address(key))
        signal = discrepancies(e, live, qualified, header)
        if signal:
            yield key, signal, e, header, "".join(sorted(live)), row["source"], sites


def evidence(dump, lines, symbol):
    """Read only inline facts from a concrete definition. ARM split debug
    sections reuse offsets, so never join DW_FORM_ref_addr by bare offset.
    Bind the definition by file 1 and declaration line in this source."""
    matches = []
    for block in re.split(r"(?m)^ <1>", dump):
        head = re.split(r"(?m)^ <2>", block, maxsplit=1)[0]
        if "(DW_TAG_subprogram)" not in head or "DW_AT_low_pc" not in head:
            continue
        if not re.search(r"DW_AT_decl_file\s*:\s*1\b", head):
            continue
        line = re.search(r"DW_AT_decl_line\s*:\s*(\d+)", head)
        if not line or not 0 < int(line[1]) <= len(lines):
            continue
        if not re.search(r"\b" + re.escape(symbol) + r"\b", lines[int(line[1]) - 1]):
            continue
        facts = []
        for child in re.split(r"(?m)^ <2>", block)[1:]:
            if "(DW_TAG_formal_parameter)" not in child.splitlines()[0]:
                continue
            if ("DW_AT_object_pointer" in head and re.search(r"DW_AT_name\s*:\s*this\b", child)
                    and re.search(r"DW_AT_artificial\s*:\s*1\b", child)):
                facts.append("this")
            for location in child.splitlines():
                if "DW_AT_location" in location and location.count("DW_OP_piece") >= 2:
                    regs = re.findall(r"DW_OP_reg(\d+)\b", location)
                    if len(regs) == location.count("DW_OP_piece"):
                        facts.append("pieces=" + "+".join("r" + r for r in regs))
        matches.append(",".join(facts) or "unresolved")
    return matches[0] if len(matches) == 1 else "unresolved"


def debug_evidence(found, matched):
    """Compile matched project sources once each. Never score debug objects."""
    import subprocess
    import tempfile
    from unittest.mock import patch
    import match

    out = {}
    groups = collections.defaultdict(list)
    for key, _, _, _, _, source, _ in found:
        groups[source].append(key)
    with tempfile.TemporaryDirectory(dir=pc.ROOT) as td, patch.dict(os.environ, G6_OBJCACHE="0"):
        for n, (source, keys) in enumerate(groups.items()):
            path = pc.ROOT / source
            obj = Path(td) / ("audit%d.o" % n)
            conf = match.config
            ok, _ = match.compile_source(path, conf.DEFAULT_CC, conf.DEFAULT_FLAGS + " --debug --dwarf3", obj)
            if not ok:
                out.update(dict.fromkeys(keys, "compile-failed"))
                continue
            # Cross-section type references can warn in readelf. Ignore them
            # here and use only local attributes. No interpreting location lists.
            run = subprocess.run(["readelf", "-wi", str(obj)], capture_output=True, text=True,
                                 errors="replace", env=dict(os.environ, LC_ALL="C"))
            if run.returncode:
                out.update(dict.fromkeys(keys, "readelf-failed"))
                continue
            lines = path.read_text(errors="replace").splitlines()
            for key in keys:
                out[key] = evidence(run.stdout, lines, matched[key]["symbol"])
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--modules", default=DEFAULT, help="regex matched at the start of a game module name")
    ap.add_argument("--details", action="store_true", help="one record per call including draft key and line")
    ap.add_argument("--dwarf", action="store_true",
                    help="compile isolated debug objects to check implicit this and split arguments")
    args = ap.parse_args()
    modules = re.compile(args.modules)
    with (pc.ROOT / "config/scope.tsv").open() as f:
        scope = {r["where"] for r in csv.DictReader(f, delimiter="\t")
                 if r["class"] == "game" and r["mode"] == "arm"
                 and modules.match(r["where"]) and not EXCLUDE.search(r["where"])}
    counts = json.loads(pc.OUT.read_text())
    with (pc.CFG / "matched.csv").open() as f:
        matched = {pc.key(r["where"]): r for r in csv.DictReader(f)}
    with (Path(os.environ.get("G6_ROOT", pc.ROOT.parent)) / "cache/sweep/best.tsv").open() as f:
        by_target, scanned, skipped = candidates(scope, csv.DictReader(f, delimiter="\t"), counts)
    found = list(audit(by_target, counts, matched))
    found.sort(key=lambda row: (-len({s[0] for s in row[-1]}), row[0]))
    debug = debug_evidence(found, matched) if args.dwarf else {}
    output = csv.writer(sys.stdout, delimiter="\t", lineterminator="\n")
    cols = "target signal slots header live evcount evsites source dwarf "
    output.writerow((cols + ("where key aligned via argc line" if args.details else "callers aligned sites")).split())
    all_rows = {}
    for key, kind, e, header, live, source, sites in found:
        prefix = [key, kind, e["slots"], header, live, e.get("evcount"), e.get("evsites"), source, debug.get(key, "")]
        rows = {s[0]: s[2] for s in sites}
        all_rows.update(rows)
        if args.details:
            for site in sorted(sites):
                output.writerow(prefix + list(site))
        else:
            output.writerow(prefix + [len(rows), sum(rows.values()), len(sites)])
    print("scanned=%d skipped=%d targets=%d callers=%d aligned=%d" %
          (scanned, skipped, len(found), len(all_rows), sum(all_rows.values())), file=sys.stderr)


if __name__ == "__main__":
    main()
