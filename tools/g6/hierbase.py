"""hierbase: write the RTTI class hierarchy into the shared class headers (g6t279).

  python3 -I tools/g6/hierbase.py plan  [--only CLASS,...] [--why]   # what would change, rejects counted by reason
  python3 -I tools/g6/hierbase.py apply [--only CLASS,...] [--drop FILE]  # rewrite headers (clang-verified layout)
  config/g6/hierbase_skip.txt: classes never rewritten (a best draft got worse)
  python3 -I tools/g6/hierbase.py unify [--write]   # g6t925: slot families of RTTI-only primary bases take the longest
                                                    # parameter list two classes declare (whole family or nothing)

config/g6/classgraph.json (classgraph.py: the game's own RTTI) names each Unk class's bases with their offsets.
A class whose header declares no base gets its known non-virtual bases (offset order, a contiguous prefix
whose classes have headers) as ': public B' (secondary bases at their RTTI offsets too). The derived body is
rewritten so the layout does not move:
  - members inside a base's region go: unk_ pads (split at the region end), named members only when the base
    has the same name at the same offset (else the class is rejected);
  - virtual slots below the base's slot count stay only as overrides (same declaration as the base's slot,
    a destructor over a destructor); a slot the base names differently rejects the class;
  - the base header is #included.
Every rewritten header is laid out by clang --target=arm-none-eabi (the armcc model, as host64 layout): each
kept member at its old offset, the same sizeof, each base at its RTTI offset; else the header is restored.
Users are then judged by gate.py quick (armcc, both games). Layouts cached by header-closure hash.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import json
import os
import re
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from collections import Counter
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import timing  # noqa: E402

CACHE = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "hierbase"
CLANG = ["clang++", "--target=arm-none-eabi", "-mfloat-abi=soft", "-std=gnu++98", "-fsyntax-only", "-w",
         "-ferror-limit=5", "-Xclang", "-fdump-record-layouts-complete", "-I", "include", "-include", "types.h",
         "-DGAME_VERSION=0", "-D__packed=__attribute__((packed))", "-D__softfp=", "-D__irq="]
DECL = re.compile(r'^(class|struct) (\w+)\s*(:[^{;]*)?\{', re.M)
SLOT = re.compile(r'//\s*slots? ([\d,]+)')
PAD = re.compile(r'^\s*u8 (unk_?[0-9A-Fa-fx]+)\[(0x[0-9A-Fa-f]+|\d+)\];')


def headers():
    out = {}
    for p in sorted((ROOT / "include").rglob("*.h")):
        out.setdefault(p.stem, p)
    return out


def body_span(text, name):
    """(decl match, body start, index of the closing brace) of class NAME in TEXT, or None."""
    m = re.search(r'^(class|struct) ' + re.escape(name) + r'\s*(:[^{;]*)?\{', text, re.M)
    if not m:
        return None
    d, i = 1, m.end()
    while i < len(text) and d:
        d += {"{": 1, "}": -1}.get(text[i], 0)
        i += 1
    return m, m.end(), i - 1


_inc = re.compile(r'^\s*#\s*include\s*"([^"]+)"', re.M)


def closure_text(hdr, seen=None):
    seen = set() if seen is None else seen
    if hdr in seen or not hdr.is_file():
        return ""
    seen.add(hdr)
    t = hdr.read_text(errors="replace")
    out = [t]
    for i in _inc.findall(t):
        for b in (hdr.parent, ROOT / "include"):
            if (b / i).is_file():
                out.append(closure_text((b / i).resolve(), seen))
                break
    return "\n".join(out)


def layout(hdr):
    """{class: (size, dsize, [(off, depth, text)])} of every record clang lays out for HDR (cached)."""
    rel = str(Path(hdr).relative_to(ROOT))
    key = hashlib.sha1((rel + "\0" + closure_text(Path(hdr))).encode()).hexdigest()
    ck = CACHE / (key + ".json")
    if ck.exists():
        return json.loads(ck.read_text())
    src = '#include "%s"\n' % rel
    for n in DECL.findall(Path(hdr).read_text(errors="replace")):
        src += "static int sz_%s = sizeof(%s);\n" % (n[1], n[1])
    r = subprocess.run(CLANG + ["-x", "c++", "-"], input=src, capture_output=True, text=True, cwd=ROOT)
    out = {"__error__": r.stderr[:600]} if r.returncode else {}
    for blk in r.stdout.split("*** Dumping AST Record Layout")[1:]:
        ls = blk.strip("\n").splitlines()
        h = re.match(r"\s*\d+ \| (?:struct|class|union) (\S+)", ls[0])
        if not h:
            continue
        fl = []
        for l in ls[1:]:
            m = re.match(r"\s*(\d+)(?::[\d\-]+)? \|( +)(\S.*)", l)
            if m:
                fl.append([int(m[1]), (len(m[2]) - 1) // 2, m[3].rstrip()])
        s = re.search(r"sizeof=(\d+), dsize=(\d+)", blk)
        out[h[1]] = [int(s[1]), int(s[2]), fl]
    CACHE.mkdir(parents=True, exist_ok=True)
    ck.write_text(json.dumps(out))
    return out


def norm(line, name):
    l = re.sub(r"\s*=\s*0\s*;", ";", line.split("//")[0].strip())
    if "~" in l:
        return "~"
    return re.sub(r"\s+", " ", l.replace(name, "@"))


DECL_RX = re.compile(r'^(virtual [\w:]+[ \*&]+\w+)\((.*)\);$')


def params_prefix(a, b):
    """g6t925: declaration a (normalised) is b with fewer trailing parameters (same return type and name).
    typeinfer's slot parameters are per-class lower bounds (registers read before written); overriders of one slot
    cannot differ, so the longest list of the slot family is the better bound for every class of it."""
    ma, mb = DECL_RX.match(a or ""), DECL_RX.match(b or "")
    if not ma or not mb or ma.group(1) != mb.group(1) or "@" in a + b:
        return False
    pa = [x.strip() for x in ma.group(2).split(",") if x.strip()]
    pb = [x.strip() for x in mb.group(2).split(",") if x.strip()]
    return len(pa) < len(pb) and pb[:len(pa)] == pa


def slots_of(text, name, hdrs, depth=0):
    """{slot: normalized declaration} of class NAME declared in TEXT, through its first declared base."""
    sp = body_span(text, name)
    if not sp or depth > 8:
        return None
    m, a, b = sp
    out = {}
    if m.group(2):
        first = re.findall(r'(\w+)\s*(?:,|\Z)', m.group(2).strip())[:1]
        for bn in first:
            if bn in hdrs:
                s = slots_of(hdrs[bn].read_text(errors="replace"), bn, hdrs, depth + 1)
                if s is None:
                    return None
                out.update(s)
    for line in text[a:b].splitlines():
        if "virtual" in line:
            sm = SLOT.search(line)
            n = norm(line, name)
            if sm:
                ss = [int(s) for s in sm.group(1).split(",") if s]
            else:   # no slot comment: an override of an inherited slot, else the next slot(s) in order
                same = [k for k, v in out.items() if v == n]
                nxt = max(out) + 1 if out else 0
                ss = same or ([nxt, nxt + 1] if n == "~" else [nxt])
            for s in ss:
                out[s] = n
    return out


def member_name(line):
    l = line.split("//")[0].strip()
    if not l.endswith(";") or "(" in l or l.startswith(("typedef", "friend", "enum", "static", "using")):
        return None
    m = re.search(r'(\w+)\s*(\[[^\]]*\]\s*)*;\Z', l)
    return m.group(1) if m else None


def top_names(fl):
    out = {}
    for off, dep, t in fl:
        if dep == 1:
            n = re.search(r"(\w+)\Z", t)
            if n:
                out[n.group(1)] = off
    return out


def plan_one(cls, info, hdrs, lay):
    """((new header text, bases used), None) or (None, reason)."""
    hp = hdrs.get(cls)
    if not hp:
        return None, "no_header"
    text = hp.read_text(errors="replace")
    sp = body_span(text, cls)
    if not sp:
        return None, "no_decl"
    m, a, b = sp
    bl = sorted(info["bases"], key=lambda x: x["off"])
    extra = 0   # g6t358: header already declares bases: only RTTI-only interfaces after them may be added
    if m.group(2):
        have = re.findall(r'(?:public|private|protected)?\s*(\w+)\s*(?:,|$)', m.group(2)[1:].strip())
        known = [x for x in bl if x["cls"] and x["cls"] in hdrs]
        add = [x for x in known[len(have):] if x["cls"].startswith("Unk_iface_")]
        if [x["cls"] for x in known[:len(have)]] != have or not add or len(have) + len(add) != len(known):
            return None, "has_base"
        extra = len(have)
    if not bl:
        return None, "no_rtti_base"
    if any(x["virtual"] for x in bl):
        return None, "virtual_base"
    use = []
    for x in bl:
        if not x["cls"] or x["cls"] not in hdrs or x["cls"] == cls:
            break
        use.append(x)
    if not use:
        return None, "base_no_header" if bl[0]["cls"] else "base_unknown"
    if extra and len(use) <= extra:
        return None, "has_base"
    if use[0]["off"] != 0:
        return None, "first_base_off"
    L = lay.get(str(hp))
    if not L or cls not in L:
        return None, "derived_layout"
    doff = top_names(L[cls][2])
    regions = []
    for x in use:
        BL = lay.get(str(hdrs[x["cls"]]))
        if not BL or x["cls"] not in BL:
            return None, "base_layout"
        bsz, bds, bf = BL[x["cls"]]
        names = {}
        for off, dep, t in bf:
            nm = re.search(r"(\w+)\Z", t)
            if nm and "vtable pointer" not in t:
                names.setdefault(nm.group(1), set()).add(off + x["off"])
        regions.append((x["off"], x["off"] + bds, names, x["cls"]))
    for r0, r1 in zip(regions, regions[1:]):
        if r0[1] > r1[0]:
            DETAIL[cls] = "%s ends +0x%x, %s starts +0x%x" % (r0[3], r0[1], r1[3], r1[0])
            return None, "bases_overlap"
    bslots = {} if extra else slots_of(rd(hdrs[use[0]["cls"]]), use[0]["cls"], hdrs)
    if bslots is None:
        return None, "base_slots_unparsed"
    nb = max(bslots) + 1 if bslots else 0
    if bslots and sorted(bslots) != list(range(nb)):
        return None, "base_slots_gap"
    if extra:   # the declared bases stay as they are: only the new interface regions are carved out of the body
        regions = regions[extra:]
    out, at = [], 0
    for line in text[a:b].splitlines(keepends=True):
        if "virtual" in line and extra:
            out.append(line)
            continue
        if "virtual" in line:
            sm = SLOT.search(line)
            if sm:
                ss = [int(s) for s in sm.group(1).split(",") if s]
            else:       # g6t1358: no slot comment: the next slot(s) in declaration order, as slots_of counts them
                ss = [at, at + 1] if "~" in line else [at]
            at = max(ss) + (2 if "~" in line and len(ss) == 1 else 1)
            if all(s >= nb for s in ss):
                out.append(line)
                continue
            if any(s >= nb for s in ss):
                return None, "slot_straddles"
            n = norm(line, cls)
            if all(bslots.get(s) == n for s in ss):
                out.append(line)
                continue
            if os.environ.get("HB_UNIFY", "1") == "1" and len(ss) == 1 and params_prefix(n, bslots.get(ss[0])):
                # g6t925: the base (slot family) declares more parameters: this class's lower bound is extended
                out.append("    %s  // slot %d (parameters: lower bound of the slot family)\n" % (bslots[ss[0]], ss[0]))
                continue
            brow = [bslots.get(s) for s in ss]
            if len(ss) == 1 and re.search(r"\bvf%d\(" % ss[0], n) and brow[0] and brow[0] != "~" and "@" not in brow[0] and n.count(",") + ("()" not in n) <= brow[0].count(",") + ("()" not in brow[0]):
                # g6t1358: typeinfer's placeholder name; an overrider has the declaration of the slot it overrides.
                # Not when this class reads more parameters: then the base's list is too short (drafts pass them: 0x00362740)
                out.append("    %s  // slot %d (as the base declares it; read from this class's code: %s)\n" % (brow[0], ss[0], n[8:-1]))
                continue
            DETAIL[cls] = "slot %s: %s | base %s: %s" % (ss, n, use[0]["cls"], [bslots.get(s) for s in ss])
            return None, "slot_differs"
        pm = PAD.match(line)
        nm = member_name(line)
        if nm is None:
            out.append(line)
            continue
        off = doff.get(nm)
        if off is None:
            DETAIL[cls] = line.strip()
            return None, "member_offset_unknown"
        reg = None
        for r in regions:
            if r[0] <= off < r[1]:
                reg = r
        if reg is None and pm:
            size = int(pm.group(2), 0)
            reg2 = None
            for r in regions:
                if off < r[0] < off + size:
                    reg2 = r
                    break
            if reg2:   # a pad running into a secondary base: keep the parts outside it
                out.append("    u8 unk_%x[0x%x];\n" % (off, reg2[0] - off))
                if off + size > reg2[1]:
                    out.append("    u8 unk_%x[0x%x];\n" % (reg2[1], off + size - reg2[1]))
                continue
        if reg is None:
            out.append(line)
            continue
        if pm:
            end = off + int(pm.group(2), 0)
            if end > reg[1]:
                out.append("    u8 unk_%x[0x%x];\n" % (reg[1], end - reg[1]))
            continue
        if off in reg[2].get(nm, ()):
            continue
        if off == reg[0] > 0 and VPTRM.match(line) and any(o == 0 and "vtable pointer" in t for o, d, t in lay[str(hdrs[reg[3]])][reg[3]][2]):
            continue   # g6t358: typeinfer's word at an interface's offset is that interface's vptr (ctor store)
        DETAIL[cls] = "+0x%x %s in %s" % (off, line.strip(), reg[3])
        return None, "member_in_base"
    bases = ", ".join("public " + x["cls"] for x in use[extra:])
    new = text[:m.start()] + m.group(0)[:-1].rstrip() + (", " if extra else " : ") + bases + " {" + "".join(out) + text[b:]
    incs = ""
    for x in use[extra:]:
        inc = os.path.relpath(hdrs[x["cls"]], ROOT / "include")
        if '"%s"' % inc not in new:
            incs += '#include "%s"\n' % inc
    if incs:
        im = list(re.finditer(r'^#include .*\n', new, re.M))
        at = im[-1].end() if im else new.index("\n", new.index("#define")) + 1
        new = new[:at] + incs + new[at:]
    return (new, use), None


DETAIL = {}     # class -> what the reason is about (g6t1358; plan --why prints it)


PRIM_MARK = "// hierbase (g6t925): primary base known only from RTTI"


def slot_lines(text, name):
    """{slot: (normalised declaration, position, line)} of the single-slot virtual lines of class NAME"""
    sp = body_span(text, name)
    out = {}
    if not sp:
        return out
    pos = sp[1]
    for line in text[sp[1]:sp[2]].splitlines(keepends=True):
        sm = SLOT.search(line) if "virtual" in line else None
        if sm:
            ss = [int(s) for s in sm.group(1).split(",") if s]
            if len(ss) == 1:
                out[ss[0]] = (norm(line, name), pos, line)
        pos += len(line)
    return out


def unify(write):
    """g6t925 'unify' mode: the slot families of the RTTI-only primary bases add_prims wrote. A base slot takes a longer
    parameter list when two classes of the family declare it, it has no float parameters and every based derived
    declaration is a prefix of it; the derived lines follow (an override with fewer parameters would hide the base
    slot and add a vtable entry, so a family is rewritten whole or not at all: any user source that stops compiling
    under clang restores its family). Then 'apply' can base the classes that declared the longer list."""
    t0 = time.time()
    g = json.load(open(ROOT / "config" / "g6" / "classgraph.json"))
    hdrs = headers()
    fams = {}
    for c, e in g.items():
        x = next((x for x in e["bases"] if x["off"] == 0 and not x["virtual"]), None)
        if not x or c not in hdrs or not x.get("rtti"):
            continue
        n = iface_name(x["rtti"])
        if n in hdrs and hdrs[n].read_text(errors="replace").startswith(PRIM_MARK):
            fams.setdefault(n, []).append(c)
    out, st = {}, Counter()
    for n, cs in sorted(fams.items()):
        btext = hdrs[n].read_text(errors="replace")
        bsl = slot_lines(btext, n)
        based, decl = [], {}
        for c in cs:
            t = hdrs[c].read_text(errors="replace")
            sp = body_span(t, c)
            if not sp:
                continue
            isb = bool(sp[0].group(2)) and re.search(r"public %s\b" % re.escape(n), sp[0].group(2)) is not None
            if sp[0].group(2) and not isb:
                continue
            sl = slot_lines(t, c)
            if isb:
                based.append((c, t, sl))
            for i, (d, pos, line) in sl.items():
                decl.setdefault(i, []).append((d, isb))
        edits = {}
        for i, (cur, pos, line) in bsl.items():
            best, cnt = cur, Counter(d for d, isb in decl.get(i, []))
            for d, isb in decl.get(i, []):
                if params_prefix(best, d) and cnt[d] >= 2 and not re.search(r"\bf(32|64)\b", d):
                    best = d
            if best == cur:
                continue
            if not all(d == best or params_prefix(d, best) for d, isb in decl[i] if isb):
                st["slot_conflict"] += 1
                continue
            edits[i] = best
        if not edits:
            continue
        files, nb = {}, btext
        for i in sorted(edits, key=lambda i: -bsl[i][1]):
            cur, pos, line = bsl[i]
            pure = " = 0" if re.search(r"=\s*0\s*;", line) else ""
            nb = nb[:pos] + "    %s%s;  // slot %d\n" % (edits[i][:-1], pure, i) + nb[pos + len(line):]
        files[hdrs[n]] = nb
        for c, t, sl in based:
            nt = t
            for i in sorted((i for i in edits if i in sl), key=lambda i: -sl[i][1]):
                if sl[i][0] != edits[i]:
                    d, pos, line = sl[i]
                    nt = nt[:pos] + "    %s  // slot %d (parameters: lower bound of the slot family)\n" % (edits[i], i) + nt[pos + len(line):]
                    st["derived_lines"] += 1
            if nt != t:
                files[hdrs[c]] = nt
        out[n] = files
        st["families"] += 1
        st["base_slots"] += len(edits)
        st["derived_headers"] += len(files) - 1
    print("unify plan:", dict(st), "(%.1f s)" % (time.time() - t0))
    if not write or not out:
        return
    import gate
    graph = gate.includes_graph()
    fam_of = {str(p.relative_to(ROOT)): n for n, files in out.items() for p in files}
    users = sorted(s for s, inc in graph.items() if inc & set(fam_of))
    base = [x for x in CLANG if x not in ("-Xclang", "-fdump-record-layouts-complete")]

    def fails():
        with ThreadPoolExecutor(max_workers=4) as ex:
            return {s for s, rc in ex.map(lambda s: (s, subprocess.run(base + [s], capture_output=True, text=True, cwd=ROOT).returncode), users) if rc}
    before = fails()
    olds = {n: {p: p.read_text(errors="replace") for p in files} for n, files in out.items()}
    for files in out.values():
        for p, new in files.items():
            p.write_text(new)
    blame = {fam_of[h] for s in fails() - before for h in graph[s] if h in fam_of}
    for n in blame:
        for p, old in olds[n].items():
            p.write_text(old)
    print("unify: %d user sources compiled, families restored for new errors: %s; %d files written (%.1f s)" % (
        len(users), sorted(blame), sum(len(f) for n, f in out.items() if n not in blame), time.time() - t0))
    log_time("hierbase_unify", time.time() - t0, len(out) - len(blame))


WHY = []   # g6t364: reject details (HB_WHY=1 prints them)


def verify(cls, hp, old, use):
    """None when the new header keeps every old member offset and the sizeof, each base at its RTTI offset."""
    L = layout(hp)
    if "__error__" in L or cls not in L:
        return "compile"
    sz, ds, fl = L[cls]
    b0 = L.get(use[0]["cls"]) if use else None
    if sz != old[0] and b0 and old[0] < b0[0] and sz == b0[0]:
        pass   # g6t364: the old header was a stub smaller than its own primary base: the base's sizeof is the truth
    elif sz != old[0]:
        WHY.append((cls, "sizeof", old[0], sz, [(x["cls"], x["off"]) for x in use]))
        return "sizeof"
    oldoff = top_names(old[2])
    for off, dep, t in fl:
        if dep != 1:
            continue
        bm = re.match(r"(?:class|struct) (\w+) \((?:primary )?base\)", t)
        if bm:
            want = [x["off"] for x in use if x["cls"] == bm.group(1)]
            if want != [off]:
                WHY.append((cls, "base_off", bm.group(1), want, off))
                return "base_off"
            continue
        n = re.search(r"(\w+)\Z", t)
        if n and n.group(1) in oldoff and oldoff[n.group(1)] != off:
            return "moved"
    return None


def users_compile(good, hdrs, olds):
    """clang (arm-none-eabi, syntax only) on every source that includes a rewritten header; a class whose
    header is in the closure of a failing source is restored, until every user compiles."""
    import gate
    graph = gate.includes_graph()
    rel = {str(hdrs[c].relative_to(ROOT)): c for c in good}
    users = sorted(s for s, inc in graph.items() if inc & set(rel))
    base = [x for x in CLANG if x not in ("-Xclang", "-fdump-record-layouts-complete")]
    good, restored = set(good), 0

    def comp(src):
        return src, subprocess.run(base + [src], capture_output=True, text=True, cwd=ROOT).returncode

    todo = users
    while todo:
        with ThreadPoolExecutor(max_workers=len(os.sched_getaffinity(0))) as ex:
            fails = [s for s, rc in ex.map(comp, todo) if rc]
        blame = set()
        for s in fails:
            blame |= {rel[h] for h in graph[s] if h in rel and rel[h] in good}
        if not blame:
            if fails:
                print("users failing with no rewritten header to blame:", fails[:5])
            break
        for c in blame:
            hdrs[c].write_text(olds[c][0])
            good.discard(c)
            restored += 1
        todo = fails
    return sorted(good), len(users), restored


def log_time(step, secs, n):
    timing.log(step, secs, time.process_time(), n)


IFDIR = ROOT / "include" / "iface"
VPTRM = re.compile(r'^\s*(?:u32|s32|int|unsigned int|void\s*\*)\s*m_[0-9A-Fa-fx]+;')


PENDING = {}   # g6t925: header texts planned but not yet on disk (RTTI-only bases)


def rd(p):
    return PENDING[str(p)] if str(p) in PENDING else Path(p).read_text(errors="replace")


def iface_name(rtti):
    return "Unk_iface_" + re.sub(r"\W+", "_", rtti.replace("::", "_")).strip("_")


def iface_text(name, rtti, nslot):
    g = "INCLUDE_IFACE_%s_H" % name.upper()
    slots = "".join("    virtual void vf%d(); // slot %d\n" % (i, i) for i in range(nslot))
    return ("// hierbase (g6t358): secondary base known only from RTTI (%s): an interface, its vptr only (4 bytes),\n"
            "// %d slots from the derived classes' secondary vtables; no data members known. Shared by every class using it.\n"
            "#ifndef %s\n#define %s\n\n#include \"types.h\"\n\nclass %s {\npublic:\n%s};\n\n#endif\n"
            % (rtti, nslot, g, g, name, slots))


def add_ifaces(g, cand, hdrs, lay):
    """g6t350/g6t358: a secondary base (offset > 0) the RTTI names but no class/header covers (listener/callback
    interfaces) gets a shared vptr-only interface class include/iface/Unk_iface_<rtti>.h with the slot count of the
    derived secondary vtable at that offset (all users must agree). Edits g's base entries in memory (cls set);
    returns {name: (path, text)} of the interface headers (written by apply only when a kept class uses them)."""
    want = {}
    for c in cand:
        sec = {s["off"]: s.get("nslot") for s in g[c].get("secondary", [])}
        for x in g[c]["bases"]:
            if x["off"] > 0 and not x["cls"] and x.get("rtti") and not x["virtual"] and sec.get(x["off"]):
                want.setdefault(x["rtti"], set()).add(sec[x["off"]])
    out = {}
    for rtti, ns in want.items():
        name = iface_name(rtti)
        if len(ns) != 1 or (name in hdrs and not str(hdrs[name]).startswith(str(IFDIR))):
            continue
        p = IFDIR / (name + ".h")
        out[name] = (p, iface_text(name, rtti, ns.pop()))
        hdrs[name] = p
        if not p.exists():
            PENDING[str(p)] = out[name][1]   # g6t925: readable by plan_one before apply writes it
        lay[str(p)] = {name: (4, 4, [(0, 1, "vtable pointer")])}
    for c in cand:
        for x in g[c]["bases"]:
            if x["off"] > 0 and not x["cls"] and x.get("rtti") and iface_name(x["rtti"]) in out:
                x["cls"] = iface_name(x["rtti"])
    return out


def add_prims(g, cand, hdrs, lay):
    """g6t925: a PRIMARY base (offset 0) the RTTI names but no vtable of the game carries (an abstract class: armcc
    stores no vptr for it, so the binary keeps only its type_info) gets a shared header include/iface/Unk_iface_<rtti>.h:
    vptr only, the slot count config/g6/fhier.json bounds from its derived classes (evidence shared / uniform /
    secondary only: something must say the base is polymorphic), each slot declared as most derived headers declare it,
    '= 0' when no derived class inherits an implementation of the base in that slot (fhier impl). A destructor slot
    needs one pure slot beside it (an abstract base with an inline empty destructor adds no vptr store to the derived
    destructors; a concrete one would). Data members stay in the derived classes for now.
    Edits g's base entries in memory (cls set); returns {name: (path, text)} like add_ifaces."""
    fj = ROOT / "config" / "g6" / "fhier.json"
    if not fj.exists():
        return {}
    F = json.load(open(fj))["classes"]
    users = {}
    for c in cand:
        x = next((x for x in g[c]["bases"] if x["off"] == 0 and not x["virtual"]), None)
        f = F.get(x["rtti"]) if x and not x["cls"] and x.get("rtti") else None
        if f and "vtable" not in f and f["nslot"] > 0 and f["evidence"] in ("shared", "uniform", "secondary"):
            users.setdefault(x["rtti"], []).append(c)
    out = {}
    st = Counter()
    for rtti, cs in sorted(users.items()):
        name = iface_name(rtti)
        if name in hdrs:
            if str(hdrs[name]).startswith(str(IFDIR)):
                out[name] = None   # written by an earlier run (or as a secondary interface): used as it is
                lay.setdefault(str(hdrs[name]), {name: (4, 4, [(0, 1, "vtable pointer")])})
            else:
                st["name_taken"] += 1
            continue
        n = F[rtti]["nslot"]
        votes = [Counter() for _ in range(n)]
        raw = {}
        impl = [False] * n
        for c in cs:
            fs = F.get(g[c]["rtti"], {}).get("slots", [])
            for i in range(min(n, len(fs))):
                impl[i] = impl[i] or fs[i].split("|")[1] == rtti
            if c not in hdrs:
                continue
            text = hdrs[c].read_text(errors="replace")
            sp = body_span(text, c)
            if not sp or sp[0].group(2):
                continue
            for line in text[sp[1]:sp[2]].splitlines():
                sm = SLOT.search(line) if "virtual" in line else None
                if not sm:
                    continue
                k = norm(line, c)
                for s in sm.group(1).split(","):
                    if s and int(s) < n:
                        votes[int(s)][k] += 1
                        raw.setdefault((int(s), k), re.sub(r"\s*(=\s*0\s*)?;\s*\Z", "", line.split("//")[0].strip()))
        if any(not v for v in votes):
            st["slot_never_declared"] += 1
            continue
        win = [v.most_common(1)[0][0] for v in votes]
        for i, v in enumerate(votes):   # a longer parameter list two classes declare (no float parameters: typeinfer's
            for d in v:                 # VFP lower bounds are unchecked) that every other declaration is a prefix of
                if (d != win[i] and params_prefix(win[i], d) and v[d] >= 2 and not re.search(r"\bf(32|64)\b", d)
                        and all(x == d or params_prefix(x, d) for x in v)):
                    win[i] = d
        pure = [not impl[i] and win[i] != "~" for i in range(n)]
        if "~" in win and not any(pure):
            st["dtor_without_pure_slot"] += 1
            continue
        lines, i = [], 0
        while i < n:
            if win[i] == "~":
                j = i + 1 if i + 1 < n and win[i + 1] == "~" else i
                lines.append("    virtual ~%s() {}  // slots %s\n" % (name, ",".join(str(k) for k in range(i, j + 1))))
                i = j + 1
                continue
            lines.append("    %s%s;  // slot %d\n" % (raw[(i, win[i])], " = 0" if pure[i] else "", i))
            i += 1
        gd = "INCLUDE_IFACE_%s_H" % name.upper()
        text = ("// hierbase (g6t925): primary base known only from RTTI (%s). No vtable of its own in the game (armcc\n"
                "// stores no vptr for an abstract base), so its %d slots are the smallest vtable of its %d derived classes\n"
                "// (tools/g6/fhier.py, evidence: %s); each slot is declared as most derived headers declare it, '= 0' where\n"
                "// no derived class inherits the base's own function. Data members are still declared in the derived classes.\n"
                "#ifndef %s\n#define %s\n\n#include \"types.h\"\n\nclass %s {\npublic:\n%s};\n\n#endif\n"
                % (rtti, n, len(cs), F[rtti]["evidence"], gd, gd, name, "".join(lines)))
        p = IFDIR / (name + ".h")
        out[name] = (p, text)
        hdrs[name] = p
        PENDING[str(p)] = text
        lay[str(p)] = {name: (4, 4, [(0, 1, "vtable pointer")])}
    for c in cand:
        for x in g[c]["bases"]:
            if x["off"] == 0 and not x["cls"] and x.get("rtti") and iface_name(x["rtti"]) in out:
                x["cls"] = iface_name(x["rtti"])
    print("primary RTTI-only bases: %d with derived headers, %d headers planned, skipped %s" % (
        len(users), sum(1 for v in out.values() if v), dict(st)))
    return {k: v for k, v in out.items() if v}


def grow_bases(g, cand, hdrs, lay):
    """g6t364: a base whose header is shorter than the gap to the next base the RTTI places after it (a stub
    base: vptr-only listener, 4-byte ProcBase) gets a tail pad up to that offset, so the next base lands at its
    RTTI offset (13 base_off rejects of g6t358).  The smallest gap over all derived classes is used; every other
    header naming the base is laid out again and must keep each class's sizeof and member offsets, else the base
    header is restored.  Returns {base: (path, old text)} of the grown bases."""
    want = {}
    for c in cand:
        if c not in hdrs:
            continue
        bl = sorted(g[c]["bases"], key=lambda x: x["off"])
        for x, y in zip(bl, bl[1:]):
            if not x["cls"] or not y["cls"] or x["cls"] not in hdrs or y["cls"] not in hdrs or x["virtual"] or y["virtual"]:
                break
            BL = lay.get(str(hdrs[x["cls"]]), {}).get(x["cls"])
            if not BL or str(hdrs[x["cls"]]).startswith(str(IFDIR)):
                break
            gap = y["off"] - x["off"]
            if BL[1] < gap:
                want[x["cls"]] = min(want.get(x["cls"], gap), gap)
    grown = {}
    if not want:
        return grown
    users = {b: [] for b in want}
    pat = re.compile(r"\b(%s)\b" % "|".join(map(re.escape, want)))
    for p in set(hdrs.values()):
        if p.exists():
            for b in set(pat.findall(p.read_text(errors="replace"))):
                if p != hdrs[b]:
                    users[b].append(p)
    for b, gap in sorted(want.items()):
        hp = hdrs[b]
        old = hp.read_text(errors="replace")
        sp = body_span(old, b)
        L0 = lay.get(str(hp), {}).get(b)
        if not sp or not L0:
            continue
        before = {str(p): layout(p) for p in users[b]}
        utext = {str(p): p.read_text(errors="replace") for p in users[b]}
        ok = True
        for p in users[b]:   # classes deriving from b at 0: their pads over [old dsize, gap) are now b's tail
            t = utext[str(p)]
            for k, v in before[str(p)].items():
                if k == "__error__" or not any(dep == 1 and off == 0 and re.match(r"(?:class|struct) %s \(primary base\)" % re.escape(b), tx)
                                              for off, dep, tx in v[2]):
                    continue
                ks = body_span(t, k)
                if not ks:
                    continue
                doff = top_names(v[2])
                out = []
                for line in t[ks[1]:ks[2]].splitlines(keepends=True):
                    nm = member_name(line)
                    off = doff.get(nm) if nm else None
                    if off is None or not (L0[1] <= off < gap):
                        out.append(line)
                        continue
                    pm = PAD.match(line)
                    if not pm:
                        ok = False
                        break
                    end = off + int(pm.group(2), 0)
                    if end > gap:
                        out.append("    u8 unk_%x[0x%x];\n" % (gap, end - gap))
                t = t[:ks[1]] + "".join(out) + t[ks[2]:]
            if not ok:
                break
            p.write_text(t)
        new = old[:sp[2]] + "    u8 unk_%x[0x%x];   // g6t364: up to the next base's RTTI offset\n" % (L0[1], gap - L0[1]) + old[sp[2]:]
        hp.write_text(new)
        L1 = layout(hp)
        ok = ok and b in L1 and L1[b][1] == gap
        for p in users[b]:
            if not ok:
                break
            a1 = layout(p)
            for k, v in before[str(p)].items():
                if k == b or k == "__error__" or k not in a1:
                    continue
                o0 = {n: o for n, o in top_names(v[2]).items() if not (L0[1] <= o < gap)}
                o1 = top_names(a1[k][2])
                if v[0] != a1[k][0] or any(o1.get(n) != o for n, o in o0.items()):
                    ok = False
                    break
        if os.environ.get("HB_WHY") == "1":
            print("  grow", b, "dsize 0x%x -> 0x%x" % (L0[1], gap), "ok" if ok else "refused", L1.get(b, [0, 0])[:2])
        if ok:
            grown[b] = (hp, old, utext)
            lay[str(hp)] = L1
            for p in users[b]:
                if str(p) in lay:
                    lay[str(p)] = layout(p)
        else:
            hp.write_text(old)
            for p in users[b]:
                p.write_text(utext[str(p)])
    print("grow: %d stub bases wanted a tail pad, %d grown" % (len(want), len(grown)))
    return grown


def main():
    mode = sys.argv[1] if len(sys.argv) > 1 else "plan"
    if mode == "unify":
        return unify("--write" in sys.argv)
    only = set(sys.argv[sys.argv.index("--only") + 1].split(",")) if "--only" in sys.argv else None
    sk = ROOT / "config" / "g6" / "hierbase_skip.txt"
    drop = {l.strip() for l in sk.read_text().splitlines() if l.strip() and not l.startswith("#")} if sk.exists() else set()
    if "--drop" in sys.argv:
        drop |= set(open(sys.argv[sys.argv.index("--drop") + 1]).read().split())
    t0 = time.time()
    g = json.load(open(ROOT / "config" / "g6" / "classgraph.json"))
    hdrs = headers()
    cand = [c for c, v in g.items() if v["bases"] and (only is None or c in only) and c not in drop]
    need = set()
    for c in cand:
        if c in hdrs:
            need.add(hdrs[c])
            for x in g[c]["bases"]:
                if x["cls"] in hdrs:
                    need.add(hdrs[x["cls"]])
    t1 = time.time()
    with ThreadPoolExecutor(max_workers=len(os.sched_getaffinity(0))) as ex:
        lay = dict(zip(map(str, sorted(need)), ex.map(layout, sorted(need))))
    t2 = time.time()
    ifaces = add_ifaces(g, cand, hdrs, lay) if os.environ.get("HB_IFACE", "1") == "1" else {}
    if os.environ.get("HB_PRIM", "1") == "1":
        ifaces.update(add_prims(g, cand, hdrs, lay))
    grown = grow_bases(g, cand, hdrs, lay) if mode == "apply" and os.environ.get("HB_GROW", "1") == "1" else {}
    print("hierbase: %d candidates, %d headers laid out (%.1f s, load %.1f s), %d RTTI-only interface bases" % (
        len(cand), len(need), t2 - t1, t1 - t0, len(ifaces)))
    st = Counter()
    plans = {}
    for c in sorted(cand):
        p, why = plan_one(c, g[c], hdrs, lay)
        if p:
            st["ok"] += 1
            plans[c] = p
        else:
            st[why] += 1
            if "--why" in sys.argv:
                print("  no %s %s  %s  bases %s" % (c, why, DETAIL.get(c, ""), ["+%x %s" % (x["off"], x["cls"] or x.get("rtti") or x) for x in g[c]["bases"]]))
    print("plan:", dict(st.most_common()))
    log_time("hierbase_plan", time.time() - t0, len(plans))
    if mode != "apply":
        for c in list(plans)[:int(os.environ.get("HB_SHOW", "0"))]:
            print(c, [x["cls"] for x in plans[c][1]])
        return
    t3 = time.time()
    used = {x["cls"] for c in plans for x in plans[c][1] if x["cls"] in ifaces}
    wrote = set()
    for n in used:
        p, text = ifaces[n]
        if not p.exists():
            p.parent.mkdir(parents=True, exist_ok=True)
            p.write_text(text)
            wrote.add(n)
    olds = {}
    for c, (new, use) in plans.items():
        hp = hdrs[c]
        olds[c] = (hp.read_text(errors="replace"), lay[str(hp)][c])
        hp.write_text(new)
    with ThreadPoolExecutor(max_workers=len(os.sched_getaffinity(0))) as ex:
        res = dict(zip(plans, ex.map(lambda c: verify(c, hdrs[c], olds[c][1], plans[c][1]), plans)))
    bad = Counter()
    for c, r in res.items():
        if r:
            bad[r] += 1
            hdrs[c].write_text(olds[c][0])
    good = sorted(c for c, r in res.items() if not r)
    t4 = time.time()
    good, nsrc, bad2 = users_compile(good, hdrs, olds)
    keep = {x["cls"] for c in good for x in plans[c][1]}
    for n in (used - keep) & wrote:   # interface header this run wrote and no kept class includes: take it back out
        ifaces[n][0].unlink()           # (g6t364: headers of earlier runs were deleted too)
    for b, (hp, old, utext) in grown.items():   # a grown base no kept class derives from: restored (users too)
        if not any(x["cls"] == b for c in good for x in plans[c][1]):
            hp.write_text(old)
            for p, t in utext.items():
                Path(p).write_text(t)
    print("grow: %d bases kept their tail pad" % sum(1 for b in grown if any(x["cls"] == b for c in good for x in plans[c][1])))
    print("interfaces: %d written, %d used by kept classes" % (len(used), len(used & keep)))
    print("users: %d sources compiled by clang, %d classes restored for user errors (%.1f s)" % (nsrc, bad2, time.time() - t4))
    print("verify: %d good, rejected %s (%.1f s)" % (len(good), dict(bad), time.time() - t3))
    if os.environ.get("HB_WHY") == "1":
        for w in sorted(WHY):
            print("  why", *w)
    CACHE.mkdir(parents=True, exist_ok=True)
    (CACHE / "applied.txt").write_text("\n".join(good) + "\n")
    print("applied list: %s" % (CACHE / "applied.txt"))
    log_time("hierbase_apply", time.time() - t0, len(good))


if __name__ == "__main__":
    main()
