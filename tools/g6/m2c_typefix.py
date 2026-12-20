"""m2c_typefix: M2C_FIELD(base, type, offset) -> typed member access, from our class headers.

fix(body, lay, this_class, variant, plan, why) -> new body (M2C_FIELD left where it could not be typed)
  * the class of arg0 is the function's class (ghidra_types.this_classes); a local that is only ever assigned
    class pointers is retyped; every access whose base has a known class and whose offset+width is a field of
    that class (or lies in an unk_ pad of it: planned, added by apply_plan with typeinfer's rule) becomes base->field.
  * variant "A": class-pointer fields keep their class type (propagates through locals); "B": cast to m2c's type.
apply_plan(root, plan) adds the planned fields to the headers (typeinfer.augment) and records them in the sidecar
config/g6/m2c_fields.json, which typeinfer.py merges so a regeneration keeps them.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import json
import re
from pathlib import Path

PRIM = {"u8": "u8", "s8": "s8", "char": "u8", "signed char": "s8", "unsigned char": "u8", "bool": "u8", "u16": "u16",
        "s16": "s16", "short": "s16", "unsigned short": "u16", "u32": "u32", "s32": "s32", "int": "s32",
        "unsigned int": "u32", "f32": "f32", "float": "f32"}
SIZE = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4}
ASSIGN = re.compile(r"\s*(=(?!=)|[-+*/&|^]=|<<=|>>=|\+\+|--)")
BASE = re.compile(r"^(?:(\w+)|\((\w+) ([-+]) (0x[0-9a-fA-F]+|\d+)\))$")
_idx = {}


def calls(s):
    """[(start, end, base, type, offset)] of every M2C_FIELD( ... ), rightmost start first (inner before outer)."""
    out, pos = [], 0
    while True:
        i = s.find("M2C_FIELD(", pos)
        if i < 0:
            break
        pos = i + 1
        d, j, parts, last = 0, i + 9, [], i + 10
        while j < len(s):
            c = s[j]
            if c == "(":
                d += 1
            elif c == ")":
                d -= 1
                if d == 0:
                    parts.append(s[last:j])
                    break
            elif c == "," and d == 1:
                parts.append(s[last:j])
                last = j + 1
            j += 1
        if d == 0 and len(parts) == 3:
            out.append((i, j + 1, parts[0].strip(), parts[1].strip(), parts[2].strip()))
    return sorted(out, key=lambda x: -x[0])


def index(lay, cls):
    if cls not in _idx:
        _idx[cls] = {off: (name, ty) for off, name, ty in lay[cls][1]} if cls in lay else {}
    return _idx[cls]


def isptr(t):
    return t.endswith("*") or "(*" in t


def norm(t):
    return "*" if isptr(t) else PRIM.get(t.strip(), t.strip())


def lvalue_of(T):
    """m2c's M2C_FIELD(.., T, ..) is an lvalue of type T minus one star."""
    T = T.strip()
    if "(*" in T:
        return re.sub(r"\(\*", "(", T, count=1)
    return T[:-1].rstrip() if T.endswith("*") else None


def width(L):
    if L is None:
        return None
    return 4 if isptr(L) else SIZE.get(PRIM.get(L, L))


def pad_of(lay, cls, off, w):
    if cls not in lay:
        return None
    for o, name, ty in lay[cls][1]:
        m = re.fullmatch(r"u8 \[(\d+)\]", ty)
        if m and o <= off and off + w <= o + int(m.group(1)) and name.startswith(("unk_", "pad")):
            return o
    return None


def newtype(L, w):
    if w == 4:
        return "void *" if isptr(L) else ("f32" if PRIM.get(L) == "f32" else "u32")
    if w == 2:
        return "s16" if PRIM.get(L) == "s16" else "u16"
    return "s8" if PRIM.get(L) == "s8" else "u8"


def fix(body, lay, this_cls, variant, plan, why, params=None):
    env, typed, failed = {}, {}, set()
    for k, c in sorted((params or {}).items()):   # arg1-arg3 classes from typeinfer's whole-program pass
        if c in lay and re.search(r"\bu8 \*arg%d\b" % k, body):
            env["arg%d" % k] = c
            body = re.sub(r"\bu8 \*arg%d\b" % k, "%s *arg%d" % (c, k), body, count=1)
    if this_cls in lay and "(u8 *arg0" in body:
        env["arg0"] = this_cls
        body = body.replace("(u8 *arg0", "(%s *arg0" % this_cls, 1)

    def cls_of_ty(ty):
        return ty[:-1].strip() if ty.endswith(" *") and ty[:-2].strip() in lay else None

    def expr_cls(e):
        e = e.strip()
        return env.get(e) or typed.get(e)

    def one(st, en, base, T, off):
        mb = BASE.match(base)
        if not mb:
            return None, "base is an expression"
        ident = mb.group(1) or mb.group(2)
        try:
            o = int(off, 0)
            if mb.group(3):
                o += int(mb.group(4), 0) * (1 if mb.group(3) == "+" else -1)
        except ValueError:
            return None, "odd offset"
        c = env.get(ident)
        if not c:
            return None, "base local untyped" if ident.startswith(("temp_", "var_")) else "base untyped (%s)" % ident[:4]
        L = lvalue_of(T)
        w = width(L)
        if w is None:
            return None, "odd access type"
        if st and body[st - 1] == "&":
            return None, "address of field"
        lv = bool(ASSIGN.match(body[en:]))
        f = index(lay, c).get(o)
        pl = plan.get(c, {}).get(o)
        if f:
            fname, fty = f
        elif pl:
            fname, fty = "m_%x" % o, pl[1]
        else:
            if pad_of(lay, c, o, w) is None or o % w:
                return None, "no field/pad at offset"
            if any(oo < o + w and oo + ww > o for oo, (ww, _) in plan.get(c, {}).items()):
                return None, "overlapping new field"
            fty = newtype(L, w)
            plan.setdefault(c, {})[o] = (w, fty)
            fname = "m_%x" % o
        if width(fty) != w or (norm(fty) == "f32") != (norm(L) == "f32"):
            return None, "field width/kind differs"
        if isptr(fty) and not isptr(L) and not lv and w == 4 and PRIM.get(L) in ("s32", "u32") \
                and (body[st - 1:st] == "(" or body[st - 2:st] == ", ") and re.match(r"\s*(?:[,)]|[!=]= 0\b)", body[en:]):
            return "%s->%s" % (ident, fname), None       # a pointer member passed on or tested: no int in between
        if isptr(fty) != isptr(L):
            return None, "pointer/int mismatch"
        acc = "%s->%s" % (ident, fname)
        fc = cls_of_ty(fty) if variant == "A" else None
        same = norm(fty) == norm(L) and (not isptr(fty) or fty == L)
        if lv:
            if not same and isptr(fty) and fty != "void *":
                return None, "lvalue pointer type differs"
            return acc, None
        if same:
            return acc, None
        if fc and L.endswith("*"):
            typed[acc] = fc
            return acc, None
        return "((%s)%s)" % (L, acc), None

    first = {}
    for _ in range(400):
        progress = False
        for st, en, base, T, off in calls(body):
            key = body[st:en]
            if key in failed:
                continue
            rep, r = one(st, en, base, T, off)
            if rep is None:
                failed.add(key)
                first.setdefault(key, r)
                continue
            body = body[:st] + rep + body[en:]
            progress = True
            break
        if progress:
            continue
        if variant == "A":
            for dm in re.finditer(r"(?m)^    u8 \*(\w+);$", body):
                v = dm.group(1)
                if v in env:
                    continue
                rhs = [x.group(1).strip() for x in re.finditer(r"\b%s = ([^;]+);" % v, body)]
                cs = {expr_cls(r) for r in rhs}
                uses = re.search(r"[-+]\s*\b%s\b|\b%s\b\s*[-+\[]" % (v, v), body)
                if rhs and len(cs) == 1 and None not in cs and not uses:
                    env[v] = next(iter(cs))
                    body = body.replace("    u8 *%s;" % v, "    %s *%s;" % (env[v], v), 1)
                    failed.clear()
                    progress = True
                    break
        if not progress:
            break
    left = calls(body)
    if left:
        why[first.get(body[left[-1][0]:left[-1][1]], "untyped base")] += 1
    return body, bool(left), set(env.values()) | set(typed.values())


def includes(classes):
    import autoport
    import ghidra_types
    return autoport.struct_includes(" ".join(ghidra_types.gname(c) for c in sorted(classes)))[0]


def header_path(root, cls):
    import autoport
    import ghidra_types
    autoport.struct_includes("")
    ent = autoport._structs.get(ghidra_types.gname(cls))
    return (Path(root) / "include" / ent[1]) if ent and ent[1] else None


def apply_plan(root, plan):
    """add planned fields to the headers; returns ({class}, failed {class: reason})."""
    import typeinfer
    if Path(root).resolve() == Path(f"{_G6_REPO}").resolve():     # g6t141: never write into the main checkout
        raise RuntimeError("m2c_typefix.apply_plan: refusing to write headers in the main checkout %s; run from a worktree" % root)
    ok, bad = set(), {}
    side = Path(root) / "config" / "g6" / "m2c_fields.json"
    cur = json.loads(side.read_text()) if side.exists() else {}
    for c, offs in sorted(plan.items()):
        p = header_path(root, c)
        if p is None or not p.exists():
            bad[c] = "no header"
            continue
        items = [(o, w, (t, None), 1, None) for o, (w, t) in sorted(offs.items())]
        tx = p.read_text()
        t1 = typeinfer.augment(tx, c, items)
        if t1 is None:
            bad[c] = "header layout not understood"
            continue
        p.write_text(t1)
        ok.add(c)
        cur.setdefault(c, {}).update({"%d" % o: [w, t] for o, (w, t) in offs.items()})
    side.write_text(json.dumps(cur, indent=1, sort_keys=True) + "\n")
    return ok, bad
