#!/usr/bin/env python3
"""hdrmend.py (g6t1361): kept drafts (best.tsv) that a header change broke: find them, respell them, list the rest.

  hdrmend.py --rows FILE [--offer] [--keep DIR]   FILE = wheres (one per line); without --offer nothing is written
  hdrmend.py --hook                               the merge queue's check (after the merge, never blocking, see hook())

Repairs are mechanical (mend()): a member the class no longer has -> the member now at its offset (names and header
layout give it), a local or a pointer cast that meets a retyped member -> the member's pointer type or u8 *. No
pointer <-> integer cast is ever written. A repaired draft counts only when it compiles to at most the words and the
aligned distance recorded for the row; it is then offered like any other draft (meaning guard included)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import fcntl
import os
import re
import shutil
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
LIST = G6 / "logs" / "hdr_broken.tsv"           # the one list: one line per header that is still broken
BASE = G6 / "cache" / "hdrcheck_base.txt"       # the oras commit the last check covered
LOCK = G6 / "locks" / "hdrcheck.lock"
SCRATCH = "/dev/shm/hdrcheck_obj"
INT = r"(?:const\s+)?(?:s32|u32|int|uint|unsigned int|undefined4|long)"
ERR = re.compile(r'^"([^"]*)", line (\d+): Error:\s+#(\d+)(?:-D)?: (.*)$', re.M)


def errors(log, path):
    """[(line, number, text)] of the draft's own errors, in order"""
    return [(int(n), int(k), t) for f, n, k, t in ERR.findall(str(log)) if f == str(path)]


def offset_of(name):
    """offset a generated member name carries (unk_2c, m_unk04, m_5c, field_1C), else None"""
    m = re.fullmatch(r"(?:m_unk|unk_|unk|m_|field_)([0-9A-Fa-f]{1,4})", name)
    return int(m.group(1), 16) if m else None


def old_offset(cls, name, layouts):
    """offset of a member without one in its name, from the last header text that had it (git)"""
    p, _ = layouts.class_text(cls)
    if not p:
        return None
    rel = os.path.relpath(str(p), str(ROOT))
    r = subprocess.run(["git", "log", "-1", "--format=%H", "-S" + name, "--", rel], capture_output=True, text=True, cwd=str(ROOT))
    if not r.stdout.strip():
        return None
    old = subprocess.run(["git", "show", r.stdout.strip() + "^:" + rel], capture_output=True, text=True, cwd=str(ROOT)).stdout
    m = re.search(r"\b%s\s*(?:\[[^\]]*\])?;\s*//\s*\+0x([0-9A-Fa-f]+)" % re.escape(name), old)
    if m:
        return int(m.group(1), 16)
    b = re.search(r"^(?:class|struct) %s\b([^{;]*)\{(.*?)^\};" % re.escape(cls), old, re.M | re.S)
    if not b:
        return None
    keep = layouts.class_text
    layouts.class_text = lambda n: (p, b) if n == cls else keep(n)
    try:
        lay = layouts._layout(cls)
    finally:
        layouts.class_text = keep
    return next((o for o, f in (lay or {}).get("fields", {}).items() if f[0] == name), None)


def placed(lay):
    """ctorgen puts unk_0 at 0 by its name; behind a vtable pointer it starts at 4"""
    if lay and lay.get("virt") and 0 in lay["fields"] and 4 not in lay["fields"]:
        lay = dict(lay, fields=dict(lay["fields"]))
        lay["fields"][4] = lay["fields"].pop(0)
    return lay


def at(lay, off, layouts=None, depth=0):
    """(member, type, width, count, index) at OFF: an exact member, else the element of an array that covers it, else
    (LAYOUTS given) the member of a by-value member that covers it"""
    f = lay["fields"].get(off)
    if f:
        return f[0], f[1], f[2], f[3], 0
    for o, (n, ty, w, c) in lay["fields"].items():
        if layouts and c == 1 and w > 4 and o < off < o + w and depth < 4:
            sub = placed(layouts.layout(ty))
            g = at(sub, off - o, layouts, depth + 1) if sub else None
            if g:
                return (n + "." + g[0],) + g[1:]
    for o, (n, ty, w, c) in lay["fields"].items():
        if c > 1 and o < off < o + w * c and (off - o) % w == 0:
            return n, ty, w, c, (off - o) // w
    return None


WIDTH = {"u8": 1, "s8": 1, "char": 1, "byte": 1, "undefined1": 1, "bool": 1, "uchar": 1, "u16": 2, "s16": 2, "short": 2,
         "ushort": 2, "undefined2": 2, "undefined": 1}


def width_of(ty):
    ty = ty.strip()
    return 4 if ty.endswith("*") else WIDTH.get(ty, 4)


def respell_member(line, name, base, lay, layouts=None):
    """LINE with every ->NAME / .NAME access moved to the member the class now has at that offset (None: no such member)"""
    ok = [True]
    E = r"((?:[A-Za-z_]\w*(?:\[\w+\])?(?:->|\.))+)" + re.escape(name) + r"\b"

    def field(obj, k, ty):
        g = at(lay, base + k, layouts)
        if not g:
            ok[0] = False
            return None
        n, t, w, c, i = g
        ref = obj + n + ("[%d]" % i if c > 1 else "")
        if ty is None:
            return ref if t in ("u8", "byte", "undefined1", "uchar") else None      # an s8 / bool member loads another way
        if w == width_of(ty) and (ty.endswith("*") == t.endswith("*")):
            return ref if ty.replace(" ", "") == t.replace(" ", "") or not ty.endswith("*") else "*(%s*)&%s" % (ty, ref)
        return "*(%s *)&%s" % (ty, ref)

    def deref(m):
        return field(m.group(2), int(m.group(3) or "0", 0), m.group(1).strip()) or m.group(0)

    T = r"\*\s*\(([A-Za-z_]\w*(?:\s*\*)*?)\s*\*\)\s*"
    line = re.sub(T + r"\(" + E + r"\s*\+\s*(0x[0-9A-Fa-f]+|\d+)\)", deref, line)
    line = re.sub(T + E + r"()(?![\w\[])", deref, line)

    def index(m):
        k = int(m.group(2), 0)
        g = at(lay, base + k, layouts)
        if not g:
            ok[0] = False
            return m.group(0)
        return field(m.group(1), k, None) or "*((u8 *)&%s)" % (m.group(1) + g[0] + ("[%d]" % g[4] if g[3] > 1 else ""))
    line = re.sub(E + r"\[(0x[0-9A-Fa-f]+|\d+)\]", index, line)

    def bare(m):
        g = at(lay, base, layouts)
        if not g:
            ok[0] = False
            return m.group(0)
        n, t, w, c, i = g
        if name.startswith(("unk", "m_unk")):       # it was a pad: the text uses its address
            return "((u8 *)&%s%s)" % (m.group(1), n + ("[%d]" % i if c > 1 else ""))
        return m.group(1) + n + ("[%d]" % i if c > 1 else "")
    line = re.sub(E, bare, line)
    return line if ok[0] else None


def retype_local(L, n, want):
    """the local assigned on line N takes the pointer type WANT; its value is cast when WANT is u8 *"""
    m = re.match(r"^(\s*)([A-Za-z_]\w*) = ([^=].*);\s*$", L[n])
    if not m:
        return False
    v = m.group(2)
    for i in range(n, -1, -1):
        d = re.match(r"^(\s*)%s\s*(\*\s*)?%s;\s*$" % (INT, re.escape(v)), L[i])
        if d:
            L[i] = "%s%s%s;" % (d.group(1), want if want.endswith("*") else want + " ", v)
            if want == "u8 *":
                for j, l in enumerate(L):       # every plain assignment of the local
                    a = re.match(r"^(\s*)%s = (?!\(u8 \*\))([A-Za-z_][\w>.\[\]-]*);\s*$" % re.escape(v), l)
                    if a:
                        L[j] = "%s%s = (u8 *) %s;" % (a.group(1), v, a.group(2))
            return True
    return False


def successor(rel):
    """(struct, class, header) for a deleted per-function argument header Unk_<fn>_Arg0.h: what the matched source of <fn> takes"""
    m = re.fullmatch(r"(?:\w+/)?(Unk_(\w+)_Arg0)\.h", rel)
    if not m or (ROOT / "include" / rel).exists():
        return None
    r = subprocess.run(["git", "grep", "-hE", r'^(extern "C" )?.*\b%s\(.*\) \{' % m.group(2), "--", "src"], capture_output=True, text=True, cwd=str(ROOT))
    c = re.search(re.escape(m.group(2)) + r"\((?:const )?(\w+) \*", r.stdout)
    if not c:
        return None
    r = subprocess.run(["git", "grep", "-lE", r"^(class|struct) %s\b[^;]*$" % c.group(1), "--", "include"], capture_output=True, text=True, cwd=str(ROOT))
    hs = r.stdout.split()
    return (m.group(1), c.group(1), hs[0][len("include/"):]) if len(hs) == 1 else None


def mend(text, errs, mode, layouts):
    """one round: TEXT with the errors a rule covers fixed, or None when no rule applies. MODE 'u8' | 'cls': the type a
    retyped local takes."""
    for n, k, msg in errs:
        m = re.search(r'cannot open source input file "([^"]+)"', msg) if k == 5 else None
        if m:
            s = successor(m.group(1))
            return re.sub(r"\b%s\b(?!\.h)" % s[0], s[1], text.replace('"%s"' % m.group(1), '"%s"' % s[2])) if s else None
    L, hit = text.split("\n"), False
    owner = re.search(r"^//!\s+\S+\s+_ZN(\d+)(\w+)", text, re.M)
    owner = owner.group(2)[:int(owner.group(1))] if owner else ""
    done = set()
    for n, num, msg in errs:
        n -= 1
        if n >= len(L):
            continue
        m = re.search(r'class "(\w+)" has no member "(\w+)"', msg) if num == 135 else None
        cls, name, thisline = (m.group(1), m.group(2), False) if m else (None, None, False)
        if num == 20 and owner:
            m = re.search(r'identifier "(m_\w+|unk_\w+)" is undefined', msg)
            if m:
                cls, name, thisline = owner, m.group(1), True
        if cls:
            if (n, name) in done:
                continue
            done.add((n, name))
            lay = placed(layouts.layout(cls))
            off = offset_of(name)
            off = old_offset(cls, name, layouts) if off is None else off
            if not lay or off is None:
                continue
            if thisline:
                g = at(lay, off)
                new = re.sub(r"(?<![\w.>])%s\b" % re.escape(name), g[0], L[n]) if g and g[4] == 0 else None
            else:
                new = respell_member(L[n], name, off, lay, layouts)
            if new and new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'value of type "%s" cannot be assigned to an entity of type "(\w+ \*+)"' % INT, msg) if num == 513 else None
        if m:               # a pointer the text had cast to the old integer member
            new = re.sub(r" = \((?:uint|int|u32|s32)\)\s*(\(\(\w+ \*+\).*\));\s*$", lambda x: " = (%s) %s;" % (m.group(1), x.group(1)), L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'value of type "([\w ]+?) ?(\*+)" cannot be assigned to an entity of type "([\w ]+?)(?: (\*+))?"', msg) if num == 513 else None
        if m and (m.group(4) is None or m.group(3) != m.group(1)):
            src, dst = m.group(1) + " " + m.group(2), m.group(3) + (" " + m.group(4) if m.group(4) else "")
            if m.group(4):          # pointer to pointer: a store into a retyped member, cast to its type
                a = re.match(r"^(\s*)(.*?[\w\]]) = (?:\(\w+ \*+\)\s*)?([A-Za-z_]\w*(?:(?:->|\.)\w+)*);\s*$", L[n])
                b = None if a else re.match(r"^(.*?\b\w+ = )(?!=)([^;=]+);([\s}]*)$", L[n])
                if b and src != dst and L[n].count(" = ") == 1:
                    L[n], hit = "%s(%s) (%s);%s" % (b.group(1), dst, b.group(2), b.group(3)), True
                if a and src != dst:
                    if re.fullmatch(r"[A-Za-z_]\w*", a.group(2)) and mode == "cls" and retype_ptr(L, n, a.group(2), src):
                        hit = True
                    else:
                        L[n], hit = "%s%s = (%s) %s;" % (a.group(1), a.group(2), dst, a.group(3)), True
                continue
            if re.fullmatch(INT, m.group(3)):
                hit |= retype_local(L, n, src if mode == "cls" and m.group(1) != "void" else "u8 *")
            continue
        if num == 852:      # a member that became a typed or void pointer: byte arithmetic stays byte arithmetic
            new = re.sub(r"(?<![\w.>)])((?:\w+(?:->|\.))*m_\w+)(?= \+ )", r"((u8 *)\1)", L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        if num == 142:      # an array that became one member
            new = re.sub(r"((?:->|\.)\w+)\[0\]", r"\1", L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'argument of type "(\w+) (\*+)" is incompatible with parameter of type "%s"' % INT, msg) if num == 167 else None
        if m:               # an integer the text had cast to the old parameter type
            cast = "(%s %s)" % m.groups()
            if L[n].count(cast) == 1:
                L[n], hit = L[n].replace(cast, ""), True
            continue
        m = re.search(r'argument of type "[\w ]+ \*+" is incompatible with parameter of type "(\w+ \*+)"', msg) if num == 167 else None
        if m:               # a one-argument call: pointer to pointer
            new = re.sub(r"\b(sub_\w+)\((?!\(%s\)\()([^,;]+)\);\s*$" % re.escape(m.group(1)), lambda x: "%s((%s)(%s));" % (x.group(1), m.group(1), x.group(2)), L[n])
            if new != L[n]:
                L[n], hit = new, True
            continue
        m = re.search(r'value of type "([\w ]+?) ?(\*+)" cannot be used to initialize an entity of type "(\w+) (\*+)"', msg) if num == 144 else None
        if m:
            new = re.sub(r"^(\s*)%s\s*%s\s*(\w+ = )" % (re.escape(m.group(3)), re.escape(m.group(4))),
                         lambda x: "%s%s %s%s" % (x.group(1), m.group(1), m.group(2), x.group(2)), L[n])
            if new != L[n]:
                L[n], hit = new, True
    return "\n".join(L) if hit else None


def retype_ptr(L, n, v, want):
    for i in range(n, -1, -1):
        d = re.match(r"^(\s*)\w+\s*\*+\s*%s;\s*$" % re.escape(v), L[i])
        if d:
            L[i] = "%s%s%s;" % (d.group(1), want, v)
            return True
    return False


def repair(rows, out, rounds=6, log=print):
    """rows {where: (path, words, aligned)} as recorded -> {where: (new path, words, aligned, status)} of the drafts that
    compile again to at most the recorded distance. OUT: scratch dir for the candidates."""
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    import ctorgen
    import objcache
    import protofit
    out = Path(out)
    out.mkdir(parents=True, exist_ok=True)
    live, good = {}, {}
    for w, (p, _, _) in rows.items():
        for mode in ("cls", "u8"):
            live[(w, mode)] = Path(p)
    for k in range(rounds + 1):
        got = objcache.build(sorted({str(p) for p in live.values()}), jobs=6, log=False, version="as-rev2") if live else {}
        nxt = {}
        for (w, mode), p in live.items():
            obj, lg = got[str(p)]
            if obj:
                good.setdefault(w, []).append(p)        # k = 0: a later header brought the draft back as it is
                continue
            text, es = p.read_text(errors="replace"), errors(lg, p)
            new = (mend(text, es, mode, ctorgen) or protofit.respell(text, es)) if k < rounds else None
            if new:
                q = out / ("%s_%s_%d.cpp" % (w.replace(":", "_"), mode, k))
                q.write_text(new)
                nxt[(w, mode)] = q
        live = nxt
    ok = {}
    for w, ps in good.items():
        items = []
        for p in ps:
            t = p.read_text()
            m = re.search(r"^//!\s*(\S+)\s+(\S+)", t, re.M)
            if m and t not in [i[2] for i in items]:
                items.append((w, m.group(2), t, str(ROOT)))
        for it, r in zip(items, bestof.judge(items, "hdrmend")):
            if not r or r[1] not in ("differ", "match", "match?"):
                continue
            words = 0 if r[1] != "differ" else r[2]
            al = bestof.ALIGNED.get((r[0], bestof._key(it[2])), -1)
            was_w, was_a = rows[w][1], rows[w][2]
            same = (was_w is None or words <= was_w) and (was_a is None or al < 0 or al <= was_a)
            log("MEND %s %s words %s -> %s aligned %s -> %s%s" % (w, r[1], was_w, words, was_a, al, "" if same else "  (worse: not used)"))
            if same and (w not in ok or (al, words) < (ok[w][2], ok[w][1])):
                f = out / (w.replace(":", "_") + ".cpp")
                f.write_text(it[2])
                ok[w] = (str(f), words, al, r[1])
    return ok


def num(s):
    return int(s) if str(s or "").isdigit() else None


def recorded(rows):
    """{where: (path, words, aligned)} of WHERES as the table has them; a row already set to error takes the last verdict
    its present draft had (history)"""
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    t, out, want = bestof.table(), {}, set()
    for w in rows:
        r = t.get(w)
        if r:
            out[w] = (r["path"], num(r["diffs"]) if r["status"] == "differ" else 0, num(r["aligned"]))
            if r["status"] == "error":
                want.add(w)
                out[w] = (r["path"], None, None)
    if want:
        for h in bestof.history():
            w = h["where"]
            if w in want:
                for a in ("old", "new"):
                    if h[a + "_key"] == t[w]["key"] and h[a + "_status"] in ("differ", "match", "match?"):
                        out[w] = (out[w][0], num(h[a + "_diffs"]) or 0, num(h.get(a + "_aligned")))
    return out


def keys_now():
    """{where: key} of the kept drafts as they are now, taken before they are compiled"""
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    bestof.ROWS_TABLE[0] = None
    return {w: r["key"] for w, r in bestof.table().items()}


def settle(broken, fixed, verdicts, log=print, keys=None):
    """write the truth: the broken rows take their fresh verdict (a stale one would refuse the repaired draft), then the
    repaired drafts are offered. -> wheres still not repaired"""
    import bestof
    # g6t1734 (0x00397F38 12-23): a row offered while its old draft was judged keeps its new verdict (keys, g6t995)
    bestof.rejudge([(w,) + tuple(verdicts[w]) for w in broken if verdicts.get(w)], origin="rejudge", keys=keys)
    left = []
    for w in broken:
        if w in fixed:
            bestof.ROWS_TABLE[0] = None
            bestof.offer_giveup(w, fixed[w][0], origin="hdrmend", root=str(ROOT))
            bestof.ROWS_TABLE[0] = None
            r = bestof.table().get(w, {})
            if r.get("status") in ("differ", "match", "match?"):
                log("REPAIRED %s %s %s aligned %s" % (w, r["status"], r["diffs"], r["aligned"]))
                continue
            import workscope
            log("REFUSED %s: %s" % (w, "the repaired draft was not kept (guard or rule)" if workscope.in_work_scope(w) else "outside the work scope, not offered"))
        left.append(w)
    return left


def write_list(add, table):
    """logs/hdr_broken.tsv: where, key, was, now, headers. A row leaves when its draft was replaced or compiles again;
    written only when it changed."""
    old = LIST.read_text() if LIST.exists() else ""
    rows = {l.split("\t")[0]: l for l in old.splitlines() if l}
    rows.update(add)
    keep = [l for w, l in sorted(rows.items()) if table.get(w, {}).get("key") == l.split("\t")[1] and table[w]["status"] == "error"]
    new = "".join(l + "\n" for l in keep)
    if new != old:
        LIST.write_text(new)
    return len(keep)


def git(*a):
    return subprocess.run(["git", *a], capture_output=True, text=True, cwd=str(ROOT)).stdout.strip()


def check(base):
    """the drafts that the headers changed since BASE broke: repair, settle, list"""
    t0 = time.time()
    env = dict(os.environ, G6_OBJCACHE=SCRATCH, G6_NOCHECKCACHE="1")
    lst = Path("/dev/shm/hdrcheck_worse.tsv")
    lst.write_text("")
    keys = keys_now()
    r = subprocess.run([sys.executable, "-I", str(HERE / "hdrrejudge.py"), "--base", base, "--fresh", SCRATCH, "--out", str(lst)],
                       capture_output=True, text=True, cwd=str(ROOT), env=env)
    print("\n".join(l[:200] for l in r.stdout.splitlines() if l.startswith("hdrrejudge:")) or r.stderr[-400:], flush=True)
    os.environ.update(G6_OBJCACHE=SCRATCH, G6_NOCHECKCACHE="1")
    sys.path[:0] = [str(HERE), str(ROOT / "tools")]
    import bestof
    import workscope
    rows, verdict = {}, {}
    for l in lst.read_text().splitlines():
        lab, w, was, now, path, hs = (l.split("\t") + [""] * 6)[:6]
        s = now.split()
        if lab == "kept" and workscope.in_work_scope(w) and s and s[0] in ("error", "differ", "hack"):
            rows[w], verdict[w] = (was, now, hs), (s[0], int(s[1]) if len(s) > 1 and s[1].isdigit() else 0, 0)
        elif lab == "src":
            print("SRC %s was %s now %s %s" % (w, was, now, path))
    broken = [w for w in rows if verdict[w][0] == "error"]
    t = bestof.table()                                  # the rows listed before: a later header may have brought them back
    for l in LIST.read_text().splitlines() if LIST.exists() else ():
        w, key, was, now, hs = (l.split("\t") + [""] * 5)[:5]
        if w not in rows and t.get(w, {}).get("key") == key and t[w]["status"] == "error":
            rows[w], verdict[w] = (was, now, hs), ("error", 0, 0)
            broken.append(w)
    rec = recorded(broken)
    fixed = repair({w: rec[w] for w in broken if w in rec}, "/dev/shm/hdrcheck_c")
    left = settle(broken, fixed, verdict, keys=keys)
    moved = [w for w in rows if w not in broken]        # compiles, other words: the table takes the fresh number
    bestof.rejudge([(w,) + verdict[w] for w in moved], origin="rejudge", keys=keys)
    bestof.ROWS_TABLE[0] = None
    t = bestof.table()
    n = write_list({w: "\t".join([w, t[w]["key"], rows[w][0], rows[w][1], rows[w][2]]) for w in left if w in t}, t)
    print("hdrcheck %s..%s: %d broken, %d repaired, %d listed now, %d only other words, %.0f s" % (
        base[:9], git("rev-parse", "--short", "HEAD"), len(broken), len(broken) - len(left), n, len(moved), time.time() - t0), flush=True)


def hook():
    """after a merge: check what moved since the last check. One copy at a time: a second start returns at once, and the
    running one looks at oras' tip again before it ends. No include/ change: a git diff and nothing else."""
    LOCK.parent.mkdir(parents=True, exist_ok=True)
    lk = open(LOCK, "w")
    try:
        fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError:
        return 0
    try:
        while True:
            tip = git("rev-parse", "HEAD")
            base = BASE.read_text().strip() if BASE.exists() else ""
            if not base or subprocess.run(["git", "cat-file", "-e", base], cwd=str(ROOT), capture_output=True).returncode:
                base = tip + "^1"
            if git("rev-parse", base) == tip:
                return 0
            if git("diff", "--name-only", base, tip, "--", "include"):
                check(base)
            BASE.write_text(tip + "\n")
    finally:
        for d in (SCRATCH, "/dev/shm/hdrcheck_c"):
            shutil.rmtree(d, ignore_errors=True)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rows")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--keep", default="/dev/shm/hdrmend_c")
    ap.add_argument("--hook", action="store_true")
    a = ap.parse_args()
    if a.hook:
        return hook()
    ws = Path(a.rows).read_text().split()
    rec = recorded(ws)
    fixed = repair(rec, a.keep)
    print("hdrmend: %d rows, %d repaired" % (len(rec), len(fixed)))
    if a.offer:
        left = settle(list(rec), fixed, {w: ("error", 0, 0) for w in rec if w in fixed})
        print("hdrmend: %d not repaired or refused: %s" % (len(left), " ".join(left)))


if __name__ == "__main__":
    sys.exit(main())
