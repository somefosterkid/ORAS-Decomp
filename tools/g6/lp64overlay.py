"""LP64 overlay audit (g6t932): every struct whose layout differs ILP32 vs LP64, classified for the 64-bit port.

  python -I tools/g6/lp64overlay.py [--out config/g6/lp64_overlay.tsv]
  python -I tools/g6/lp64overlay.py check     # gate-style: overlay structs that gained pointer fields since the table

classes (column class):
  runtime-poly   polymorphic (virtual in the body or a polymorphic base): a live object, never laid over file bytes;
                 the vptr growth is expected and safe
  runtime        pointer members, no overlay evidence: heap/stack objects, LP64 layout is fine
  overlay        laid over file / save / packet bytes on the evidence column: must keep the 32-bit layout on the host
                 (fixed-width offset or handle members instead of pointers, static_assert(sizeof) == sz32)
  overlay?       name evidence only (save/file/record...) and no live-object member (function pointer, vptr,
                 allocator, owner, listener, task, handle): review by hand
  ptr-slot       a u32/int member that holds a pointer (host64 int_to_ptr through ->member, or ->member + K: slot=m_0+):\n                 retype the member (tools/g6/lp64slots.py: void *, u8 * when offset)
evidence: nwres (nw::*::Res*Data: NintendoWare binary resource records, read in place from the file),\nname (save/packet/file/header/format... in the struct or header name), sizeof (sizeof(T) passed to
memcpy/memset/read/write/crc), recast (reinterpret_cast<T *> / (T *) of a byte buffer), slot (member list).
Layouts come from host64.py layout (cached per include closure). Names only from our headers.
"""
import collections
import json
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import host64

OUT = ROOT / "config" / "g6" / "lp64_overlay.tsv"
HINT = re.compile(r"(?i)sav(?:e|data|dat)|packet|pkt|file|header|hdr|format|record|serial|wire|blob|garc|archive|\bbin\b|_bin|binary|crc|checksum|persist")
COPY = re.compile(r"(?i)\b(?:memcpy|memmove|memset|memcmp|read|write|copy|crc|checksum|save|load)\w*\s*\([^;]*sizeof\s*\(\s*(\w+)\s*\)")
RECAST = re.compile(r"reinterpret_cast\s*<\s*(\w+)\s*\*\s*>\s*\(\s*(?:\(\s*(?:u8|char|void|const u8|const void)\s*\*\s*\))?\s*\w*(?:buf|data|bytes|raw|ptr|p)\w*")
NWRES = re.compile(r"^nw::\w+::Res\w*Data\b")   # NintendoWare binary resource records: laid over the .bcres bytes
SLOT = re.compile(r"\((?:[\w ]+)\*+\)\s*\(?\s*(\w+)\s*->\s*(\w+)")


def layouts():
    host64.layout(0)
    import hashlib
    pk = host64.ramdir.cache(host64.CACHE / f"host64layout2_{hashlib.sha1(str(ROOT).encode()).hexdigest()[:12]}.json")
    cache = json.loads(pk.read_text())
    diff = {}
    for h in sorted(cache):
        for name, d in cache[h]["d"].items():
            diff.setdefault(name, d)
    return diff


def bodies(diff):
    """name -> (body text, base names) from the header that defines it."""
    out = {}
    by_header = collections.defaultdict(list)
    for name, d in diff.items():
        by_header[d["header"]].append(name)
    for h, names in by_header.items():
        try:
            text = (ROOT / h).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for name in names:
            short = name.split("::")[-1]
            m = re.search(r"(?:struct|class)\s+" + re.escape(short) + r"\b\s*(?::\s*([^{;]*))?\{", text)
            if not m:
                continue
            i, depth = m.end() - 1, 0
            for j in range(i, len(text)):
                if text[j] == "{":
                    depth += 1
                elif text[j] == "}":
                    depth -= 1
                    if not depth:
                        break
            bases = re.findall(r"(?:public|private|protected)?\s*([\w:]+)\s*(?:,|$)", (m.group(1) or "").strip())
            out[name] = (text[i:j], [b.split("::")[-1] for b in bases if b not in ("public", "private", "protected")])
    return out


def source_evidence():
    sizeof, recast = collections.Counter(), collections.Counter()
    for p in (ROOT / "src").rglob("*.cpp"):
        t = p.read_text(encoding="utf-8", errors="replace")
        for m in COPY.finditer(t):
            sizeof[m.group(1)] += 1
        for m in RECAST.finditer(t):
            recast[m.group(1)] += 1
    return sizeof, recast


def slots():
    """(struct, member) of int_to_ptr casts through a member, from the AST of the files host64 flags."""
    base = json.loads(host64.BASELINE.read_text())
    files = sorted(k for k, v in base.items() if v.get("int_to_ptr", 0))
    TY = re.compile(r"'([^']*)'")
    out = collections.defaultdict(set)

    def one(rel):
        r = subprocess.run(["clang++", "-m64", *host64.COMMON, "-Xclang", "-ast-dump", rel], capture_output=True, text=True, cwd=ROOT)
        L = r.stdout.splitlines()
        got = []
        for i, l in enumerate(L):
            if "<IntegralToPointer>" not in l or ("CStyleCastExpr" not in l and "CXXReinterpretCastExpr" not in l):
                continue
            j, arith = i + 1, ""
            while j < len(L) and re.search(r"-(ImplicitCastExpr|ParenExpr) ", L[j]):
                j += 1
            if j < len(L) and re.search(r"-BinaryOperator .*'[+-]'$", L[j]):    # (T *)(this->m_0 + 4): the left term
                j, arith = j + 1, "+"
                while j < len(L) and re.search(r"-(ImplicitCastExpr|ParenExpr) ", L[j]):
                    j += 1
            if j + 1 < len(L) and "MemberExpr" in L[j]:
                m = re.search(r"lvalue (->|\.)(\w+) ", L[j])
                t = TY.findall(L[j + 1])
                if m and t:
                    got.append((t[0].split("':'")[0].rstrip(" *").split("::")[-1], m.group(2) + arith, rel))
        return got
    from concurrent.futures import ThreadPoolExecutor
    with ThreadPoolExecutor(min(4, host64.JOBS)) as ex:
        for got in ex.map(one, files):
            for s, mem, rel in got:
                out[s].add(mem)
    return out


def classify():
    t0 = time.time()
    diff = layouts()
    t1 = time.time()
    body = bodies(diff)
    poly = {n.split("::")[-1] for n, (b, _) in body.items() if re.search(r"\bvirtual\b", b)}
    changed = True
    while changed:      # a class with a polymorphic base is polymorphic
        changed = False
        for n, (b, bases) in body.items():
            s = n.split("::")[-1]
            if s not in poly and any(x in poly for x in bases):
                poly.add(s)
                changed = True
    sizeof, recast = source_evidence()
    t2 = time.time()
    slot = slots()
    t3 = time.time()
    rows = []
    for name, d in sorted(diff.items()):
        s = name.split("::")[-1]
        ev = []
        if HINT.search(s) or HINT.search(Path(d["header"]).stem):
            ev.append("name")
        if sizeof.get(s):
            ev.append(f"sizeof={sizeof[s]}")
        if recast.get(s):
            ev.append(f"recast={recast[s]}")
        if NWRES.search(name):
            ev.append("nwres")
        live = any(re.search(r"\(\*\)|vptr|vtable|alloc|owner|listener|ops\b|task|callback|handle", f, re.I) for f in d["ptr_fields"])
        if s in slot:
            cls = "ptr-slot"
            ev.append("slot=" + ",".join(sorted(slot[s])))
        elif s in poly:
            cls = "runtime-poly"
        elif "nwres" in ev and d["ptr_fields"]:
            cls = "overlay"
        elif d["ptr_fields"] and not live and ("name" in ev and (sizeof.get(s) or recast.get(s)) or recast.get(s)):
            cls = "overlay"
        elif d["ptr_fields"] and "name" in ev and not live:
            cls = "overlay?"
        else:
            cls = "runtime"
        rows.append((name, d["header"], d["sz32"], d["sz64"], len(d["ptr_fields"]), cls, " ".join(ev) or "-",
                     "; ".join(d["ptr_fields"][:3])))
    # a struct whose pointer sits in a u32 has the same layout on both models: it is not in diff, list it too
    seen = {r[0].split("::")[-1] for r in rows}
    for s in sorted(set(slot) - seen):
        rows.append((s, "-", "-", "-", 0, "ptr-slot", "slot=" + ",".join(sorted(slot[s])), "-"))
    return rows, (t1 - t0, t2 - t1, t3 - t2)


def main(argv):
    out = OUT
    if "--out" in argv:
        out = Path(argv[argv.index("--out") + 1])
    rows, (ta, tb, tc) = classify()
    if argv[:1] == ["check"]:
        old = {}
        if OUT.exists():
            for line in OUT.read_text().splitlines()[1:]:
                f = line.split("\t")
                old[f[0]] = f
        bad = [r for r in rows if r[0] in old and old[r[0]][5] == "overlay" and r[4] > int(old[r[0]][4])]
        for r in bad:
            print(f"FAIL lp64overlay: {r[0]} ({r[1]}) is laid over file bytes and gained pointer fields: {r[7]}")
        print(f"lp64overlay check: {len(bad)} overlay structs gained pointers")
        return 1 if bad else 0
    out.write_text("name\theader\tsz32\tsz64\tptr_fields\tclass\tevidence\tptrs\n" +
                   "".join("\t".join(map(str, r)) + "\n" for r in rows))
    c = collections.Counter(r[5] for r in rows)
    print(f"lp64overlay: {len(rows)} structs differ; " + " ".join(f"{k}={v}" for k, v in sorted(c.items())) +
          f"; layout {ta:.1f} s, evidence {tb:.1f} s, slots {tc:.1f} s -> {out.relative_to(ROOT) if out.is_relative_to(ROOT) else out}")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
