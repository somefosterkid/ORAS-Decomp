#!/usr/bin/env python3
"""rawmember.py (g6t4256): raw reads of a KNOWN shared class in a kept matching draft become its members.

landready.py refuses a draft that reads an object by offset. When the class of the pointer is proved and its shared header has
the member, nothing has to be invented: M2C_FIELD(p, u8 *, 0x22) and *(u8 *)(p + 0x22) are p->markings. The class of a pointer
comes from (never from the draft's guess)
  a call      the return type of the callee's shared prototype
  a parameter the function's own shared prototype, else ownerclass.owners (methods, callers, prototypes it is passed on to)
  a member    the declared type of the member it was loaded from
  a local     all of its assignments give the same class
Every access must hit a member of the same width and the same kind (integer / float / pointer); one bit of a byte is the bit
field that lies there; p + K + i * size is an array element. A draft with one access left is not written at all, and the access
is counted as a wish for its class. landready.py judges and lands the result; nothing here compiles a draft or minds the guard.

  rawmember.py scan [WHEREFILE] [--out DIR]   all waiting drafts (cache nothing): DIR/WHERE.cpp of the converted, DIR/wish.tsv
    --grow                                    first the members that only matching drafts prove go into the headers' unknown bytes
  landready.py run --members [WHEREFILE]      the same drafts in their converted form, landed when they pass
"""
import collections, re, subprocess, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
R = HERE.parent.parent
sys.path[:0] = [str(HERE), str(R / "tools"), str(R / "scripts")]
import hierbase, landlint_m2c as L, ownerclass as O

INT = {"u8": 1, "s8": 1, "bool": 1, "char": 1, "unsigned char": 1, "signed char": 1, "byte": 1, "undefined": 1, "undefined1": 1, "u16": 2, "s16": 2,
       "short": 2, "unsigned short": 2, "undefined2": 2, "ushort": 2, "u32": 4, "s32": 4, "int": 4, "unsigned int": 4, "uint": 4, "undefined4": 4,
       "long": 4, "unsigned long": 4, "ulong": 4, "u64": 8, "s64": 8}
SIGNED = {"s8", "s16", "s32", "int", "short", "signed char", "long", "s64"}
FLT = {"f32": 4, "float": 4, "f64": 8, "double": 8}
Member = collections.namedtuple("Member", "path ty kind width count bits")

def kind(ty):
    ty = re.sub(r"^(?:const|volatile) ", "", ty.strip())
    if ty.endswith("*") or "(*" in ty:
        return "p", 4
    if ty in INT:
        return "i", INT[ty]
    return ("f", FLT[ty]) if ty in FLT else ("s", 0)

_LAY = {}
def layout(cls):
    """{offset: [Member]} of a class, from clang's record layout of its shared header"""
    if cls in _LAY:
        return _LAY[cls]
    _LAY[cls] = None; hp = O.header_of(cls)
    if hp is None:
        return None
    rel = str(Path(hp).relative_to(R))
    r = subprocess.run(hierbase.CLANG + ["-D__forceinline=inline", "-x", "c++", "-"], input='#include "%s"\nstatic int sz = sizeof(%s);\n' % (rel, cls), capture_output=True, text=True, cwd=R)
    for blk in r.stdout.split("*** Dumping AST Record Layout")[1:]:
        ls = blk.strip("\n").splitlines()
        if not re.match(r"\s*0 \| (?:struct|class|union) %s(?: \(empty\))?$" % re.escape(cls), ls[0]):
            continue
        out, pre = collections.defaultdict(list), {1: ""}
        for l in ls[1:]:
            m = re.match(r"\s*(\d+)(?::(\d+)-(\d+))? \|( +)(\S.*)", l)
            if not m:
                continue
            off, d, tx = int(m[1]), (len(m[4]) - 1) // 2, m[5].rstrip()
            if d not in pre:
                continue
            for k in [k for k in pre if k > d]:
                del pre[k]
            if tx.endswith("base)"):
                pre[d + 1] = pre[d]; continue
            if "vtable pointer" in tx or "vftable" in tx:
                continue
            an = re.match(r"(?:struct|class|union) .*\((?:unnamed|anonymous)[^)]*\)?.*$", tx)
            if an and not re.search(r"\)\s*\w+$", tx):
                pre[d + 1] = pre[d]; continue
            q = re.match(r"(?:(?:struct|class|union) )?(.+?)\s*\b(\w+)$", tx)
            if m[2] is not None and not (q and q[2] not in INT):
                continue                    # a nameless bit field
            if not q:
                continue
            ty, nm = q[1].strip(), q[2]; ar = re.match(r"(.*?)\[(\d+)\]$", ty)
            n = int(ar[2]) if ar else 0; ty = ar[1].strip() if ar else ty
            if re.match(r"(?:unk|pad)_", nm):
                continue
            k, w = kind(ty)
            if k == "s" and not n and re.match(r"(?:struct|class|union) ", tx):
                pre[d + 1] = pre[d] + nm + "."
            out[off].append(Member(pre[d] + nm, ty, k, w, n, (int(m[2]), int(m[3])) if m[2] is not None else None))
        _LAY[cls] = dict(out)
        break
    return _LAY[cls]

def member_type(cls, path):
    for ms in (layout(cls) or {}).values():
        for m in ms:
            if m.path == path:
                return m.ty
    return None

def pointee_class(ty):
    m = re.fullmatch(r"(?:const )?(?:struct |class )?([\w:]+) ?\*(?: ?\w+)?", (ty or "").strip())     # ownerclass.protos leaves "C *name"
    return m[1] if m and m[1] not in INT and m[1] not in FLT and m[1] != "void" and O.header_of(m[1]) is not None else None

class Miss(Exception):
    pass

NUM = r"(?:0[xX][0-9a-fA-F]+|\d+)[uU]?"
CAST = re.compile(r"\((?:const )?(?:u8|s8|void|byte|char|undefined\d?) ?\*\)\s*")

def unwrap(e):
    e = e.strip()
    while e.startswith("(") and L.match_paren(e, 0) == len(e) - 1:
        e = e[1:-1].strip()
    m = CAST.match(e)
    return unwrap(e[m.end():]) if m and re.fullmatch(r"\w+|\(.*\)|\w+\(.*\)|\w+(?:(?:->|\.)\w+)+", e[m.end():]) else e

def terms(e):
    """e = base + constant + index terms -> (base text, constant, [index text])"""
    e = unwrap(e); parts, d, cur = [], 0, ""
    for i, ch in enumerate(e):
        d += {"(": 1, "[": 1, ")": -1, "]": -1}.get(ch, 0)
        if ch == "+" and d == 0:
            parts.append(cur); cur = ""
        else:
            cur += ch
    parts.append(cur)
    if len(parts) == 1:
        return e, 0, []
    b, k, ix = terms(parts[0])
    for p in parts[1:]:
        p = unwrap(p)
        if re.fullmatch(NUM, p):
            k += int(p.rstrip("uU"), 0)
        else:
            ix.append(p)
    return b, k, ix

class Fn:
    """one function definition of the draft"""
    def __init__(self, name, params, body, main, sym):
        self.body, self.env, self.ps, self.uses = body, {}, params, set()
        names = [re.sub(r".*?(\w+)$", r"\1", p) for p in params]; self.names = names
        own = O.protos(sym) if main else None
        if main:
            for i, c in O.owners(sym, body, names, O.protos).items():
                if i < len(names):
                    self.env[names[i]] = c
        for i, p in enumerate(params):
            t = own[i] if own and i < len(own) else re.sub(r"\w+$", "", p)
            if pointee_class(t):
                self.env[names[i]] = pointee_class(t)
        self.locals()

    def typeof(self, e):
        e = unwrap(e)
        if re.fullmatch(r"\w+", e):
            return self.env.get(e)
        m = re.match(r"(\w+)\(", e)
        if m and L.match_paren(e, m.end() - 1) == len(e) - 1:
            c = O.ret_class(m[1])
            if c:
                self.uses.add(m[1])
            return c
        m = re.fullmatch(r"(.+)->([\w.]+)(\[[^\[\]]*\])?", e)
        if m:
            c = self.typeof(m[1])
            return pointee_class(member_type(c, m[2])) if c else None
        return None

    def handed(self):
        """a variable the function hands bare to callees whose shared prototypes all name one class there is that class; so is
        the variable it was copied from"""
        votes = collections.defaultdict(set)
        for m in re.finditer(r"(?<![\w.>])(\w+)\(", self.body):
            ts = O.protos(m[1]) if re.match(r"sub_|_Z", m[1]) else None
            if not ts:
                continue
            for a, t in zip(L.split_top(self.body[m.end():L.match_paren(self.body, m.end() - 1)]), ts):
                a = unwrap(a)
                if re.fullmatch(r"[A-Za-z_]\w*", a) and pointee_class(t):
                    votes[a].add(pointee_class(t))
        for v, cs in votes.items():
            if len(cs) == 1 and not re.search(r"(?<![\w.>])%s->" % v, self.body):
                self.env[v] = next(iter(cs))
        for _ in range(3):
            for m in re.finditer(r"(?<![\w.>])(\w+) = (\w+);", self.body):
                if m[1] in self.env and m[2] in self.names:
                    self.env.setdefault(m[2], self.env[m[1]])
        self.locals()

    def assigned(self, v):
        """right sides of every assignment of v; None when its address is taken or it is stepped"""
        if re.search(r"(?<![\w&])&\s*%s\b(?!\s*(?:->|\[|\.))|(?:\+\+|--)\s*%s\b|(?<![\w.>])%s\s*(?:\+\+|--|[-+*/|&^]=)" % (v, v, v), self.body):
            return None
        out = []
        for m in re.finditer(r"(?<![\w.>])%s\s*=(?!=)" % v, self.body):
            i = m.end(); d = 0
            while i < len(self.body) and not (d == 0 and self.body[i] in ";,)"):
                d += {"(": 1, "[": 1, "{": 1, ")": -1, "]": -1, "}": -1}.get(self.body[i], 0); i += 1
            out.append(self.body[m.end():i].strip())
        return out

    DECL = re.compile(r"^([ \t{]*)(?:u8|s8|void|byte|undefined\d?|int|s32|u32|uint)\b ?(\**) ?(\w+)(?= ?[;=])", re.M)
    def locals(self):
        new = False
        for m in self.DECL.finditer(self.body):
            v = m[3]
            if v in self.env or len(re.findall(r"[\w*] ?\b%s ?[;=][^=]" % v, self.body)) < 1:
                continue
            rhs = self.assigned(v)
            cs = {self.typeof(x) for x in rhs if x not in ("0", "NULL")} if rhs else set()
            if len(cs) == 1 and None not in cs:
                self.env[v] = cs.pop(); new = True
        for m in re.finditer(r"^[ \t{]*(?:const )?([A-Z]\w+) ?\* ?(\w+)(?= ?[;=])", self.body, re.M):
            if m[2] not in self.env and pointee_class(m[1] + " *"):
                self.env[m[2]] = pointee_class(m[1] + " *"); new = True
        return new

    def pick(self, c, off, ty, ix):
        """access path in class c, or Miss"""
        lay = layout(c)
        if lay is None:
            raise Miss("no layout of " + c)
        k, w = kind(ty)
        if not ix:
            hit = [m for m in lay.get(off, ()) if m.kind == k and m.width == w and not m.bits and not m.count]
            if hit:
                return hit[0]
            if k == "i" and w == 4:         # the draft read a pointer as a word; where that is no plain hand-over it does not compile
                hit = [m for m in lay.get(off, ()) if m.kind == "p" and not m.count]
                if hit:
                    return hit[0]
            for o, ms in lay.items():
                for m in ms:
                    if m.count and m.kind == k and m.width == w and o <= off < o + m.count * w and (off - o) % w == 0:
                        return m._replace(path="%s[%d]" % (m.path, (off - o) // w))
        elif len(ix) == 1:
            q = re.fullmatch(r"(.+?) \* (%s)" % NUM, ix[0]) or re.fullmatch(r"(.+?) << (%s)" % NUM, ix[0])
            sc, idx = (int(q[2].rstrip("uU"), 0), q[1]) if q else (1, ix[0])
            sc = 1 << sc if q and "<<" in ix[0] else sc
            for m in lay.get(off, ()):
                if m.count and m.kind == k and m.width == w == sc:
                    return m._replace(path="%s[%s]" % (m.path, unwrap(idx)))
        raise Miss("%s\t0x%X\t%s%s" % (c, off, ty, " indexed" if ix else ""))

    def convert(self):
        """replace the innermost accesses until none is left -> set of misses"""
        miss = set()
        while True:
            done = False; miss = set()
            for m in reversed(list(re.finditer(r"(?<!\w)M2C_FIELD\(", self.body))):
                e = L.match_paren(self.body, m.end() - 1); inner = self.body[m.end():e]
                if "M2C_FIELD(" in inner:
                    continue
                a = L.split_top(inner)
                if len(a) != 3 or not re.fullmatch(NUM, a[2].strip()):
                    miss.add("?\t?\tform"); continue
                ty = a[1].strip(); ty = ty.replace("(**)", "(*)") if "(**)" in ty else ty[:-1].strip()
                b, k, ix = terms(a[0]); c = self.typeof(b)
                if not c:
                    miss.add("?\t?\tbase " + ("call" if "(" in b else "param" if b in self.names else "member" if "->" in b else "local")); continue
                try:
                    p = self.pick(c, k + int(a[2].strip().rstrip("uU"), 0), ty, ix)
                except Miss as x:
                    p = self.bit(c, k + int(a[2].strip().rstrip("uU"), 0), b, m.start(), e) if not ix else None
                    if p is None:
                        miss.add(str(x)); continue
                    done = True; break
                pre = "&" if False else ""
                t = "%s%s->%s" % (pre, b, p.path); s = m.start()
                self.body = self.body[:s] + t + self.body[e + 1:]
                done = True; break
            if done:
                self.locals(); continue
            return miss

    def bit(self, c, off, b, s, e):
        """a bit field of the class: X & 1, (X & 4) >> 2, (u32)(X << 30) >> 31, X = (u8)((v & 1) | (X & ~1)) -> member"""
        bits = {m.bits: m for m in (layout(c) or {}).get(off, ()) if m.bits}
        if not bits:
            return None
        self_x = self.body[s:e + 1]; X = re.escape(self_x)
        def name(mask, sh=0):
            lo = (mask & -mask).bit_length() - 1; hi = mask.bit_length() - 1
            return bits.get((lo, hi)) if mask and mask >> lo == (1 << hi - lo + 1) - 1 else None
        ls = self.body.rfind("\n", 0, s) + 1; le = self.body.find(";", e); line = self.body[ls:le + 1]
        forms = []
        N = "(%s)" % NUM
        def val(t): return int(t.rstrip("uU"), 0)
        for m in re.finditer(r"%s = (?:\(u8\) ?)?\((?:\((?P<v>[^|]+?)\) \| )?\(%s & ~%s\)(?: \| (?P<w>.+?))?\);$" % (X, X, N), line):
            f = name(val(m[2])); v = m["v"] or m["w"]
            if not f:
                continue
            lo = f.bits[0]; v = unwrap(v)
            q = re.fullmatch(r"(.+?) & %s" % N, v) or None
            if q and val(q[2]) == val(m[2]) and lo == 0:
                v = unwrap(q[1])
            elif re.fullmatch(r"%s & \((\w+) \* %s\)" % (N, N), v):
                q = re.fullmatch(r"%s & \((\w+) \* %s\)" % (N, N), v)
                if val(q[1]) != val(m[2]) or val(q[3]) != 1 << lo:
                    continue
                v = q[2]
            elif not (lo == 0 and re.fullmatch(r"\w+", v)):
                continue
            forms.append((m.start(), m.end(), "%s->%s = %s;" % (b, f.path, v)))
        for m in re.finditer(r"\(%s & %s\) >> %s|(?:\(u32\) ?)?\(%s << %s\) >> %s|%s & %s" % (X, N, N, X, N, N, X, N), line):
            if m[1]:
                f = name(val(m[1])); f = f if f and val(m[2]) == f.bits[0] else None
            elif m[3]:
                hi = 31 - val(m[3]); lo = hi - (31 - val(m[4])); f = bits.get((lo, hi))
            else:
                f = name(val(m[5])); f = f if f and f.bits[0] == 0 else None
            if f:
                forms.append((m.start(), m.end(), "%s->%s" % (b, f.path)))
        if not forms:
            return None
        i, j, t = forms[0]
        self.body = self.body[:ls] + line[:i] + t + line[j:] + self.body[le + 1:]
        return True

def include_of(sym):
    import landlint_proto as LP
    fs = LP.proto_index().get(sym, [])
    return fs[0][len("include/"):] if fs else None

def convert(text, where, sym):
    """-> (new text or None, misses)"""
    import rawform
    import landready
    tx = L.norm_defs(rawform.to_m2c(landready.tidy(text))[0])
    defs = sorted([(m, 0) for m in L.FDEF.finditer(tx)] + [(m, 1) for m in L.FDEF2.finditer(tx)], key=lambda x: x[0].start())
    out, last, miss, heads, any_, casts = [], 0, set(), set(), False, []
    for m, cxx in defs:
        e = L.close_brace(tx, m.end() - 1)
        if e < 0 or m.start() < last:
            continue
        body = tx[m.end():e]; main = m[2] == sym
        if cxx and "::" in m[2]:
            if "M2C_FIELD(" in body:
                miss.add("?\t?\tmethod")
            continue
        ps = [p.strip() for p in L.split_top(m[3])] if m[3].strip() not in ("", "void") else []
        if "M2C_FIELD(" not in body and not main:
            continue
        f = Fn(m[2], ps, body, main, sym)
        ms = f.convert(); miss |= ms
        f.handed(); b = f.body
        for v, c in f.env.items():
            if v in f.names:
                i = f.names.index(v)
                raw = re.search(r"[+\-*]\s*%s\b(?!\s*->)|(?<![\w.>])%s\s*(?:[+\-*/\[]|=[^=])(?<!->)(?!>)" % (v, v), b)
                if re.search(r"(?<![\w.>])%s->" % v, b) or not raw and re.match(r"(?:const )?(?:void|u8|s8|s32|u32|int)\b ?\**", ps[i]):
                    ps[i] = "%s *%s" % (c, v); heads.add(O.header_of(c))
            else:
                b, n = re.subn(r"^([ \t{]*)(?:u8|s8|void|byte|undefined\d?|int|s32|u32|uint)\b ?\** ?(%s)(?= ?[;=])" % v, r"\1%s *\2" % c, b, flags=re.M)
                if n:
                    heads.add(O.header_of(c))
        calls = {x for x in f.uses} | {x for x in re.findall(r"(?<![\w.>])(\w+)\(", b) if O.protos(x) is not None and any(O.classy(t) for t in O.protos(x))}
        casts += sorted(calls)
        any_ |= b != body
        out.append(tx[last:m.start(3)] + ", ".join(ps) + tx[m.end(3):m.end()] + b); last = e
    new = "".join(out) + tx[last:]
    if miss or not any_:
        return None, miss
    incs = {str(Path(h).relative_to(R / "include")) for h in heads if h}
    for c in dict.fromkeys(casts):              # a callee whose shared prototype names a class: the draft's own line goes
        h = include_of(c)
        if h and c != sym:
            new = re.sub(r'^extern "C" [^;{}\n]*\b%s\([^;{}\n]*\);[^\n]*\n' % c, "", new, flags=re.M); incs.add(h)
    have = set(re.findall(r'^#include "([^"]+)"', new, re.M))
    add = "".join('#include "%s"\n' % i for i in sorted(incs - have))
    new = new.replace('#include "types.h"\n', '#include "types.h"\n' + add, 1)
    return new, set()

def scan(cs):
    """{where: new text}, wishes {miss: [where]}"""
    import landready
    got, wish = {}, collections.defaultdict(list)
    for c in cs:
        if not re.search(r"M2C_FIELD\(\w|\*\s*\([\w ]+\*+\s*\)\s*[(&\w]", landready.tidy(c["text"])):
            continue
        try:
            new, miss = convert(c["text"], c["where"], c["sym"])
        except (L.Fail, RecursionError, IndexError, ValueError) as x:
            wish["?\t?\t" + type(x).__name__].append(c["where"]); continue
        if new:
            got[c["where"]] = landready.tidy(new)
        for w in miss:
            wish[w].append(c["where"])
    return got, wish

def grow(cs):
    """the members only these drafts prove: a draft all of whose misses are absent members of known classes (one type per
    offset over all such drafts; never a 4-byte integer: m2c writes s32 for a pointer it only hands on) puts them into the class's unknown bytes (ownerclass.fold: layout unchanged). -> {header: text}"""
    _, wish = scan(cs); per = collections.defaultdict(set); types = collections.defaultdict(set)
    for w, wh in wish.items():
        c, off, ty = w.split("\t") if w.count("\t") == 2 else ("?", "", "")
        for x in wh:
            per[x].add((c, off, ty))
        if c != "?":
            types[c, off].add(ty)
    out = {}; n = 0
    for x, ms in sorted(per.items()):
        if any(c == "?" or kind(ty) == ("i", 4) or ty.endswith("indexed") or "(" in ty or len({kind(t) for t in types[c, off]}) != 1 for c, off, ty in ms):
            continue
        by = collections.defaultdict(dict)
        for c, off, ty in ms:
            by[c][int(off, 16)] = min(types[c, off])
        try:
            for c, fl in by.items():
                if int(min(fl)) == 0 and O.View(c).base0 is None and re.search(r"\bvirtual\b", O._text(O.header_of(c))):
                    raise O.Refuse("the vtable")
                out.update(O.fold(c, fl, "proved by a matching draft")); n += len(fl)
        except (O.Refuse, KeyError, ValueError, TypeError) as y:
            print("grow refused", x, str(y)[:110])
    for p, t in out.items():
        Path(p).write_text(t)
    print("rawmember: %d members asked, %d headers written" % (n, len(out)))
    return out

def main(argv):
    import landready, time
    if not argv or argv[0] != "scan":
        print(__doc__); return 2
    out = Path(argv[argv.index("--out") + 1]) if "--out" in argv else None
    files = [a for i, a in enumerate(argv[1:], 1) if not a.startswith("--") and argv[i - 1] != "--out"]
    cs = landready.waiting(); t = time.time()
    if files:
        only = set(Path(files[0]).read_text().split()); cs = [c for c in cs if c["where"] in only]
    if "--grow" in argv:
        grow(cs); _LAY.clear()
    got, wish = scan(cs)
    print("rawmember: %d drafts, %d converted, %.0f s" % (len(cs), len(got), time.time() - t))
    if out:
        out.mkdir(parents=True, exist_ok=True)
        for w, tx in got.items():
            (out / (w.replace(":", "_") + ".cpp")).write_text(tx)
        (out / "wish.tsv").write_text("".join("%d\t%s\t%s\n" % (len(v), k, " ".join(v[:12])) for k, v in sorted(wish.items(), key=lambda x: -len(x[1]))))
    for k, v in sorted(wish.items(), key=lambda x: -len(x[1]))[:25]:
        print(len(v), k.replace("\t", " "), v[0])
    return 0

if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
