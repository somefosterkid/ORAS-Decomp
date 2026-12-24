"""g6t1072: byte offsets of struct / class members from the shared headers (include/**/*.h), for the meaning guard.

A typed draft writes 'self->m_18->m_9c = v' where the game-shaped draft wrote '*(T *)((int)p->m_18 + 0x9c) = v': the same
bytes. meaning._store_key keys both as 'f:m_18+0x9c' when this module resolves m_9c's offset in the pointee type of m_18.

Layout = the game's 32-bit ARM EABI: 1/2/4/8-byte scalars aligned to their size, pointers 4, arrays, by-value members of
known structs, single/multiple base classes first, a vptr at 0 for a polymorphic root. A struct is only trusted when it is
fully understood (no bitfields, templates, unions or unknown member types) AND every offset-named member (m_HEX / unk_HEX)
sits at the offset its name says: one disagreement and the struct gets no layout (the caller keeps its name keys).

  python3 tools/g6/hdrlayout.py [STRUCT ...]    census (trusted / refused structs, ms) or the named structs' layouts
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import sys
import time
from pathlib import Path
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ramdir  # noqa: E402

INC = Path(__file__).resolve().parent.parent.parent / "include"
SCALAR = {}
for _n, _s in (("u8 s8 char bool undefined1 undefined byte uchar int8_t uint8_t signed_char", 1),
               ("u16 s16 short ushort undefined2 int16_t uint16_t wchar_t char16_t", 2),
               ("u32 s32 int uint long ulong float f32 undefined4 int32_t uint32_t size_t uintptr_t intptr_t unsigned signed", 4),
               ("u64 s64 double f64 undefined8 int64_t uint64_t", 8)):
    for _t in _n.split():
        SCALAR[_t] = _s
_REC = re.compile(r"\b(struct|class)\s+(\w+)\s*(?::\s*([^{;]*))?\{")
_OFFNAME = re.compile(r"(?:m|unk)_([0-9A-Fa-f]+)\Z")
_LAYOUT = None


def _strip(t):
    t = re.sub(r"/\*.*?\*/", " ", t, flags=re.S)
    t = re.sub(r"//[^\n]*", " ", t)
    return re.sub(r"^\s*#[^\n]*", " ", t, flags=re.M)


def _body(t, i):
    """the text between the '{' at t[i] and its matching '}', or None"""
    d = 0
    for j in range(i, len(t)):
        if t[j] == "{":
            d += 1
        elif t[j] == "}":
            d -= 1
            if d == 0:
                return t[i + 1:j]
    return None


def _records():
    recs = {}
    for h in sorted(INC.rglob("*.h")) if INC.is_dir() else ():
        try:
            t = _strip(h.read_text(encoding="utf-8", errors="replace"))
        except OSError:
            continue
        for m in _REC.finditer(t):
            pre = t[max(0, m.start() - 30):m.start()]
            if "template" in pre and ">" in pre.split("template")[-1]:
                continue
            body = _body(t, m.end() - 1)
            if body is None:
                continue
            name = m.group(2)
            bases = [b.strip().split()[-1] for b in (m.group(3) or "").split(",") if b.strip()]
            prev = recs.get(name)
            if prev is not None and prev != (bases, body):
                recs[name] = None       # two different definitions of one name: no authority
            elif prev is None and name not in recs:
                recs[name] = (bases, body)
    return recs


def _members(body):
    """[(type text, name, array count)] of BODY's data members (nested record bodies removed), or None when not understood"""
    s, out = body, []
    while True:     # nested struct / enum / union bodies: a union or a named nested record is not understood
        m = re.search(r"\{", s)
        if not m:
            break
        head = s[:m.start()].rsplit(";", 1)[-1]
        if re.search(r"\bunion\b", head):
            return None
        b = _body(s, m.start())
        if b is None:
            return None
        if re.search(r"\b(struct|class)\b", head):
            return None
        s = s[:m.start()] + ";" + s[m.start() + len(b) + 2:]      # a method body / enum: dropped
    for st in s.split(";"):
        st = re.sub(r"\b(public|private|protected)\s*:", " ", st).strip()
        if not st or st.startswith(("typedef", "using", "friend", "enum", "static", "template")):
            continue
        if ":" in st.replace("::", ""):
            return None             # a bitfield
        if "(" in st:
            fp = re.match(r"(.+?)\(\s*\*\s*(\w+)\s*\)\s*\(.*\)\s*(\[\s*(\w+)\s*\])?$", st, re.S)
            if fp:                  # a function-pointer member
                out.append(("void *", fp.group(2), _count(fp.group(4))))
                continue
            continue                # a method declaration / ctor
        m = re.match(r"(.+?)\b(\w+)\s*((?:\[\s*[^\]]+\s*\])*)\s*(?:=.*)?$", st, re.S)
        if not m:
            return None
        ty, name, arr = m.group(1).strip(), m.group(2), m.group(3)
        if "," in ty:
            return None
        n = 1
        for a in re.findall(r"\[\s*([^\]]+?)\s*\]", arr):
            c = _count(a)
            if c is None:
                return None
            n *= c
        out.append((ty, name, n))
    return out


def _count(a):
    if a is None:
        return 1
    try:
        return int(eval(a, {"__builtins__": {}}, {}))       # noqa: S307 (hex / arithmetic of literals only)
    except Exception:       # noqa
        return None


def _scalar(ty):
    """(size, align) of the member type text TY, ('rec', name) for a by-value record, or None"""
    t = re.sub(r"\b(const|volatile|mutable|struct|class|unsigned|signed)\b", lambda m: m.group(1) if m.group(1) in ("unsigned", "signed") else " ", ty)
    if "*" in t or "&" in t:
        return 4, 4
    w = t.split()
    if not w:
        return None
    if w[-1] in ("int", "long", "short", "char") and len(w) > 1:
        w = [" ".join(x for x in w if x not in ("unsigned", "signed")) or w[-1]]
        w = w[0].split()
        if w == ["long", "long"]:
            return 8, 8
    last = w[-1].split("::")[-1]
    if last in SCALAR:
        return SCALAR[last], SCALAR[last]
    return ("rec", last)


def build():
    """{record name: {"size": n, "align": a, "fields": {name: (offset, type text)}}} of the trusted records"""
    recs = _records()
    done, busy = {}, set()

    def lay(name):
        if name in done:
            return done[name]
        r = recs.get(name)
        if r is None or name in busy:
            done[name] = None
            return None
        busy.add(name)
        bases, body = r
        mem = _members(body)
        res = None
        if mem is not None:
            off, al, fields, ok, poly = 0, 1, {}, True, False
            for b in bases:
                lb = lay(b)
                if lb is None:
                    ok = False
                    break
                off = -(-off // lb["align"]) * lb["align"]
                for fn, (fo, ft) in lb["fields"].items():
                    fields.setdefault(fn, (off + fo, ft))
                poly = poly or lb["poly"]
                off += lb["dsize"]     # g6t1167: armcc puts derived members in a non-POD base's tail padding
                al = max(al, lb["align"])
            if ok and not poly and re.search(r"\bvirtual\b", body):
                off, al, poly = 4, 4, True      # the vptr of a polymorphic root
            for ty, fn, n in mem if ok else ():
                sc = _scalar(ty)
                if sc is None:
                    ok = False
                    break
                if sc[0] == "rec":
                    lr = lay(sc[1])
                    if lr is None:
                        ok = False
                        break
                    sz, a = lr["size"], lr["align"]
                else:
                    sz, a = sc
                off = -(-off // a) * a
                fields[fn] = (off, ty)
                off += sz * n
                al = max(al, a)
            if ok:
                for fn, (fo, _ft) in fields.items():
                    m = _OFFNAME.match(fn)
                    if m and int(m.group(1), 16) != fo:
                        ok = False      # the header's own offset names disagree with this layout: not trusted
                        break
            if ok:
                size = -(-off // al) * al if off else (4 if poly else 1)
                # non-POD for layout (ARM C++ ABI): its tail padding is reused by a derived class (not by a member)
                nonpod = bool(bases) or poly or bool(re.search(r"\b(private|protected)\s*:|(?<![\w.>])~?%s\s*\(" % re.escape(name), body))
                res = {"size": size, "align": al, "fields": fields, "poly": poly,
                       "dsize": off if nonpod and off else (size if bases == [] else off)}
        busy.discard(name)
        done[name] = res
        return res
    for n in recs:
        lay(n)
    return {k: v for k, v in done.items() if v is not None}


def _stamp():
    import hashlib
    h = hashlib.sha1(b"dsize1")
    for f in sorted(INC.rglob("*.h")) if INC.is_dir() else ():
        st = f.stat()
        h.update(("%s %d %d\n" % (f, st.st_mtime_ns, st.st_size)).encode())
    return h.hexdigest()


def layout():
    """the trusted layouts, cached per header-set stamp in G6_ROOT/cache/hdrlayout_<include dir hash>.pkl (one per worktree) (built once per header change;
    a half-written cache read by a concurrent process fails to load and is rebuilt)"""
    global _LAYOUT
    if _LAYOUT is None:
        import pickle
        import hashlib
        cf = ramdir.cache(Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / ("hdrlayout_%s.pkl" % hashlib.sha1(str(INC).encode()).hexdigest()[:10]))
        st = _stamp()
        try:
            with open(cf, "rb") as f:
                got = pickle.load(f)
            if got.get("stamp") == st:
                _LAYOUT = got["layout"]
                return _LAYOUT
        except Exception:       # noqa
            pass
        _LAYOUT = build()
        try:
            with open(cf, "wb") as f:
                pickle.dump({"stamp": st, "layout": _LAYOUT}, f)
        except OSError:
            pass
    return _LAYOUT


def pointee(ty):
    """the record name a member type text 'T *' points to (one level), or None"""
    t = re.sub(r"\b(const|volatile|struct|class)\b", " ", ty).strip()
    m = re.match(r"([\w:]+)\s*\*$", t)
    return m.group(1).split("::")[-1] if m else None


def field(rec, name):
    """(offset, type text) of member NAME of record REC (bases included), or None"""
    lr = layout().get(rec)
    return lr["fields"].get(name) if lr else None


def main():
    t = time.time()
    lay = layout()
    if len(sys.argv) > 1:
        for n in sys.argv[1:]:
            r = lay.get(n)
            print(n, "untrusted" if r is None else "size 0x%x: %s" % (r["size"], ", ".join("%s@0x%x" % (f, o) for f, (o, _) in sorted(r["fields"].items(), key=lambda x: x[1][0]))))
        return
    print("records %d trusted %d (%.0f ms)" % (len(_records()), len(lay), (time.time() - t) * 1000))


if __name__ == "__main__":
    main()
