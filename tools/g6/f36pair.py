"""f36pair (g6t1037, codex1 item 2): callers of DllField 8F6EC / 90314 pass ONE by-value Unk_F36Pair in r1+r2
(abipieces.json pieces=r1+r2, DWARF of src/DllField/Field36.cpp): r2 = the owner, r1 = the owner's word at +0x7C.
m2c drafts pass only r1 (sub_X(D, M2C_FIELD(O, s32 *, 0x7C))): the owner register is dropped. This rewrites such a call to
the shared typed pair (include/DllField/Unk_Field36.h) and the callee's real prototype:
    { u8 *f36o = O; Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o }; sub_X(D, f36p); }
and retypes the destination local (&NAME) to Unk_F36Pair34 (56 bytes) dropping the pointer casts on &NAME.
Fail closed (row skipped): the GAME body lacks one 'ldr r1, [rN, #0x7C]' with rN = r2 or 'mov r2, rN' next per rewritten call, a call whose second argument is
not that field, a call used as a value, a destination that is not &LOCAL (or &LOCAL[0] when every use is &LOCAL[0]). No casts are added.
Usage: python3 -I tools/g6/f36pair.py OUTDIR [--where W ...]   -> OUTDIR/<where>.cpp + OUTDIR/list.tsv
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
TARGETS = ("sub_DllField_0008F6EC", "sub_DllField_00090314")
LDR_R1_R2_7C = 0xE592107C
PROTO = 'extern "C" Unk_F36Pair34 *%s(Unk_F36Pair34 *, Unk_F36Pair);'
INC = '#include "DllField/Unk_Field36.h"'


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip()); cur = ""
        else:
            cur += ch
    out.append(cur.strip())
    return out


def call_span(t, i):
    """end index (after the closing paren) of the call whose '(' is at t[i]"""
    d = 0
    for j in range(i, len(t)):
        if t[j] == "(":
            d += 1
        elif t[j] == ")":
            d -= 1
            if d == 0:
                return j + 1
    return -1


FIELD = re.compile(r"^M2C_FIELD\((.*), s32 \*, 0x7C\)$")


def rewrite(text):
    """(new text, calls rewritten) or (None, reason)"""
    t = text
    n, dests = 0, set()
    for name in TARGETS:
        while True:
            m = re.search(r"^([ \t]*)%s\(" % name, t, re.M)
            if not m:
                break
            i = m.end() - 1
            j = call_span(t, i)
            if j < 0 or not t[j:].lstrip(" \t").startswith(";"):
                return None, "call used as a value"
            args = split_args(t[i + 1:j - 1])
            if len(args) not in (2, 3):
                return None, "%d args" % len(args)
            f = FIELD.match(args[1])
            if not f and len(args) == 3 and re.fullmatch(r"\w+", args[1]) and re.fullmatch(r"\w+", args[2]):
                # m2c hoisted the word: T = M2C_FIELD(O, s32 *, 0x7C); ... sub_X(D, T, O) (T assigned once, from O's field)
                asg = re.findall(r"\b%s\s*=(?!=)\s*([^;]*);" % args[1], t)
                if len(asg) == 1 and asg[0].strip() == "M2C_FIELD(%s, s32 *, 0x7C)" % args[2]:
                    f = re.match(r"(.*)", args[2])
            if not f:
                return None, "second arg not the +0x7C field: " + args[1][:60]
            o = f.group(1)
            if len(args) == 3 and args[2] != o and not re.fullmatch(r"\w+", args[2]):
                return None, "third arg not the owner"
            # a plain-name third argument that is not the owner is m2c's guess for r2 through a (...) declaration; the
            # game check below proves r2 = the owner at every call (DllField 0x64698: game r2 = [r0,#0x10C], draft arg0)
            d = re.fullmatch(r"(?:\([\w ]+\*\s*\)\s*)?&(\w+)(?:\[0\])?", args[0])
            if not d:
                return None, "destination not &LOCAL: " + args[0][:40]
            dests.add(d.group(1))
            ind = m.group(1)
            if re.fullmatch(r"\w+", o) and re.fullmatch(r"\w+", args[1]):
                body = "{ Unk_F36Pair f36p = { %s, %s }; %s(&%s, f36p); }" % (args[1], o, name.replace("sub_", "SUBF36_"), d.group(1))
            elif re.fullmatch(r"\w+", o):
                body = "{ Unk_F36Pair f36p = { M2C_FIELD(%s, s32 *, 0x7C), %s }; %s(&%s, f36p); }" % (o, o, name.replace("sub_", "SUBF36_"), d.group(1))
            elif re.fullmatch(r"M2C_FIELD\(.*, u8 \*\*, 0x[0-9A-F]+\)", o):
                body = "{ u8 *f36o = %s; Unk_F36Pair f36p = { M2C_FIELD(f36o, s32 *, 0x7C), f36o }; %s(&%s, f36p); }" % (o, name.replace("sub_", "SUBF36_"), d.group(1))
            else:
                return None, "owner expression: " + o[:60]
            k = t.index(";", j) + 1
            t = t[:m.start()] + ind + body + t[k:]
            n += 1
    if not n:
        return None, "no call"
    for name in TARGETS:
        t = t.replace(name.replace("sub_", "SUBF36_"), name)
        t, k = re.subn(r"^[ \t]*extern\b[^;\n]*\b%s\([^;\n]*\);[ \t]*$" % name, PROTO % name, t, flags=re.M)
        if not k and name in t:
            return None, "no declaration of " + name
    for v in dests:
        t = re.sub(r"&%s\[0\]" % v, "&" + v, t)     # an m2c array local used only as &v[0] (else the index check refuses)
        t, k = re.subn(r"^([ \t]*)(?:Unk_Rec\d+_DllField_000(?:8F6EC|90314)|Vec2f|Vec3f|s32|u32|s16|u16|s8|u8|f32)\s+%s(?:\[\w+\])?;" % v, r"\1Unk_F36Pair34 %s;" % v, t, flags=re.M)
        if k != 1:
            return None, "destination local %s not a plain declaration" % v
        t = re.sub(r"\(\s*[\w ]+\*\s*\)\s*&%s\b(?![.\[])" % v, "&" + v, t)
        if re.search(r"\b%s\s*(?:\.|\[|->|=(?!=))" % v, t):
            return None, "destination %s used by member/index/assignment" % v
    t, why = propagate(t, dests)
    if t is None:
        return None, why
    t = t.replace("\n", "\n" + INC + "\n", 1) if INC not in t else t
    return t, n


def propagate(t, dests):
    """consumer declarations: a draft extern sub_Y(..., P *, ...) every call of which passes &DEST (a retyped
    destination) at that position takes Unk_F36Pair34 * there (codex1: #167 came from stale s32 * / Vec2f * consumers).
    A position that gets &DEST at some calls and anything else at others fails the row (no casts)."""
    for m in list(re.finditer(r'^([ \t]*extern\b[^;\n(]*?\b)(sub_\w+)\(([^;\n()]*)\);[ \t]*$', t, re.M)):
        name, params = m.group(2), m.group(3)
        if name in TARGETS or params.strip() in ("", "...", "void") or "..." in params:
            continue
        ps = split_args(params)
        calls = []
        for c in re.finditer(r"(?<![\w])%s\(" % name, t):
            ls = t.rfind("\n", 0, c.start()) + 1
            if re.match(r"[ \t]*extern\b", t[ls:c.start()]):
                continue        # a declaration, not a call
            j = call_span(t, c.end() - 1)
            calls.append(split_args(t[c.end():j - 1]))
        hit = set()
        for i in range(len(ps)):
            got = [len(a) > i and re.fullmatch(r"&(%s)" % "|".join(map(re.escape, dests)), a[i]) is not None for a in calls]
            if any(got):
                if not all(got):
                    return None, "non-uniform consumer %s arg %d" % (name, i)
                if "*" not in ps[i] or re.match(r"^(?:const\s+)?void\s*\*", ps[i]):
                    continue
                hit.add(i)
        if hit:
            ps = [("Unk_F36Pair34 *" + re.sub(r"^[^*]*\*\s*", " ", p).rstrip()).rstrip() if i in hit else p for i, p in enumerate(ps)]
            line = m.group(1) + name + "(" + ", ".join(ps) + ");"
            t = t.replace(m.group(0), line, 1)
    return t, None


def game_owner_loads(where):
    import match
    image, addr, main = match.locate(where)
    ws = match.game_words(image, addr, main)
    n, held = 0, {}
    for i, w in enumerate(ws):
        rn = None
        if (w & 0xFFF00FFF) == 0xE590007C:
            rd, base = (w >> 12) & 0xF, (w >> 16) & 0xF
            if rd == 1:
                rn = base          # ldr r1, [rN, #0x7C]
            elif rd != base:
                held[rd] = base    # ldr rX, [rN, #0x7C] hoisted: a later mov r1, rX passes it (DllField 0x4C934)
        elif (w & 0xFFFFFFF0) == 0xE1A01000 and (w & 0xF) in held:
            rn = held[w & 0xF]
        if rn is not None and (rn == 2 or any(x == 0xE1A02000 | rn for x in ws[max(0, i - 3):i + 4])):
            n += 1     # the owner rN into r2 within 3 words: the pair's 2nd word
    return n


def main():
    out = Path(sys.argv[1]); out.mkdir(parents=True, exist_ok=True)
    only = set(sys.argv[3::2]) if len(sys.argv) > 2 else None
    rows = [r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t") if r["status"] == "differ"]
    import workscope
    res = []
    for r in rows:
        if only and r["where"] not in only or not workscope.in_work_scope(r["where"]):
            continue
        try:
            text = open(r["path"], errors="replace").read()
        except OSError:
            continue
        if not any(re.search(r"^[ \t]*%s\(" % n, text, re.M) for n in TARGETS):
            continue
        new, why = rewrite(text)
        if new is not None:
            g = game_owner_loads(r["where"])
            if g < why:
                new, why = None, "game owner loads %d < calls %d" % (g, why)
        if new is None:
            res.append((r["where"], r["aligned"], "skip", why)); continue
        p = out / (r["where"].replace(":", "_") + ".cpp")
        p.write_text(new)
        res.append((r["where"], r["aligned"], "ok", str(p)))
    with open(out / "list.tsv", "w") as f:
        for x in res:
            f.write("\t".join(map(str, x)) + "\n")
    import collections
    print(collections.Counter(x[2] for x in res), sum(int(x[1]) for x in res if x[2] == "ok"), "aligned in ok rows")
    for x in res:
        if x[2] == "skip":
            print("  skip", x[0], x[3][:90])


if __name__ == "__main__":
    main()
