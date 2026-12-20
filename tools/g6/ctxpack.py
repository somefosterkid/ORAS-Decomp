"""ctxpack: everything a worker needs to start on ONE function, in one printout (<= ~3k tokens).

  python -I tools/g6/ctxpack.py WHERE [--chars N] [--full]  # WHERE as match.py show: DllBag:0x0000BCB0, 0x00431FE0

Default output is compact (<= ~4000 characters: best draft first, the asm DIFF of that draft instead of the whole
disassembly, header names + the fields the function touches, one cut sibling, every idiom/flag hint line whole).
--full prints the long form (full disassembly, whole headers, Ghidra draft, 12000 characters).

Sections: the function (unit, scope class, vtable class), its disassembly with v1.4 names
(match.py show), the class header it will use (the header a matched sibling includes), a matched
sibling's source (same machine-code shape, else same vtable class, else the nearest matched
function of the module) with the sibling's WHERE, the callers' names, the Ghidra draft when
cached ($G6_ROOT/cache/ghidra/MODULE/ADDR.c) and the applicable idiom lines of docs/g6/IDIOMS.md
(7: NOP inside the body, 5: leading/trailing NOP, 4: calls operator delete). Each section has a
character budget; every cut says so. Timing in logs/timings.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import bisect
import csv
import os
import re
import struct
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "tools"))
import timing

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
NOP = 0xE1A00000
IDIOM_HEAD = {7: "idiom 7", 5: "idiom 5", 4: "Delete an owned member"}


def cut(text, n, what=""):
    if len(text) <= n:
        return text
    t = text[:n].rsplit("\n", 1)[0]
    return t + f"\n... cut ({len(text) - len(t)} more characters{', ' + what if what else ''})"


def draft_text(path, full):
    t = Path(path).read_text(encoding="utf-8", errors="replace")
    if full:
        return t
    # the Ghidra typedef preamble is the same in every draft: leave it out
    return "\n".join(l for l in t.splitlines() if not l.startswith(("typedef ", "#include", "// Ghidra's names")))


def draft_diff(path, where):
    """the asm diff of a draft against the game: match.py check's word table (None when it does not compile)."""
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools/match.py"), "check", str(path), where],
                       capture_output=True, text=True, cwd=ROOT)
    txt = r.stdout.splitlines()
    at = next((i for i, l in enumerate(txt) if re.match(r"\s*\d+ of \d+ words differ", l)), None)
    if at is None:
        return None
    keep = [l for l in txt[at:] if l.strip()]
    return "-- asm diff of the best draft (game's / draft's; match.py check)\n" + cut("\n".join(keep), 900, "run match.py check on the draft")


_TSIZE = {"u8": 1, "s8": 1, "i8": 1, "char": 1, "bool": 1, "u16": 2, "s16": 2, "i16": 2, "short": 2, "u32": 4, "s32": 4, "i32": 4,
          "int": 4, "f32": 4, "float": 4, "u64": 8, "s64": 8, "i64": 8, "f64": 8, "double": 8}


def layout_check(text, dis):
    """g6t258: field offsets of the header's 32-bit layout vs the declared '+0xN' / unk_N / m_N offsets, and vs the offsets the
    asm uses off r0 (a [r0, #N] that lands inside a field or in padding); returns warning lines (empty when all types are known and agree)."""
    body = re.search(r"\b(?:class|struct)\s+\w+[^{;]*\{(.*?)\n\};", text, re.S)
    if not body:
        return []
    fields, cur, warns = [], None, []
    for l in body.group(1).split("\n"):
        m = re.match(r"\s*(?:(\w+)\s*\*|(\w+))\s+(\w+)(?:\[(0x[0-9a-fA-F]+|\d+)\])?\s*;(.*)", l)
        if not m or "(" in l.split(";")[0] or l.strip().startswith(("typedef", "return")):
            continue
        ptr, ty, name, cnt, rest = m.groups()
        if ptr:
            sz = al = 4
        elif ty in _TSIZE:
            sz = al = _TSIZE[ty]
        else:
            return []  # a type whose size is not known here: no verdict
        n = int(cnt, 0) if cnt else 1
        decl = re.search(r"\+0x([0-9a-fA-F]+)", rest)
        decl = int(decl.group(1), 16) if decl else None
        nm = re.fullmatch(r"(?:unk|m)_([0-9A-Fa-f]+)", name)
        if decl is None and nm:
            decl = int(nm.group(1), 16)
        if cur is None:
            if decl is None:
                continue
            cur = decl
        cur = (cur + al - 1) // al * al if not (cnt and ty in ("u8", "char")) else cur
        if decl is not None and decl != cur:
            warns.append(f"{name} declared at +0x{decl:X} but the layout puts it at +0x{cur:X}")
            cur = decl
        fields.append((cur, sz * n, name))
        cur += sz * n
    if not fields:
        return []
    for m in re.finditer(r"\[r0, #(0x[0-9a-fA-F]+|\d+)\]", dis):
        o = int(m.group(1), 0)
        for st, ln, name in fields:
            if st < o < st + ln and not name.startswith("unk_"):
                warns.append(f"asm touches this+0x{o:X}, inside {name} (+0x{st:X}, {ln} bytes)")
    return sorted(set(warns))[:6]


def compact_header(text, dis):
    """header text -> its first line, class/struct lines, method declarations and the fields at offsets the asm touches."""
    touched = set()
    for m in re.finditer(r"#(0x[0-9a-fA-F]+|\d+)\]", dis):
        v = int(m.group(1), 0)
        touched.add(v)
    ls = text.split("\n")
    out = [ls[0]]
    for l in ls[1:]:
        t = l.strip()
        if not t or t.startswith(("#", "//", "}", "typedef")) and not t.startswith("// "):
            continue
        if re.match(r"(struct|class|union|enum)\b", t) or "(" in t or t.startswith(("public", "private", "protected", "virtual")):
            out.append(l)
            continue
        hits = [int(h, 16) for h in re.findall(r"0x([0-9a-fA-F]+)|_([0-9a-fA-F]{1,5})\b", t) for h in h if h]
        if any(h in touched for h in hits):
            out.append(l)
    if len(out) <= 1:
        out += [l for l in ls[1:] if l.strip() and not l.startswith("#") and l.strip() != "};"][:10]
    return cut("\n".join(out), 700, "open the header")


def marker_body(path, where, symbol):
    """the text of the function after its //! marker in a source file."""
    try:
        lines = Path(path).read_text(encoding="utf-8", errors="replace").splitlines()
    except OSError:
        return None
    ats = [i for i, l in enumerate(lines) if l.startswith("//!") and (where.lower() in l.lower() or (symbol and symbol in l))]
    if not ats:
        return None
    def span(at):
        return at, next((i for i in range(at + 1, len(lines)) if lines[i].startswith("//!")), len(lines))
    def has_code(se):   # g6t862: landlint files repeat the marker at line 1 (then only includes/typedefs follow): take the marker with code
        return any("(" in l and not l.lstrip().startswith(("#", "typedef", "//")) for l in lines[se[0] + 1:se[1]])
    sp = [span(at) for at in ats]
    at, end = next((se for se in sp if has_code(se)), sp[0])
    return "\n".join(lines[at:end]).rstrip(), lines


def tried_before(where):
    """what earlier workers left on this function: claim.py giveup rows of the attempts table (ladder)."""
    import sqlite3
    p = Path(os.environ.get("G6_QUEUES", G6 / "queues")) / "claims.sqlite"
    if not p.exists():
        return []
    import ladder
    w = ladder.where_of(*ladder.canon(where))
    try:
        c = sqlite3.connect(p, timeout=30)
        rows = c.execute("SELECT tier, worker, reason FROM attempts WHERE fn=? AND kind='giveup' ORDER BY t", (w,)).fetchall()
        c.close()
    except sqlite3.OperationalError:
        return []
    return [f"-- tried by {ladder.MODEL.get(t, t)} {wk}: {r}" for t, wk, r in rows]


COND = "eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le"
INSN = re.compile(r"^[0-9A-Fa-f]{8}  [0-9A-Fa-f]{8}  ([a-z]+?)(%s)?(?:\.\w+)?(?:\s|$)" % COND, re.M)


def predication_hint(dis):
    """g6t116: predicated small branches (strlt/movge/bxlt: armcc's if-conversion) versus real conditional branches
    (bge/bne): a target with only predicated ops wants a short, branch-free source form (ternary, early return, no else)."""
    pred = br = 0
    for m in INSN.finditer(dis):
        base, cc = m.group(1), m.group(2)
        if not cc:
            continue
        if base in ("b", "bl", "blx"):
            br += 1
        elif base == "bx" or not base.startswith(("b", "cmp", "tst")) or base in ("bic",):
            pred += 1
    if not pred and not br:
        return None
    kind = ("only predicated ops: write it as ternaries / short ifs without else so armcc if-converts" if pred and not br else
            "only real conditional branches: the arms are too long to predicate (or contain calls)" if br and not pred else
            "both: the short arms are predicated, the long ones are real branches")
    return f"-- branches: {pred} predicated instruction(s), {br} conditional branch(es): {kind}"


def call_result_arg2(words):
    """g6t386: offsets of a bl whose result (r0) is moved to r1 (mov r1,r0) before the next bl: a call result passed back as the
    second argument of the following call."""
    out = []
    for i, w in enumerate(words):
        if (w & 0x0F000000) != 0x0B000000 or (w >> 28) == 0xF:
            continue
        for j in range(i + 1, min(len(words), i + 5)):
            x = words[j]
            if (x & 0x0F000000) in (0x0A000000, 0x0B000000):
                if (x & 0x0F000000) == 0x0B000000 and any((y & 0x0FFFFFFF) == 0x01A01000 for y in words[i + 1:j]):
                    out.append(i * 4)
                break
    return out


def call_args(words):
    """g6w228: [(offset of a bl, arg count implied)]: the highest of r0-r3 written by the straight-line words before the bl
    (data-processing or ldr, back to the previous branch/call), +1. A LOWER bound: a register passed through unchanged
    (this in r0) is not seen; an 'N args' line is what the callee must take at least."""
    out = []
    for i, w in enumerate(words):
        if (w & 0x0F000000) != 0x0B000000 or (w >> 28) == 0xF:
            continue
        hi = -1
        for j in range(i - 1, max(-1, i - 10), -1):
            x = words[j]
            top = (x >> 24) & 0xF
            if top in (0xA, 0xB) or (x & 0x0FFFFFF0) == 0x012FFF10 or (x & 0x0E108000) == 0x08108000:
                break
            c = (x >> 26) & 3
            rd = (x >> 12) & 15
            if c == 0 and not ((x & 0x90) == 0x90 and not x & 0x02000000):       # data processing (not mul / halfword / swp)
                if 8 <= ((x >> 21) & 15) <= 11:
                    continue                # cmp/tst/teq/cmn write no register
                if rd <= 3:
                    hi = max(hi, rd)
            elif c == 1 and x & 0x00100000 and rd <= 3:
                hi = max(hi, rd)
        out.append((i * 4, hi + 1))
    return out


_DECLS = []


def _decls():
    """protocheck's declarations, once per run (cached by mtimes, 0.6 s)"""
    if not _DECLS:
        import protocheck
        _DECLS.append(protocheck.scan(protocheck.ROOT)[0])
    return _DECLS[0]


def _nfloat(name):
    try:
        import floatdecl
        import fparams
        return floatdecl.nfloat(name, fparams.table())
    except Exception:
        return None


def r0_used_after(words, i, limit=6):
    """g6t294 (g6w328): is r0 (a callee's return value) read after the bl at words[i] before anything writes it?
    walks the next few ARM instructions; a pop/ldm that loads pc without r0 returns it (used). None = unknown."""
    for w in words[i + 1:i + 1 + limit]:
        if w >> 28 != 0xE:
            return None
        rn, rd, rm = (w >> 16) & 15, (w >> 12) & 15, w & 15
        if (w >> 25) & 7 == 5:                                   # b/bl: r0 is an argument or clobbered
            return None
        if (w >> 25) & 7 == 4:                                   # ldm/stm
            regs = w & 0xFFFF
            if rn == 0:
                return True
            if (w >> 20) & 1:
                return False if regs & 1 else (True if regs & 0x8000 else None)
            if regs & 1:
                return True
            continue
        if (w >> 26) & 3 == 1:                                   # ldr/str
            if rn == 0 or ((w >> 25) & 1 and rm == 0) or (not (w >> 20) & 1 and rd == 0):
                return True
            if rd == 0:
                return False
            continue
        if (w >> 26) & 3 == 0:
            if (w & 0x0E000090) == 0x00000090 and (w & 0x60):    # ldrh/strh/ldrsb/ldrd...
                if rn == 0 or (not (w >> 22) & 1 and rm == 0) or (not (w >> 20) & 1 and rd == 0):
                    return True
                if rd == 0:
                    return False
                continue
            if (w & 0x0FC000F0) == 0x00000090:                   # mul/mla: rd at 16-19, rm 0-3, rs 8-11
                if rm == 0 or (w >> 8) & 15 == 0 or ((w >> 21) & 1 and rd == 0):
                    return True
                if rn == 0:
                    return False
                continue
            if (w & 0x0FFFFFF0) == 0x012FFF10:                   # bx rm
                return True if rm in (0, 14) else None
            op = (w >> 21) & 15
            if (op not in (13, 15) and rn == 0) or (not (w >> 25) & 1 and (rm == 0 or ((w >> 4) & 1 and (w >> 8) & 15 == 0))):
                return True
            if op in (8, 9, 10, 11):
                continue
            if rd == 0:
                return False
            continue
        if (w & 0x0FF00F10) == 0x0E000A10:                       # vmov sN, rX
            if rd == 0:
                return True
            continue
        if (w & 0x0FF00F10) == 0x0E100A10 and rd == 0:          # vmov rX, sN writes r0
            return False
    return None


FLAGS_SEEN = {}


def flag_check(where, brow):
    """g6t116: judge the best draft under every per-file flag set (flagprobe's toggle: fpreg, O2, fpregO2) in one batch
    and say up front which set the object needs. (Two DllNuts matches and OnResponse needed //@flags: fpreg, found late.)"""
    if not brow or not Path(brow["path"]).exists():
        return "-- flag sets: no compiling draft to probe (after the first draft run flagprobe.py or add //@flags: fpreg to try)"
    import config
    import flagprobe
    import match
    import quirkscan
    src = brow["path"]
    text = Path(src).read_text(encoding="utf-8", errors="replace")
    m = re.search(r"^//! (\S+) (\S+)", text, re.M)
    if not m:
        return None
    w = match.canon_where(where)
    items = [(w, m.group(2))]
    cur = config.flagset_of(src) or "default"
    jobs, names = [], []
    for name in ["default", *config.FLAGSETS]:     # g6t294: "default" too, for a draft that carries a //@flags line
        if name == cur:
            continue
        if name == "default":
            new = flagprobe.FLAGLINE.sub("", text, count=1)
        elif cur == "default":
            new = flagprobe.FLAGLINE.sub("", text, count=1)
            new = f"//@flags: {name}\n" + new
        else:
            new = flagprobe.FLAGLINE.sub(f"//@flags: {name}\n", text, count=1)
        jobs.append((quirkscan.variant(src, lambda t, n=new: n, "flag" + name), items))
        names.append(name)
    jobs.append((Path(src), items))
    names.append(cur)
    res = match.check_parallel(jobs, workers=min(len(jobs), 8))
    cells, hit, diffs_by = [], None, {}
    for name, (results, _t) in zip(names, res):
        st, d = results[0][0], results[0][1]
        if st == "differ":
            diffs_by[name] = d
        # g6t247: "hack" = 0 words differ but the source has a trick (goto ...): judged on the score, so the right set shows
        cells.append(f"{name}={'MATCH' if st in ('match', 'match?') else ('MATCH(0 diff, source has a trick: rewrite it goto-free)' if st == 'hack' else (str(d) + ' diff' if st == 'differ' else st))}")
        if st in ("match", "match?", "differ"):
            FLAGS_SEEN[name] = 0 if st != "differ" else d          # g6t294: for the region hint (idioms)
        if st in ("match", "match?", "hack") and name != cur and hit is None:
            hit = name
    line = "-- flag sets (best draft judged under each): " + ", ".join(cells)
    if not hit and diffs_by:
        bn = min(diffs_by, key=diffs_by.get)
        line += (f"\n-- FLAGS: no set matches; best {bn} ({diffs_by[bn]} diff)" + ("" if bn == cur else f" vs {diffs_by.get(cur, '?')} under the current {cur}")
                 + (": flags are not the diff, work on the source" if len(set(diffs_by.values())) <= 2 and not hit else ""))
    try:
        import nopflags
        nv = nopflags.variants(text)
        if nv:
            line += (f"\n-- NOP hint ({nv[0][0]}): the game's v6K NOP count says this draft is "
                     f"{'-O3 (it has NOPs)' if nv[0][0].endswith('up') else '-O2 (it has none)'}: judged under the flag sets above")
    except Exception:
        pass
    if hit:
        line += f"\n-- FLAGS: the draft MATCHES under //@flags: {hit}: put that line first in the source (own file if others in it match under the defaults)"
    return line


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("where")
    ap.add_argument("--chars", type=int, default=None)
    ap.add_argument("--full", action="store_true", help="the long form: full disassembly, whole headers, Ghidra draft, 12000 characters")
    a = ap.parse_args()
    full = a.full
    if a.chars is None:
        a.chars = 12000 if full else 4000
    t0, c0 = time.time(), time.process_time()
    import match
    import config
    import shapes
    import scope
    module, main_addr = match.split_where(a.where)
    rows = {}
    byrev, bymain = {}, {}
    mods = {}
    for r in scope.read_csv("functions.csv"):
        if r["kind"] == "stub" or not r["main"]:
            continue
        byrev[(r["module"], int(r["start"], 16))] = r
        bymain[(r["module"], int(r["main"], 16))] = r
        mods.setdefault(r["module"], []).append(int(r["main"], 16))
    me = bymain.get((module, main_addr))
    if not me:
        # a start added with addstart.py is in functable (starts.d), not in functions.csv
        import functable
        ent = functable.table().get(module, {}).get(main_addr)
        if ent:
            im, rev2_at, _ = match.locate(a.where)
            me = {"module": module, "start": f"{rev2_at:08X}", "main": f"{main_addr:08X}", "body": str(ent[1]),
                  "mode": ent[2], "kind": ent[3], "name": ent[4], "class": "", "method": ""}
            byrev[(module, rev2_at)] = me
            bymain[(module, main_addr)] = me
    if not me:
        raise SystemExit(f"{a.where}: no function of Rev 2 with that v1.4 address")
    rev2, body = int(me["start"], 16), int(me["body"])
    ledger = {}
    for r in csv.DictReader(open(ROOT / "config/as-v1.4/matched.csv", encoding="utf-8", newline="")):
        try:
            ledger[match.split_where(r["where"])] = r
        except SystemExit:
            pass
    sc = {}
    p = ROOT / "config" / "scope.tsv"
    if p.exists():
        for r in csv.DictReader(open(p, encoding="utf-8", newline=""), delimiter="\t"):
            if r["where"].endswith(me["main"]) and (r["where"].startswith(module + ":") or module == "code.bin" and ":" not in r["where"]):
                sc = r
    cls = None
    vrows = list(csv.DictReader(open(ROOT / "config" / scope.VER / "vtables.csv", encoding="utf-8", newline="")))   # parsed once
    for r in vrows:
        if r["target"] == f"{module}:{rev2:08X}":
            cls = r
            break
    vcount = 0
    if cls:        # g6w237: the real slot count of the vtable (rows of config/<v>/vtables.csv, read from the dump by rtti.py)
        vcount = sum(1 for r in vrows if r["module"] == cls["module"] and r["vtable"] == cls["vtable"])
    out = []
    head = f"== {a.where}  rev2 {rev2:08X}  {body} B  {me['mode']}  scope {sc.get('class', '?')}"
    if cls:
        head += f"  class {cls['class']} slot {cls['slot']} of {vcount} (vtable {cls['vtable']})"
    out.append(head)
    out.extend(tried_before(a.where))
    import bestof
    brow = bestof.get(match.canon_where(a.where))
    t_fl = time.time()
    try:
        fl = flag_check(a.where, brow)
    except Exception as e:      # the probe never stops the pack
        fl = f"-- flag sets: probe failed ({type(e).__name__}: {e})"
    t_fl = time.time() - t_fl
    if fl:
        out.append(fl)
    flag_at = len(out)
    # disassembly
    t1 = time.time()
    dis = subprocess.run([sys.executable, "-I", str(ROOT / "tools/match.py"), "show", a.where], capture_output=True, text=True, cwd=ROOT,
                         env=dict(os.environ, G6_SHOW_ONCE="0")).stdout
    DIS = "@@DIS@@"
    out.append(DIS)
    # g6t268 (g6w314): a ctor/dtor belongs to the class whose vtable it stores, whatever scope.tsv says
    stored = None
    if True:
        for m_ in re.finditer(r"\b(Unk_\w+?_vtable_[0-9A-F]{8}|_ZTV\w+) \(vtable\)", dis):
            hit = next((r for r in vrows if r["class"] == m_.group(1) or r["name"] == m_.group(1)), None)
            if hit:
                stored = hit
                break
        if stored and not (cls and cls["class"] == stored["class"]):
            was = f"vtable slot {cls['slot']} of {cls['class']}" if cls else f"scope.tsv {sc.get('class', '?')}"
            cls = dict(stored, slot="-")
            vcount = sum(1 for r in vrows if r["module"] == cls["module"] and r["vtable"] == cls["vtable"])
            out[0] += f"  stores the vtable of class {cls['class']} (listed as {was}): it belongs to that class, not that one"
    t_dis = time.time() - t1
    ph = predication_hint(dis)
    if ph:
        out.insert(flag_at, ph)
    # where the disassembly really starts, and the name for the marker / --sym
    warn = []
    hd = re.search(r"^\S+: ([0-9A-Fa-f]{8}) is ([0-9A-Fa-f]{8}) here.*?; v1\.4 \S+ (\S+)", dis, re.M)
    first = re.search(r"^([0-9A-Fa-f]{8})  [0-9A-Fa-f]{8}  ", dis, re.M)
    shown_name = hd.group(3) if hd else ""
    if first and int(first.group(1), 16) != rev2:
        warn.append(f"WARNING: the disassembly starts at {first.group(1).upper()} but the table's start is {rev2:08X}: "
                    f"a fragment/tail of another function; add the start with tools/g6/addstart.py add {a.where} (or check the table)")
    elif hd and int(hd.group(1), 16) != main_addr and hd.group(1).upper() != f"{rev2:08X}":
        warn.append(f"note: {a.where} maps to {hd.group(2).upper()} in Rev 2, the table start is {rev2:08X}")
    nm = me.get("name") or shown_name
    method = me.get("method") or ""
    qual = f"{me['class']}::{method}" if me.get("class") and method else ""
    out.append(f"-- marker: //! {a.where} {nm or '<symbol>'}" + (f"   (demangled form also accepted: {qual}; D0/D1/D2 as Class::~Class@D0)" if qual else "")
               + ("   [the table name may be a placeholder: match.py check prints the object's exact mangled symbols on a wrong name]" if full else ""))
    # sibling: same shape, then same class, then nearest matched
    sib, how = None, ""
    twins = []
    try:
        idx = shapes.index(False)
        image = config.Image(module, scope.VER)
        entry = (rev2 + body, body, me["mode"], me["kind"], "")
        sp = shapes.shape(image, rev2, entry, False)
        done_sh = shapes.matched()
        for m in idx.get(sp, []):
            if m != (module, rev2) and m in done_sh:
                mr = byrev.get(m)
                key_ = (m[0], int(mr["main"], 16) if mr else m[1])
                if sib is None:
                    sib, how = key_, "same machine-code shape"
                elif len(twins) < 2:            # g6w234: more matched near-twins of the same shape
                    twins.append(key_)
    except Exception as e:
        how = f"(shape lookup failed: {e})"
    if not sib and cls:
        for r in vrows:
            if r["class"] == cls["class"] and r["module"] == cls["module"] and r["slot"] != cls["slot"]:
                mod2, _, ad = r["target"].rpartition(":")
                mr = byrev.get((mod2, int(ad, 16))) if ad else None
                if mr and (mod2, int(mr["main"], 16)) in ledger:
                    sib, how = (mod2, int(mr["main"], 16)), f"same class, slot {r['slot']}"
                    break
    if not sib:
        ms = sorted(mods[module])
        j = bisect.bisect_left(ms, main_addr)
        best = [m for m in ms[max(0, j - 12): j + 12] if (module, m) in ledger]
        if best:
            sib, how = (module, min(best, key=lambda m: abs(m - main_addr))), "nearest matched function"
    src_text, header_text = "", ""
    if sib:
        lr = ledger[sib]
        w = ("" if sib[0] == "code.bin" else sib[0] + ":") + f"0x{sib[1]:08X}"
        got = marker_body(ROOT / lr["source"], w, lr["symbol"])
        if got:
            text, lines = got
            src_text = f"-- matched sibling: {w} {lr['symbol']} ({how}) in {lr['source']}\n" + cut(text, 2400 if full else 700, "see the file")
            incs = [m.group(1) for l in lines for m in [re.match(r'#include\s+"([^"]+)"', l)] if m]
            for inc in incs:
                hp = ROOT / "include" / inc
                if hp.exists() and (not re.match(r"(version|types|common)", inc.split("/")[-1].lower())):
                    header_text = f"-- class header include/{inc} (the sibling's)\n" + cut(hp.read_text(encoding="utf-8", errors="replace").rstrip(), 2600, "open the file")
                    break
        else:
            src_text = f"-- matched sibling: {w} {lr['symbol']} ({how}), source {lr['source']} (marker not found)"
        for tk in twins:
            tl = ledger.get(tk)
            if not tl:
                continue
            tw = ("" if tk[0] == "code.bin" else tk[0] + ":") + f"0x{tk[1]:08X}"
            tg_ = marker_body(ROOT / tl["source"], tw, tl["symbol"])
            if tg_:
                src_text += f"\n-- matched near-twin (same shape): {tw} {tl['symbol']} in {tl['source']}\n" + cut(tg_[0], 1000 if full else 350, "see the file")
    else:
        src_text = "-- no matched sibling found (new class: write its header in include/<Module>/)"
    # the class's OWN header, if it exists (g6w197: a worker overwrote 3 headers the sibling lookup did not show)
    own = []
    for cn in dict.fromkeys(x for x in (cls["class"] if cls else "", me.get("class") or "") if x):
        for hp in sorted((ROOT / "include").glob(f"*/{cn}.h")) + sorted((ROOT / "include").glob(f"{cn}.h")):
            own.append(hp)
    for hp in own:
        rel = hp.relative_to(ROOT / "include")
        if f"include/{rel}" in header_text.split("\n", 1)[0]:
            header_text = header_text.replace("(the sibling's)", "(this class's own header, EXISTS: edit it, do not overwrite)", 1)
            break
        header_text = (f"-- class header include/{rel} (this class's own header, EXISTS: edit it, do not overwrite)\n"
                       + cut(hp.read_text(encoding="utf-8", errors="replace").rstrip(), 2600, "open the file")
                       + ("\n(the matched sibling's header is not shown: this one is the class's own)" if header_text else ""))
        break
    if not header_text and module:
        near = sorted((ROOT / "include" / module).glob("Unk_*_vtable_*.h")) if (ROOT / "include" / module).is_dir() else []
        if near:
            header_text = (f"-- class header: no header named for this class; include/{module}/ holds {len(near)} Unk_*_vtable_*.h "
                           f"(e.g. {near[0].name}): ls include/{module}/ and grep the class before creating one, never overwrite")
    if header_text:
        for w in layout_check(header_text, dis):
            warn.append("WARNING: header layout disagrees with the code: " + w + " (struct padding mistake? fix the header)")
    if header_text and not full:
        header_text = compact_header(header_text, dis)
    out.append(header_text or "-- class header: none found through a sibling (include/<Module>/<Class>.h to create)")
    out.append(src_text)
    # callers
    feat = scope.features()
    feat.pop("__modev__", None)
    callers = sorted(k for k, f in feat.items() if (module, rev2) in f["calls"])
    names = []
    for k in callers[:10]:
        mr = byrev.get(k)
        if not mr:
            continue
        key = (k[0], int(mr["main"], 16))
        w = ("" if k[0] == "code.bin" else k[0] + ":") + f"0x{key[1]:08X}"
        names.append(w + (f" {ledger[key]['symbol']}" if key in ledger else ""))
    out.append(f"-- callers ({len(callers)}): " + (", ".join(names) if names else "none by bl (virtual or table)"))
    # best candidate of all drafters (bestof.py: match > fewest differing words > compiles), never a worse one
    if brow and brow["status"] == "error" and brow["origin"] == "m2c":
        brow = None   # g6t252: an m2c draft that does not compile is noise, not a start
    if brow and Path(brow["path"]).exists():
        how = brow["status"] + (f", {brow['diffs']} words differ" if brow["diffs"] else "")
        out.append(f"-- best draft so far ({brow['origin']}, {how}; start from it)\n"
                   + cut(draft_text(brow["path"], full), 2400 if full else 1100, brow["path"]))
    t1 = time.time()
    if full:
        dtext = "-- disassembly (match.py show)\n" + cut(dis.rstrip(), 5200, "run match.py show for all")
    else:
        dtext = None
        if brow and Path(brow["path"]).exists() and brow["status"] in ("differ", "match?", "hack"):
            dtext = draft_diff(brow["path"], a.where)
        if dtext is None:
            dtext = "-- disassembly (match.py show; no compiling draft to diff against)\n" + cut(dis.rstrip(), 2000, "match.py show WHERE --again for all")
    out[out.index(DIS)] = dtext
    if not full:                      # best draft first, then its diff
        bi = next((i for i, o in enumerate(out) if o.startswith("-- best draft")), None)
        if bi is not None:
            b = out.pop(bi)
            out.insert(out.index(dtext), b)
    t_dis += time.time() - t1
    # ghidra
    g = G6 / "cache" / "ghidra" / module / f"{rev2:08X}.c"
    if not full and brow and brow["origin"] == "ghidra" and Path(brow["path"]).exists():
        out.append("-- Ghidra draft: it is the best draft above")
    elif g.exists():
        txt = "\n".join(l for l in g.read_text(encoding="utf-8", errors="replace").splitlines() if l.strip() and not l.startswith("/* WARNING"))
        out.append("-- Ghidra draft (a guess at the types, not the shape)\n" + cut(txt, 1800 if full else 900, str(g)))
    else:
        out.append("-- Ghidra draft: not cached")
    # idioms
    img = config.Image(module, scope.VER)
    raw = img.data[rev2 - img.base: rev2 - img.base + body]
    words = struct.unpack(f"<{len(raw) // 4}I", raw[: len(raw) // 4 * 4])
    ids = []
    if NOP in words[1:-1]:
        ids.append(7)
    if words and (words[0] == NOP or words[-1] == NOP):
        ids.append(5)
    dele = next((int(r["start"], 16) for r in byrev.values() if r["main"] == "002FFAAC" and r["module"] == "code.bin"), None)
    if dele and ("code.bin", dele) in feat.get((module, rev2), {}).get("calls", ()):
        ids.append(4)
    idi = (ROOT / "docs/g6/IDIOMS.md").read_text(encoding="utf-8").splitlines()
    # g6t302: permute early (g6w333: 41 -> 2 words in one minute where hand edits stalled; g6w330: fpreg flag in 1 s)
    lines = ["PERMUTE EARLY: once the first draft compiles and differs (<= ~60 words), run tools/g6/permute.py SRC WHERE "
             "--minutes 1 before any hand edit, then edit from its best.cpp (g6w333: 41 -> 2 words in 1 min)"]
    for i in ids:
        if i == 7:
            lines.append("idiom 7: a mid-body mov r0,r0 is a bl to a return-only function: write the call (docs/g6/IDIOMS.md, 'idiom 7').")
        elif i == 5:
            lines.append("idiom 5: leading/trailing mov r0,r0 = a tail call armlink turned into a NOP: split at +4 (addstart.py), callee in another file.")
        else:
            n = next((j for j, l in enumerate(idi) if l.startswith("**Delete an owned member")), None)
            lines.append("idiom 4: " + " ".join(idi[n:n + 3])[:260] if n is not None else "idiom 4: delete an owned member")
    # g6t187: ldrb / ldrh / ldrb off one base inside one aligned word = a 4-byte struct copied MEMBER BY MEMBER (probe: g6t187 spec)
    ld = []
    for w in words:
        if w >> 20 == 0xE5D:                              # ldrb rd, [rn, #imm12]
            ld.append(("b", (w >> 16) & 15, w & 0xFFF))
        elif (w & 0xFF5000F0) == 0xE15000B0:              # ldrh rd, [rn, #imm8]
            ld.append(("h", (w >> 16) & 15, (((w >> 8) & 15) << 4) | (w & 15)))
    for i in range(len(ld) - 2):
        x, y, z = ld[i:i + 3]
        if (x[0], y[0], z[0]) == ("b", "h", "b") and x[1] == y[1] == z[1] and len({o // 4 for o in (x[2], y[2], z[2])}) == 1:
            lines.append("ldrb/ldrh/ldrb in one aligned word: a 4-byte struct copied MEMBER BY MEMBER, in the game's order (a whole-struct "
                         "assignment, __packed, pack(1) and u8[3] all give ONE word copy; probe g6t187, docs/g6/IDIOMS.md 'g6t187').")
            break
    for i in range(len(words) - 1):          # push without lr after a NOP: the NOP is a return-only call's slot
        if words[i] == NOP and (words[i + 1] & 0xFFFF0000) == 0xE92D0000 and not words[i + 1] & 0x4000:
            ids.append(0)
            lines.append("nop before push without lr: the NOP is a tail call armlink removed (idiom 5), the push is the next function's: addstart.py add the push address.")
            break
    if str(nm).endswith("D0Ev") or 4 in ids:
        lines.append("deleting destructor (D0): if the first try differs by <= 4 words, run tools/g6/permute.py first (--minutes 1.5), not hand edits.")
    for w in warn:
        out.insert(2, w)
    import flagregions
    import shapetag
    reg = flagregions.lookup(module, rev2)
    tg = set(shapetag.tag_words(words))
    if reg and reg[1] == "in":
        lines.append(f"flags: in a run built with flag set {reg[0]} (config/flagregions.tsv, {reg[2]} evidence): put "
                     f"'//@flags: {reg[0]}' as the first line of a NEW file for it (one object file = one flag set; "
                     f"not in a file whose other functions match without it)")
    elif reg:
        lines.append(f"flags: near a {reg[0]} run (config/flagregions.tsv, boundary unknown): if the default flags leave "
                     f"only an ldm/stm-vs-vldm or vtable-load-order difference, try '//@flags: {reg[0]}' in a new file")
    if reg and reg[0] in FLAGS_SEEN and "default" in FLAGS_SEEN and FLAGS_SEEN["default"] < FLAGS_SEEN[reg[0]]:
        # g6t294 (g6w329 0x11978: default 2w, region fpreg 10w): the probe outranks the region guess
        lines.append(f"FLAGS: the DEFAULT flags beat the region's {reg[0]} for this function (best draft: default "
                     f"{FLAGS_SEEN['default']}w vs {reg[0]} {FLAGS_SEEN[reg[0]]}w): keep the default set, ignore the region hint")
    if reg:
        fbd = flagregions.bounds(module, rev2)   # g6t385: was a two-letter name (clobbered the best-draft dict -> crash at the D1 check)
        if fbd:
            s_, e_, lo_, hi_ = fbd
            lines.append(f"flag region: run {s_:08X}..{e_:08X} (end exclusive; this function ends {e_ - rev2 - body:+d} B from it"
                         f"{'; functions at/after the end use the default flags' if reg[1] == 'in' else ''}), object extent {lo_:08X}..{hi_:08X}: "
                         f"keep the //@flags file's functions inside the run (g6w193)")
    import fragflags
    ff = fragflags.flags(words, nm) if me["mode"] == "arm" else []
    if "fragment" in ff:
        lines.append("FRAGMENT: no prologue (pops pc / reads r4-r11 unwritten): the tail of another function or a body entered "
                     "mid-way; do not write a function for it, check addstart.py / the previous start first (g6w194)")
        if not (brow and Path(brow["path"]).exists()):          # g6t386: a placeholder so the function has a draft row to improve
            lines.append(f"FRAGMENT DUMMY DRAFT (no real draft exists): //! {a.where} {nm or 'sub_%08X' % rev2}  then  "
                         f"void {nm or 'sub_%08X' % rev2}() {{}}  as a body-less placeholder only; it will not match, do not offer it as a match")
    cr = call_result_arg2(words) if me["mode"] == "arm" else []
    if cr:
        lines.append("call result passed back as arg2: bl at +%s is followed by mov r1,r0 and another bl: the first call's result is the "
                     "SECOND argument of the next call (g(x, f(..)) or g(this-less, r)), not this/arg1" % ", ".join("%X" % o for o in cr[:4]))
    if brow and Path(brow["path"]).exists():
        try:
            import honesty
            vt = [n for n in dict.fromkeys(re.findall(r"\b([A-Za-z_]\w*)\s*\([^;(){}]*\.\.\.\s*\)\s*;", Path(brow["path"]).read_text(errors="replace")))
                  if n not in ("if", "while", "for", "switch")]
            for n in vt[:4]:
                hh = honesty.declaring_headers(n, "")
                lines.append(f"variadic extern {n}() in the draft: " + (f"already declared in {', '.join(hh[:3])}: #include it" if hh
                             else "write the typed prototype once in a shared include/proto header, not in the .cpp"))
        except Exception:
            pass
    if "floatstack" in ff:
        lines.append("WARNING float-on-stack: float arguments are stored to [sp] before a bl (softfp ABI): the draft tools do not model "
                     "stack-passed floats; expect a hand job (g6w321)")
    if "lockclass" in ff:
        lines.append("WARNING lock class: a NEX/mutex/lock object is built or used here and its class is not modelled (no shared "
                     "header, the layout is a guess): check include/ for the lock type before drafting (g6w321)")
    if "nopstart" in ff:
        lines.append("NOP-SPLIT START: begins with mov r0,r0 (idiom 5), or ldr; mov r0,r0; push: the real function starts after the NOP or the NOP is a removed tail call; "
                     "split with addstart.py (g6w191, g6w249)")
    nc = [f for f in ff if f.startswith("nopcut")]
    if nc:
        lines.append(f"TAIL GLUED: the first words end in a removed tail call (mov r0,r0) = the previous tiny function's end; the real "
                     f"function starts at +{nc[0][7:]} hex: python3 -I tools/g6/tailscan.py scan, then addstart.py add (g6t201)")
    sw = [f for f in ff if f.startswith("swallow")]
    if sw:
        off = int(sw[0].split("+")[1], 16)
        lines.append(f"GLUED FUNCTIONS: a push follows a return at +0x{off:X}: the table's {body} B include "
                     f"the function at {rev2 + off:08X} (rev2); run: python3 -I tools/g6/addstart.py add {module}:0x{main_addr + off:08X}"
                     f" , then match only +0..0x{off:X} (g6w198, g6w231)")
    # secondary vptr: ldr literal (vtable) ; add rN, rV, #imm ; str rN, [this, #off] -> a second base at +off (g6w192)
    done_sec = False
    for i, w in enumerate(words):
        if done_sec:
            break
        if (w & 0x0F7F0000) == 0x051F0000:                      # ldr rV, [pc, #imm]
            rv = (w >> 12) & 15
            for j in range(i + 1, min(i + 6, len(words))):
                w2 = words[j]
                if (w2 & 0x0FF00000) == 0x02800000 and ((w2 >> 16) & 15) == rv and (w2 & 0xFFF) >= 0xC:
                    rd = (w2 >> 12) & 15
                    for k in range(j + 1, min(j + 6, len(words))):
                        w3 = words[k]
                        if (w3 & 0x0FF00000) == 0x05800000 and ((w3 >> 12) & 15) == rd and (w3 & 0xFFF) > 0:
                            lines.append(f"secondary base: vtable literal V+0x{w2 & 0xFFF:X} stored at this+0x{w3 & 0xFFF:X} = a second vptr in the "
                                         f"same _ZTV: the class derives from P (primary, vptr V at +0) AND a second base at +0x{w3 & 0xFFF:X} "
                                         f"(a header u32 there hides a base subobject; its D1 is the bl on this+{w3 & 0xFFF}) (g6w192)")
                            done_sec = True
                            break
                    break
    # g6t282 (g6w322): a D1 that matches under the default flags: its D0 sibling is usually the fpreg flag set's twin
    if str(nm).endswith("D1Ev") and brow and brow.get("status") == "match" and config.flagset_of(brow["path"]) is None:
        d0 = str(nm)[:-4] + "D0Ev"
        sib = [r for r in byrev.values() if r.get("module") == module and (r.get("name") or "") == d0]
        lines.append(f"D1 matches under the default flags: its D0 sibling {d0}"
                     + (f" ({sib[0].get('start')})" if sib else "")
                     + " is the fpreg variant when its draft differs only in the vtable load / push order: judge the SAME "
                       "~X() source under '//@flags: fpreg' (python3 -I tools/g6/flagprobe.py --list WHERE --set fpreg) (g6w322)")
    if str(nm).endswith(("D0Ev", "D1Ev", "D2Ev")) or "~" in str(me.get("method") or ""):
        for i, w in enumerate(words):
            if (w >> 24) == 0xEA:
                off = w & 0xFFFFFF
                off = off - (1 << 24) if off & 0x800000 else off
                tgt = rev2 + i * 4 + 8 + off * 4
                if not rev2 <= tgt < rev2 + body:
                    tr = byrev.get((module, tgt))
                    tn = (tr.get("name") or tr.get("main")) if tr else f"{tgt:08X}"
                    tcl = (tr.get("class") or "") if tr else ""
                    isd = bool(tr) and (str(tr.get("name") or "").endswith(("D0Ev", "D1Ev", "D2Ev")) or str(tr.get("method") or "").startswith("~"))
                    if not isd and not (str(nm).endswith("D1Ev") and not tr):
                        continue                  # a tail call to operator delete / a free function, not a base dtor
                    lines.append(f"TAIL CALL to {tn}{(' (class ' + tcl + ')') if tcl else ''} at +0x{i * 4:X}: in a destructor "
                                 f"the target is the BASE class's destructor: write class X : public {tcl or '<that class>'} with a plain "
                                 f"~X() {{ /* members */ }}; no explicit base call (g6w196)")
                    break
    if me["mode"] == "arm":
        # g6t247: callees that already have a declaration in a shared header: include it, do not re-declare (commit.py refuses)
        try:
            import honesty
            seen, hh, vr, fr = set(), [], [], []
            for i, w in enumerate(words):
                if (w >> 24) in (0xEA, 0xEB) :
                    off = w & 0xFFFFFF
                    off = off - (1 << 24) if off & 0x800000 else off
                    tgt = rev2 + i * 4 + 8 + off * 4
                    if rev2 <= tgt < rev2 + body or tgt in seen:
                        continue
                    seen.add(tgt)
                    tr = byrev.get((module, tgt))
                    if not tr:
                        continue
                    cn = str(tr.get("name") or "") or ("sub_" + str(tr["main"]).upper().replace("0X", "").zfill(8) if module == "code.bin" else "")
                    if not cn:
                        continue
                    hs = honesty.declaring_headers(cn)
                    if hs:
                        hh.append(f"{cn} -> {hs[0]}")
                        # g6t294 (g6w328): a value the game uses after the call, but the shared prototype says void
                        if (w >> 24) == 0xEB:
                            pdecl = _decls().get(cn, [])
                            rts = {d[1] for d in pdecl if d[0].startswith("include/")}
                            if rts == {"void"} and r0_used_after(words, i):
                                vr.append(f"{cn} (bl at +0x{i * 4:X}, {hs[0]})")
                            nf = _nfloat(cn)
                            if nf and all(len(re.findall(r"\b(float|f32|double|f64)\b", d[2])) < nf
                                          for d in pdecl if d[0].startswith("include/") and d[2] != "..."):
                                fr.append(f"{cn} reads {nf} float arg(s) (s0..), {hs[0]} declares none")
            if vr:
                lines.append("VOID BUT USED: r0 is read after the call, so the callee returns a value, but its shared prototype "
                             "says void: give it the return type (one header edit, then python3 -I tools/g6/protoval.py): " + "; ".join(vr[:6]))
            if fr:
                lines.append("FLOAT ARGS MISSING: the game passes the float its previous float call left in s0..; the prototype "
                             "needs the f32 parameter(s) and the call must pass that value (tools/g6/floatdecl.py): " + "; ".join(fr[:6]))
            if hh:
                lines.append("callees already declared in a shared header (#include it, do not re-declare): " + "; ".join(hh[:12])
                             + (f" (+{len(hh) - 12} more)" if len(hh) > 12 else ""))
        except Exception as e:
            lines.append(f"-- callee headers: skipped ({type(e).__name__})")
        ca = [f"+0x{o:X}:{n}" for o, n in call_args(words)]
        if ca:
            lines.append("call args (bl at offset: >= N args, from the r0-r3 setup before it; r0 'this' passed through is not seen): "
                         + " ".join(ca[:14]) + (f" (+{len(ca) - 14} more)" if len(ca) > 14 else ""))
    lines.append("regs swap left (this/counter r4<->r5, this/value r5<->r6, a 0 kept in r5-r7, D0/D1 order): judge the "
                 "same source under the other flag set FIRST (permute.py does it as its flagset step; flagprobe.py "
                 "--list/--apply moves a hit into a //@flags: fpreg file): 29 such give-ups were that (g6t64)" if full else
                 "regs swap left (r4<->r5, r5<->r6, D0/D1 order): try the other flag set first (permute.py flagset step, flagprobe.py --list/--apply) (g6t64)")
    if 0xE320F000 in words and not any((w & 0xFFFF4000) == 0xE92D4000 for w in words):
        lines.append("v6K nop E320F000 in a function without push lr: armcc emits it itself (before a tail b after a "
                     "conditional return): write nothing there, no __nop() (g6t64, 00480F14)")
    bxr = [w & 15 for w in words if w & 0xFFFFFFF0 == 0xE12FFF10 and w & 15 in (1, 2, 3, 12)]
    if bxr and len(words) <= 8:
        r = bxr[0]
        k = {1: 0, 2: 1, 3: 2, 12: 3}[r]
        lines.append(f"indirect call through {'ip' if r == 12 else 'r%d' % r}: armcc loads the function pointer into the "
                     f"first argument register the call does not use, so the call passes {k} argument(s) besides "
                     f"the object (r2 = one passed through, r3 = two, ip = three). a 'r2 vs r1' REGS-ONLY diff = an "
                     f"argument missing (g6t71; tools/g6/fwdgen.py writes plain slot forwarders)")
    if "d0early" in tg:
        lines.append("d0early: the vtable load before the push comes from the fpreg flag set, not from the source: write the "
                     "plain destructor (D1 and D0 from one X::~X() definition) under '//@flags: fpreg' (g6t49)")
    if "vldm" in tg:
        lines.append("vldm: under '//@flags: fpreg' the implicit copy of a plain int struct (*d = *s, include/Unk_Words.h) "
                     "is vldmia/vstmia; under the default flags only an operator= reading all floats first gives it (g6t47)")
    if "pmf" in tg:
        lines.append("pmf: write a real pointer-to-member type: typedef void (S::*Fn)(); (this->*m_fn)(); "
                     "the v6K nop after the call is armcc's own (docs/g6/IDIOMS.md g6t47)")
    import shapeclust                     # shape rules found by probes (g6t74), keyed to the fingerprint
    lines += shapeclust.hints(raw, rev2)
    import nopsite                        # what each NOP stands for + idiom-7 callee candidates (g6t83)
    lines += nopsite.hints(module, raw, rev2)
    import blkcopy                        # the game's stack struct block copies + their real type (g6t452)
    lines += blkcopy.hints(a.where)
    out.append("-- idioms: " + (" | ".join(lines) if lines else "none detected (docs/g6/IDIOMS.md has the shapes)"))
    idi_at = len(out) - 1
    if full:
        text = "\n".join(out)
        print(cut(text, a.chars))
    else:
        # the hint lines (idioms/flags/warnings) are never cut: the other sections give way to them
        room = max(600, a.chars - len(out[idi_at]) - 1)
        body_txt = "\n".join(out[:idi_at])
        text = cut(body_txt, room, "ctxpack.py --full for the long form") + "\n" + out[idi_at]
        print(text)
    wall = time.time() - t0
    timing.log("ctxpack", wall, time.process_time() - c0, 1, a.where)
    print(f"[ctxpack {wall:.1f} s, {len(text)} chars, disassembly {t_dis:.1f} s, flag probe {t_fl:.1f} s]", file=sys.stderr)


if __name__ == "__main__":
    main()
