"""landlint_glob.py (g6t154): M2C_FIELD(&data_X, T *, off) on a global -> data_X.m_off through one shared header
include/glob/Unk_data_X.h (union of every landlint candidate's accesses; the globtype.py convention).
A global is typed only when every use in the whole tree is such an access or a plain extern <int> data_X; declaration,
the accesses agree (same offset same type, no overlap) and no glob header exists yet."""
import re, collections, subprocess
from pathlib import Path

ACC = re.compile(r"M2C_FIELD\(&(data_\w+), (\w+ \*+), (0[xX][0-9A-Fa-f]+|\d+)\)")
DECL = r"^extern (?:\"C\" )?(?:u8|s8|u16|s16|u32|s32|int|uint|f32)\s+%s(?:\[\d*\])?;\n"
SIZE = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "int": 4, "uint": 4, "f32": 4}

GADDR = re.compile(r"\(u8 \*\)&(data_\w+) \+ (0[xX][0-9A-Fa-f]+|\d+)(?=\s*[,);])")
GBARE = r"&%s\b(?!\s*(?:\+|-|\[|\.))"

def width(t):
    return 4 if t.endswith("*") else SIZE.get(t, 4)

def plan(texts, root, own):
    """texts {key: text}; own = repo-relative paths of the candidate files. -> ({key: new text}, {header path: text}, {global: reason})"""
    acc = collections.defaultdict(dict); bad = {}
    for k, t in texts.items():
        for m in ACC.finditer(t):
            g, off = m.group(1), int(m.group(3), 0)
            mt = m.group(2)[:-1].strip()                 # member type = pointer type minus one star
            prev = acc[g].get(off)
            if prev and prev != mt:
                bad[g] = "type conflict"
            acc[g][off] = mt
    if not acc:
        return {}, {}, {}
    for k, t in texts.items():                          # g6t246: (u8 *)&data_X + K -> &data_X.m_K (a u8 member if nothing is read there)
        for m in GADDR.finditer(t):
            if m.group(1) in acc:
                acc[m.group(1)].setdefault(int(m.group(2), 0), "u8")
    names = set(acc)
    pat = re.compile(r"\b(data_\w+)\b")
    for sub in ("src", "include"):
        for p in (root / sub).rglob("*"):
            if p.suffix not in (".cpp", ".h", ".c"):
                continue
            rel = str(p.relative_to(root))
            if rel.startswith("include/glob/Unk_data_") and rel[len("include/glob/Unk_"):-2] in names:
                continue                                  # a header of ours (or the tracked one: caught below)
            t = p.read_text(errors="replace")
            hit = [g for g in set(pat.findall(t)) if g in names]
            for g in hit:
                if rel in own:
                    n_all = len(re.findall(r"\b%s\b" % g, t)); n_acc = sum(1 for m in ACC.finditer(t) if m.group(1) == g)
                    n_decl = len(re.findall(DECL % g, t, re.M))
                    n_addr = sum(1 for m in GADDR.finditer(t) if m.group(1) == g)
                    n_bare = len(re.findall(GBARE % g, t)) - n_acc    # &data_X passed on / returned as it is
                    if n_all != n_acc + n_decl + n_addr + n_bare:
                        bad[g] = "other use of the address in a candidate"
                else:
                    bad[g] = "used outside the candidates"
    heads = {}
    for g, fl in acc.items():
        if g in bad:
            continue
        if subprocess.run(["git", "ls-files", "--error-unmatch", "include/glob/Unk_%s.h" % g], cwd=root, capture_output=True).returncode == 0:
            bad[g] = "glob header exists"; continue
        end = 0; body = []
        for off in sorted(fl):
            if off < end:
                bad[g] = "overlap"; break
            if off > end:
                body.append("    u8 unk_%X[0x%X];" % (end, off - end))
            body.append("    %s m_%x;" % (fl[off], off)); end = off + width(fl[off])
        if g in bad:
            continue
        s = "Unk_" + g
        heads["include/glob/%s.h" % s] = ("// landlint_glob: global %s, fields at the offsets the code reads/writes\n#ifndef INCLUDE_%s_H\n#define INCLUDE_%s_H\n\n"
            '#include "types.h"\n\nstruct %s {\n%s\n};\n\n#endif\n') % (g, s.upper(), s.upper(), s, "\n".join(body))
    out = {}
    for k, t in texts.items():
        n = t
        for g in acc:
            if g in bad:
                continue
            n = re.sub(DECL % g, '#include "glob/Unk_%s.h"\nextern Unk_%s %s;\n' % (g, g, g), n, flags=re.M)
        n = GADDR.sub(lambda m: m.group(0) if m.group(1) in bad or m.group(1) not in acc else
                      ("&%s.m_%x" if acc[m.group(1)][int(m.group(2), 0)] == "u8" else "(u8 *)&%s.m_%x") % (m.group(1), int(m.group(2), 0)), n)
        n = re.sub(r"\breturn &(data_\w+);", lambda m: m.group(0) if m.group(1) in bad or 0 not in acc.get(m.group(1), {})
                   else "return &%s.m_0;" % m.group(1), n)
        n = ACC.sub(lambda m: "%s.m_%x" % (m.group(1), int(m.group(3), 0)) if m.group(1) not in bad else m.group(0), n)
        if n != t:
            out[k] = n
    return out, heads, bad


# ---- g6t197: globals that already have a typed declaration in include/ ----------------------------------------
GDECL = re.compile(r'^extern (?:"C" )?(?:struct |class )?(\w+)\s+(data_\w+);', re.M)
SDEF = re.compile(r"^(?:struct|class)\s+(\w+)\s*(?::[^{;]*)?\{", re.M)
MEMB = re.compile(r"(?:^|[{;])\s*((?:const\s+)?[\w:]+(?:\s*\*+)?)\s*(\*?)\s*m_([0-9A-Fa-f]+)\s*(?:\[(0[xX][0-9A-Fa-f]+|\d+)\])?\s*;", re.M)
_TY = {}

def _index(root):
    """one scan of include/: {struct: {off: (type, name, count)}} of the m_<hex> members, {global: {(type, header)}}"""
    if _TY:
        return _TY["s"], _TY["g"]
    structs, globs = {}, collections.defaultdict(set)
    _PADS.clear(); _BODY.clear()
    for p in (root / "include").rglob("*.h"):
        t = p.read_text(errors="replace")
        rel = str(p.relative_to(root / "include"))
        for m in GDECL.finditer(t):
            globs[m.group(2)].add((m.group(1), rel))
        for m in SDEF.finditer(t):
            i, d = m.end(), 1
            while i < len(t) and d:
                d += {"{": 1, "}": -1}.get(t[i], 0); i += 1
            body = re.sub(r"//[^\n]*", "", t[m.end():i - 1])
            mem = {}
            for mm in MEMB.finditer(body):
                ty = re.sub(r"\s+", " ", mm.group(1)).replace(" *", "*").replace("*", " *").strip() + (" *" if mm.group(2) else "")
                mem[int(mm.group(3), 16)] = (ty.replace("  ", " "), "m_" + mm.group(3), int(mm.group(4), 0) if mm.group(4) else 0)
            pads = {int(x.group(1), 16): ("unk_" + x.group(1), int(x.group(2), 0))
                    for x in UPAD.finditer(body)}    # g6t816: plan()'s own padding (u8 unk_<off>[n]), splittable
            ends = [b + max(cnt, 1) * width(ty) for b, (ty, nm, cnt) in mem.items()] + [b + n for b, (nm, n) in pads.items()]
            if m.group(1) not in _PADS:
                _PADS[m.group(1)] = (pads, max(ends) if ends else 0, rel)
            if m.group(1) in structs and structs[m.group(1)] != mem:
                structs[m.group(1)] = None          # two different definitions: not trusted
            elif m.group(1) not in structs:
                structs[m.group(1)] = mem
                _BODY[m.group(1)] = (t[m.start():m.end()], body)
            elif _BODY.get(m.group(1), (None, None))[1] != body:
                _BODY[m.group(1)] = (None, None)    # g6t816: same m_<hex> members, other text: no layout
    _LAY.clear()
    for s, mem in structs.items():     # g6t816: named members (m_head, m_id[9]) at their computed ARM offsets
        lay = layout(s) if mem is not None else None
        if not lay:
            continue
        offs, size, al = lay
        if any(int(nm[2:], 16) != b for b, (ty, nm, cnt) in offs.items() if re.fullmatch(r"m_[0-9A-Fa-f]+", nm)):
            continue        # an m_<hex> name disagrees with the computed offset: the layout guess is not trusted
        for b, e in offs.items():
            mem.setdefault(b, e)
    for p in (root / "include" / "glob").glob("Unk_data_*.h"):     # g6t269: a landlint_glob header declares no extern:
        g = p.name[4:-2]                                          # its struct is the type every landed user gives data_X
        if g not in globs and structs.get("Unk_" + g):
            globs[g].add(("Unk_" + g, "glob/" + p.name))
            _GLOBHDR.add(g)
    _TY["s"], _TY["g"] = structs, globs
    return structs, globs

_GLOBHDR = set()
_BODY = {}      # g6t816: struct -> (head text, body) for layout()
_LAY = {}
SCALAR = {"u8": 1, "s8": 1, "char": 1, "bool": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "int": 4, "uint": 4,
          "f32": 4, "float": 4, "u64": 8, "s64": 8, "f64": 8, "double": 8}
LDECL = re.compile(r"^((?:const\s+)?[A-Za-z_]\w*)\s*(\*+)?\s*([A-Za-z_]\w*)\s*(?:\[([0-9A-Fa-fxX+\-* ()]+)\])?$")


def layout(sname, depth=0):
    """g6t816: ({off: (type, name, count)}, size, align) of a plain struct (scalars, pointers, arrays, plain structs;
    ARM EABI: 4-byte pointers, natural alignment), or None (bases, virtuals, unions, bit-fields, unknown types)"""
    if sname in _LAY:
        return _LAY[sname]
    _LAY[sname] = None
    head, body = _BODY.get(sname, (None, None))
    if body is None or depth > 6 or ":" in head.split(sname, 1)[1]:
        return None
    body = re.sub(r"\b(?:public|private|protected)\s*:", "", body)
    if re.search(r"\b(?:virtual|union|struct|class|enum|template|operator)\b|:", body):
        return None
    body = re.sub(r"\{[^{}]*\}", ";", body)     # inline method bodies
    offs, off, al = {}, 0, 1
    for d in body.split(";"):
        d = " ".join(d.split())
        if not d:
            continue
        if "(" in d:
            if "(*" in d.replace(" ", "") or re.search(r"\[[^\]]*\(", d):
                return None         # a function-pointer member / computed array size with calls: not modelled
            continue                # a method declaration
        if d.startswith(("static ", "typedef ", "friend ", "using ")):
            if d.startswith("static "):
                continue
            return None
        m = LDECL.match(d)
        if not m:
            return None
        ty, star, nm, cnt = m.group(1), m.group(2) or "", m.group(3), m.group(4)
        base = re.sub(r"^const\s+", "", ty)
        if star:
            sz = a = 4
        elif base in SCALAR:
            sz = a = SCALAR[base]
        else:
            sub = layout(base, depth + 1)
            if not sub:
                return None
            sz, a = sub[1], sub[2]
        n = 0
        if cnt is not None:
            try:
                n = int(eval(cnt, {"__builtins__": {}}, {}))
            except Exception:
                return None
            if n <= 0:
                return None
        off = (off + a - 1) // a * a
        offs[off] = ((ty + (" " + star if star else "")).replace("  ", " "), nm, n)
        off += sz * max(n, 1); al = max(al, a)
    size = (off + al - 1) // al * al
    _LAY[sname] = (offs, size, al)
    return _LAY[sname]
_PADS = {}      # g6t816: struct -> ({off: (unk_ pad name, bytes)}, struct end, header rel) for split_pads
UPAD = re.compile(r"\bu8\s+unk_([0-9A-Fa-f]+)\s*\[(0[xX][0-9A-Fa-f]+|\d+)\]\s*;")
# g6t269: a generic pointer read (u8 *, void * ...) of a member declared as a pointer to a struct is that member
GENPTR = {"u8 *", "s8 *", "void *", "char *", "u32 *", "s32 *", "undefined *", "byte *"}

FLD = re.compile(r"M2C_FIELD\(([&\w.>\-\[\]]+), (\w+ \*+), (0[xX][0-9A-Fa-f]+|\d+)\)")
SAME = [{"s32", "int"}, {"u32", "uint"}]

def _member(structs, sname, off, want):
    """member spelling at off with the type want, or None"""
    mem = structs.get(sname)
    if not mem:
        return None
    for b, (ty, nm, cnt) in mem.items():
        sz = width(ty)
        if b == off and not cnt and (ty == want or {ty, want} in SAME):
            return nm, ty
        if b == off and not cnt and want in GENPTR and re.fullmatch(r"(?:struct |class )?[A-Z]\w* \*", ty):
            return nm, ty
        if cnt and b <= off < b + cnt * sz and (off - b) % sz == 0 and (ty == want or {ty, want} in SAME):
            return "%s[%d]" % (nm, (off - b) // sz), ty
    return None

def typed(texts, root):
    """M2C_FIELD(&data_X, T *, off) of a global whose include/ declaration has a struct type -> data_X.m_off (nested
    accesses through struct-typed pointer members follow: data_X.m_10->m_134); the draft's own scalar extern of data_X
    is replaced by the header. A global is rewritten only when every use of it in the draft resolves to a member of
    the declared struct with the same type. -> ({key: new text}, {global: reason})"""
    structs, globs = _index(root)
    out, bad = {}, {}
    for k, t in texts.items():
        gs = {g for g in set(ACC_ANY.findall(t)) if g in globs}
        n = t
        for g in sorted(gs):
            decl = globs[g]
            if len(decl) != 1:
                bad[g] = "declared with %d types" % len(decl); continue
            sname, hdr = next(iter(decl))
            if not structs.get(sname):
                bad[g] = "no struct " + sname; continue
            known = {"&" + g: sname + " *"}
            cur = fold_nested(n)                     # g6t269: M2C_FIELD(((u8 *)&g + K), T *, off) is the field K + off
            def addr(m, g=g, sname=sname):           # g6t269: (u8 *)&g + K passed on: the address of the member at K
                if m.group(1) != g:
                    return m.group(0)
                k = int(m.group(2), 0)
                hit = [(nm, cnt) for b, (ty, nm, cnt) in (structs.get(sname) or {}).items() if b == k]
                return "(u8 *)&%s.%s" % (g, hit[0][0]) if hit and not hit[0][1] else m.group(0)
            cur = GADDR.sub(addr, cur)
            while True:
                def rep(m):
                    base, ty, off = m.group(1), m.group(2), int(m.group(3), 0)
                    bt = known.get(base)
                    if not bt or not bt.endswith("*"):
                        return m.group(0)
                    sn = bt[:-1].strip()
                    got = _member(structs, sn, off, ty[:-1].strip())
                    if not got:
                        return m.group(0)
                    e = ("%s.%s" % (base[1:], got[0])) if base.startswith("&") else "%s->%s" % (base, got[0])
                    known[e] = got[1]
                    return e
                nxt = FLD.sub(rep, cur)
                if nxt == cur:
                    break
                cur = nxt
            bare = {x.start() + 1 for x in re.finditer(GBARE % g, cur)      # g6t269: &g passed on as it is
                    if not cur[:x.start()].endswith("M2C_FIELD(")}
            left = [x for x in re.finditer(r"\b%s\b" % g, cur) if not re.match(r"\.m_", cur[x.end():x.end() + 3])
                    and x.start() not in bare]
            decls = list(re.finditer(DECL % g, cur, re.M))
            if len(left) != len(decls):
                bad[g] = "unresolved use"; continue
            for d in reversed(decls):
                cur = cur[:d.start()] + cur[d.end():]
            inc = '#include "%s"\n' % hdr
            if g in _GLOBHDR:
                inc += "extern %s %s;\n" % (sname, g)
            if inc not in cur:
                cur = re.sub(r'(#include "types.h"\n)', lambda m: m.group(1) + inc, cur, count=1)
            n = cur
        if n != t:
            out[k] = n
    return out, bad

ACC_ANY = re.compile(r"&(data_\w+)\b")


def split_pads(texts, root):
    """first-level accesses M2C_FIELD(&data_X, T *, off) that land inside an unreferenced u8 padding array of the
    global's declared struct: the array is split there into a typed member m_<off> (+ the u8 pieces around it), in
    the struct's own header. -> {header path: new text} (written by the caller, then typed() runs again)"""
    structs, globs = _index(root)
    need = collections.defaultdict(dict)
    for t in texts.values():
        for m in ACC.finditer(t):
            g = m.group(1)
            if len(globs.get(g, ())) != 1:
                continue
            sname, hdr = next(iter(globs[g]))
            off, ty = int(m.group(3), 0), m.group(2)[:-1].strip()
            if structs.get(sname) and not _member(structs, sname, off, ty):
                need[(sname, hdr)].setdefault(off, set()).add(ty)
    heads = {}
    for (sname, hdr), offs in need.items():
        mem = structs[sname]; plan = collections.defaultdict(dict)
        pads, send, srel = _PADS.get(sname, ({}, 0, ""))
        tail = {}
        for off, tys in offs.items():
            if len(tys) != 1:
                continue
            ty = next(iter(tys)); w = width(ty)
            if off % w:
                continue
            for b, (mty, nm, cnt) in mem.items():
                if mty == "u8" and cnt and b <= off and off + w <= b + cnt and re.fullmatch(r"m_[0-9A-Fa-f]+", nm):
                    plan[(b, nm, cnt)][off] = ty     # g6t816: only an m_<hex> pad; a named u8 array is data (m_name[16])
            if not re.fullmatch(r"(?:[us](?:8|16|32)|int|uint|f32|void)(?: \*)?", ty) or ty == "void":
                continue    # g6t816: a struct-typed member would need its class header included here
            for b, (nm, cnt) in pads.items():      # g6t816: plan()'s u8 unk_<off>[n] padding splits the same way
                if b <= off and off + w <= b + cnt:
                    plan[(b, nm, cnt)][off] = ty
            # g6t816: a landlint_glob header holds only the offsets its first users read; a later access past its
            # end is appended (the global's object is that long in the game: the code reads it there)
            if off >= send and srel == hdr and hdr.startswith("glob/Unk_data_"):
                tail[off] = ty
        if not plan and not tail:
            continue
        hp = root / "include" / hdr
        text = heads.get(str(hp.relative_to(root)), hp.read_text())
        if tail:
            r = subprocess.run(["git", "grep", "-lE", r"sizeof\s*\(\s*%s\s*\)|\b%s\s+\w+\s*\[" % (sname, sname),
                                "--", "src", "include"], cwd=root, capture_output=True, text=True)
            sd = [x for x in re.finditer(r"^struct %s \{\n(.*?)^\};" % re.escape(sname), text, re.M | re.S)]
            if not r.stdout.strip() and len(sd) == 1:     # never grow a struct something takes sizeof of / an array of
                body, end = [], send
                for off in sorted(tail):
                    if off < end:
                        body = None; break
                    if off > end:
                        body.append("    u8 unk_%X[0x%X];" % (end, off - end))
                    body.append("    %s m_%x;" % (tail[off], off)); end = off + width(tail[off])
                if body:
                    text = text[:sd[0].end(1)] + "\n".join(body) + "\n" + text[sd[0].end(1):]
        for (b, nm, cnt), adds in plan.items():
            r = subprocess.run(["git", "grep", "-lE", r"\b(%s|%s)\b" % (sname, "|".join(g for g in globs if (sname, hdr) in globs[g])),
                                "--", "src", "include"], cwd=root, capture_output=True, text=True)
            used = [f for f in r.stdout.split() if re.search(r"(\.|->)%s\b" % nm, (root / f).read_text(errors="replace"))]
            if used:
                continue                                  # the padding name is used where the struct is: not split
            pieces, end = [], b
            pn = "unk_%X[0x%X];" if nm.startswith("unk_") else "m_%02X[0x%X];"     # g6t816: pads stay pads
            mn = "%s m_%x;" if nm.startswith("unk_") else "%s m_%02X;"
            for off in sorted(adds):
                if off < end:
                    pieces = None; break
                if off > end:
                    pieces.append("u8 " + pn % (end, off - end) if off - end > 1 or nm.startswith("unk_") else "u8 m_%02X;" % end)
                pieces.append(mn % (adds[off], off)); end = off + width(adds[off])
            if pieces is None:
                continue
            if end < b + cnt:
                pieces.append("u8 " + pn % (end, b + cnt - end) if b + cnt - end > 1 or nm.startswith("unk_") else "u8 m_%02X;" % end)
            pat = re.compile(r"\bu8\s+%s\s*\[(0[xX][0-9A-Fa-f]+|\d+)\]\s*;" % re.escape(nm))
            hits = [x for x in pat.finditer(text) if int(x.group(1), 0) == cnt]
            if len(hits) != 1:
                continue
            sep = " " if "\n" not in text[text.rfind("{", 0, hits[0].start()):hits[0].start()] else "\n    "
            text = text[:hits[0].start()] + sep.join(pieces) + text[hits[0].end():]
        heads[str(hp.relative_to(root))] = text
    return heads


# ---- g6t234: indexed global tables ((u8 *)&data_X + i * S) + field -> data_X[i].m_off through one shared per-table struct ----
NACC = re.compile(r"M2C_FIELD\(\(\(u8 \*\)&(data_\w+) \+ (0[xX][0-9A-Fa-f]+|\d+)\), (\w+ \*+), (0[xX][0-9A-Fa-f]+|\d+)\)")
IACC = re.compile(r"M2C_FIELD\(\(\(u8 \*\)&(data_\w+) \+ \(([^()]+)\)\), (\w+ \*+), (0[xX][0-9A-Fa-f]+|\d+)\)")
_N = r"(?:0[xX][0-9A-Fa-f]+|\d+)"

def fold_nested(t):
    """M2C_FIELD(((u8 *)&data_X + K), T *, off) -> M2C_FIELD(&data_X, T *, K + off) (one base form for the single-struct pass)"""
    return NACC.sub(lambda m: "M2C_FIELD(&%s, %s, 0x%X)" % (m.group(1), m.group(3), int(m.group(2), 0) + int(m.group(4), 0)), t)

def _idx(e):
    """'var * 0x24' | '0x18 * var' | 'var << 5' -> (index expression, stride) or None"""
    e = e.strip()
    m = re.fullmatch(r"(\w+) \* (%s)" % _N, e)
    if m and not re.fullmatch(_N, m.group(1)):
        return m.group(1), int(m.group(2), 0)
    m = re.fullmatch(r"(%s) \* (\w+)" % _N, e)
    if m and not re.fullmatch(_N, m.group(2)):
        return m.group(2), int(m.group(1), 0)
    m = re.fullmatch(r"(\w+) << (\d+)", e)
    if m and not re.fullmatch(_N, m.group(1)):
        return m.group(1), 1 << int(m.group(2))
    return None

ADECL = re.compile(r'^extern (?:"C" )?(?:struct |class )?(\w+)\s+(data_\w+)\s*\[\w*\];', re.M)


FLIP = {"s32": "u32", "u32": "s32", "int": "u32", "uint": "s32", "s16": "u16", "u16": "s16", "s8": "u8", "u8": "s8"}


def typed_tables(texts, root):
    """g6t816: M2C_FIELD(((u8 *)&data_X + (i * S)), T *, off) of a global an include/ header declares as a table of a
    plain struct (extern Row data_X[];) whose computed ARM size is S -> data_X[i].<member at off of type T>. Every use of
    data_X in the draft must resolve; the draft's own scalar extern goes, the header is included.
    -> ({key: new text}, {global: reason})"""
    structs, _ = _index(root)
    if "a" not in _TY:
        tabs = collections.defaultdict(set)
        for p in (root / "include").rglob("*.h"):
            t = p.read_text(errors="replace")
            if "[]" not in t and "[" not in t:
                continue
            for m in ADECL.finditer(t):
                tabs[m.group(2)].add((m.group(1), str(p.relative_to(root / "include"))))
        _TY["a"] = tabs
    tabs = _TY["a"]
    out, bad = {}, {}
    for k, t in texts.items():
        n = t
        for g in sorted({m.group(1) for m in IACC.finditer(t)} & set(tabs)):
            if len(tabs[g]) != 1:
                bad[g] = "table declared with %d types" % len(tabs[g]); continue
            row, hdr = next(iter(tabs[g]))
            lay = layout(row)
            if not lay:
                bad[g] = "no plain layout for " + row; continue
            def rep(m, g=g, row=row, size=lay[1]):
                if m.group(1) != g:
                    return m.group(0)
                ix = _idx(m.group(2))
                if not ix or ix[1] != size:
                    return m.group(0)
                want = m.group(3)[:-1].strip()
                got = _member(structs, row, int(m.group(4), 0), want)
                if got:
                    return "%s[%s].%s" % (g, ix[0], got[0])
                flip = FLIP.get(want)       # an s32 read of a u32 member (same ldr): the value cast, rvalues only
                got = flip and _member(structs, row, int(m.group(4), 0), flip)
                if got and not re.match(r"\s*(?:[-+*/|&^]|<<|>>)?=(?!=)", m.string[m.end():m.end() + 4]) and \
                        not re.match(r"\s*(?:\+\+|--)", m.string[m.end():m.end() + 4]) and \
                        not re.search(r"(?:&|\+\+|--)\s*$", m.string[max(0, m.start() - 3):m.start()]):
                    return "((%s)%s[%s].%s)" % (want, g, ix[0], got[0])
                return m.group(0)
            cur = IACC.sub(rep, n)
            left = [x for x in re.finditer(r"\b%s\b" % g, cur) if not re.match(r"\[\w+\]\.", cur[x.end():x.end() + 40])]
            decls = list(re.finditer(DECL % g, cur, re.M))
            if len(left) != len(decls):
                bad[g] = "unresolved table use"; continue
            for d in reversed(decls):
                cur = cur[:d.start()] + cur[d.end():]
            inc = '#include "%s"\n' % hdr
            if inc not in cur:
                cur = re.sub(r'(#include "types.h"\n)', lambda m: m.group(1) + inc, cur, count=1)
            n = cur
        if n != t:
            out[k] = n
    return out, bad


def _extents(root):
    """sorted addresses of every data_<8 hex> symbol the tree names (an upper bound for a table's extent: next symbol - base)"""
    s = set()
    for sub in ("src", "include"):
        for p in (root / sub).rglob("*"):
            if p.suffix in (".cpp", ".h", ".c"):
                s.update(int(x, 16) for x in re.findall(r"\bdata_([0-9A-F]{8})\b", p.read_text(errors="replace")))
    return sorted(s)

def plan_arrays(texts, root, own):
    """-> ({key: new text}, {header: text}, {global: reason}); a table is typed when every access of it is an indexed
    ((u8 *)&data_X + i * S) field, or a plain &data_X field (element off // S), with one stride S, agreeing field types, no
    overlap, and no use of the global anywhere else in the tree"""
    acc = collections.defaultdict(dict); strides = collections.defaultdict(set); bad = {}
    for k, t in texts.items():
        t = fold_nested(t)
        for m in IACC.finditer(t):
            g = m.group(1); ix = _idx(m.group(2))
            if not ix:
                continue
            strides[g].add(ix[1])
    if not strides:
        return {}, {}, {}
    for k, t in texts.items():
        t = fold_nested(t)
        for m in IACC.finditer(t):
            g = m.group(1)
            if g not in strides: continue
            ix = _idx(m.group(2))
            if not ix:
                bad[g] = "index expression"; continue
            S = ix[1]; off = int(m.group(4), 0); mt = m.group(3)[:-1].strip()
            if len(strides[g]) > 1: bad[g] = "two strides"; continue
            if acc[g].get(off, mt) != mt: bad[g] = "type conflict"
            acc[g][off] = mt
        for m in ACC.finditer(t):
            g = m.group(1)
            if g not in strides or len(strides[g]) != 1: continue
            S = next(iter(strides[g])); off = int(m.group(3), 0) % S; mt = m.group(2)[:-1].strip()
            if acc[g].get(off, mt) != mt: bad[g] = "type conflict"
            acc[g][off] = mt
    pat = re.compile(r"\b(data_\w+)\b"); names = set(acc)
    for sub in ("src", "include"):
        for p in (root / sub).rglob("*"):
            if p.suffix not in (".cpp", ".h", ".c"):
                continue
            rel = str(p.relative_to(root))
            t = p.read_text(errors="replace")
            hit = [g for g in set(pat.findall(t)) if g in names]
            for g in hit:
                if rel in own:
                    tt = fold_nested(texts.get(rel, t))
                    n_all = len(re.findall(r"\b%s\b" % g, tt))
                    n_acc = sum(1 for m in IACC.finditer(tt) if m.group(1) == g and _idx(m.group(2))) + sum(1 for m in ACC.finditer(tt) if m.group(1) == g)
                    n_decl = len(re.findall(DECL % g, tt, re.M))
                    if n_all != n_acc + n_decl:
                        bad[g] = "other use of the address in a candidate"
                elif not rel.startswith("include/glob/Unk_%s.h" % g):
                    bad[g] = "used outside the candidates"
    ext = _extents(root); heads = {}
    for g, fl in acc.items():
        if g in bad: continue
        if len(strides[g]) != 1: bad[g] = "two strides"; continue
        S = next(iter(strides[g]))
        if subprocess.run(["git", "ls-files", "--error-unmatch", "include/glob/Unk_%s.h" % g], cwd=root, capture_output=True).returncode == 0:
            bad[g] = "glob header exists"; continue
        a = int(g[5:], 16) if re.fullmatch(r"data_[0-9A-F]{8}", g) else None
        if a is not None:
            nxt = [x for x in ext if x > a]
            if nxt and nxt[0] - a < S:
                bad[g] = "symbol extent below the stride"; continue
        end = 0; body = []
        for off in sorted(fl):
            if off < end: bad[g] = "overlap"; break
            if off > end: body.append("    u8 unk_%X[0x%X];" % (end, off - end))
            body.append("    %s m_%x;" % (fl[off], off)); end = off + width(fl[off])
        if g in bad: continue
        if end > S: bad[g] = "field past the stride"; continue
        if end < S: body.append("    u8 unk_%X[0x%X];" % (end, S - end))
        s = "Unk_" + g
        heads["include/glob/%s.h" % s] = ("// landlint_glob: table %s, %d bytes per element, fields at the offsets the code reads/writes\n#ifndef INCLUDE_%s_H\n#define INCLUDE_%s_H\n\n"
            '#include "types.h"\n\nstruct %s {\n%s\n};\n\n#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */\n'
            "typedef char %s_size_check[(sizeof(%s) == 0x%X) ? 1 : -1];  /* element stride of the game's table */\n#endif\n\n#endif\n") % (
            g, S, s.upper(), s.upper(), s, "\n".join(body), s, s, S)
    out = {}
    for k, t in texts.items():
        n = fold_nested(t)
        for g in acc:
            if g in bad or g not in heads_of(heads): continue
            n = re.sub(DECL % g, '#include "glob/Unk_%s.h"\nextern Unk_%s %s[];\n' % (g, g, g), n, flags=re.M)
        def ri(m):
            g = m.group(1); ix = _idx(m.group(2))
            if g in bad or g not in heads_of(heads) or not ix: return m.group(0)
            return "%s[%s].m_%x" % (g, ix[0], int(m.group(4), 0))
        n = IACC.sub(ri, n)
        def rp(m):
            g = m.group(1)
            if g in bad or g not in heads_of(heads) or g not in strides: return m.group(0)
            S = next(iter(strides[g])); off = int(m.group(3), 0)
            return "%s[%d].m_%x" % (g, off // S, off % S)
        n = ACC.sub(rp, n)
        if n != t: out[k] = n
    return out, heads, bad

def heads_of(heads):
    return {h.rsplit("/", 1)[1][4:-2] for h in heads}
