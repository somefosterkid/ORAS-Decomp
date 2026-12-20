"""entryadj (g6t791): the entry adjustment of a pointer argument that a transferred draft lost, read from the game.

A function entered through a secondary base (armcc emits the non-virtual thunk as a full body copy: thisadj.py,
g6t350), a list node or a member sub-object starts with 'sub r5, r0, #0xc' and then works on the whole object. Drafts
transferred from the primary twin (twinxfer, fuzzytwin, substfit, splice) and some m2c drafts have 'mov r5, r0' there:
the game's word count, every field read at an address 0xc too high. 227 differ rows have it (census g6t791); it is a
wrong address, not colouring. thisadj.py writes the typed form (static_cast<D &>) when the class graph knows the
secondary vtable and the header declares the base; this module is the game-anchored fallback for the untyped drafts
(byte arithmetic on the parameter, no class needed), so the kept text at least addresses the right bytes.

  variants(text) -> [(label, text)]    bucketrun / combine module (origin entryadj)
      ta      the first 'sub rX, rA, #N' of the game's entry block (rA an argument register not written before,
              N not already subtracted from that parameter in the draft) becomes the first statement:
                  P = P - N;                       an integer parameter
                  P = (T)((u8 *)(P) - N);          a pointer parameter (bytes, no int casts)
      tar     ta, and the accesses P + K / M2C_FIELD(P, T, K) at the offsets K the game still reads through the raw
              argument register (never through the adjusted one) become K + N: fields of the whole object, which
              armcc folds back onto the live argument (ldr r0, [r0, #0x10] after sub r1, r0, #0x78)
  python3 -I tools/g6/entryadj.py show WHERE     the game's entry lines, the adjustment read and the variant texts
  python3 -I tools/g6/entryadj.py list [OUT.tsv] every differ row with a variant (where origin diffs aligned scope)
The definition is found by the //! marker's symbol; only int/pointer parameter lists (register k = parameter k).
'add rX, rA, #N' entries are not taken: 900 of 909 are member addresses the draft spells another way."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import csv
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
ENTRY = re.compile(r"(sub|add) (r\d+|sb|sl|fp|ip), (r[0-3]), #(0x[0-9a-f]+|\d+)$")
DEST = re.compile(r"^\w+ (r\d+|sb|sl|fp|ip|lr)\b")
FLOATY = re.compile(r"\b(f32|f64|float|double|s64|u64|longlong|ulonglong|undefined8)\b")
SIZE1 = re.compile(r"\b(u8|s8|char|uchar|byte|undefined|undefined1|bool)\s*\*\s*$")
_GAME = {}


def game_entry(where, n=4096):
    """the first n raw instruction lines of WHERE in the game, or None"""
    if where not in _GAME:
        try:
            import match
            import functable
            image, addr, main = match.locate(where)
            module = image.name[:-4] if image.name.endswith(".cro") else image.name
            e = functable.table().get(module, {}).get(main)
            tlen = image.translate(e[0]) - addr if e else 0
            thumb = bool(main & 1)
            if not 0 < tlen < 1 << 16:
                _GAME[where] = None
            else:
                d = match.disasm(image.bytes(addr, min(tlen, 4 * n)), addr, thumb)
                _GAME[where] = [d[o] for o in sorted(d)][:n]
        except Exception:
            _GAME[where] = None
    return _GAME[where]


MEM = re.compile(r"\[(r\d+|sb|sl|fp|ip)(?:, #(-?(?:0x[0-9a-f]+|\d+)))?\]")


def uses(lines):
    """(offsets read/written through the raw argument register, offsets through the adjusted register) while each
    register still holds its entry value (a write to it, or a call for r0-r3/ip, ends it)"""
    adj = adjustment(lines)
    if not adj:
        return set(), set()
    ra, rx, live = "r%d" % adj[1], None, {}
    out = {"raw": set(), "adj": set()}
    for t in lines:
        m = ENTRY.match(t)
        if rx is None and m and m.group(3) == ra and int(m.group(4), 0) == adj[2]:
            rx = m.group(2)
            live = {"raw": ra != rx, "adj": True}
            continue
        if rx is None:
            continue
        for mm in MEM.finditer(t):
            k = int(mm.group(2), 0) if mm.group(2) else 0
            if mm.group(1) == ra and live["raw"]:
                out["raw"].add(k)
            elif mm.group(1) == rx and live["adj"]:
                out["adj"].add(k)
        op = t.split(" ")[0]
        call = op.startswith(("bl", "blx")) and not op.startswith(("bls", "ble", "blt", "blo"))
        d = DEST.match(t)
        dest = d.group(1) if d and not op.startswith(("push", "str", "cmp", "tst", "b")) else None
        for key, r in (("raw", ra), ("adj", rx)):
            if dest == r or (call and r in ("r0", "r1", "r2", "r3", "ip")):
                live[key] = False
    return out["raw"], out["adj"]


def adjustment(lines):
    """(op, argument register index, N) of the entry adjustment in the game's first lines, or None"""
    written = set()
    for t in lines[:8]:
        if t.split(" ")[0].startswith(("b", "cmp", "tst", "pop", "ldm")) and not t.startswith("bic"):
            return None                 # past the entry block
        m = ENTRY.match(t)
        if m and m.group(3) not in written:
            return m.group(1), int(m.group(3)[1:]), int(m.group(4), 0)
        d = DEST.match(t)
        if d and not t.startswith(("push", "str", "cmp")):
            written.add(d.group(1))
    return None


def definition(text, sym):
    """(index after the body's '{', [(type, name)] parameters) of the definition of sym in text, or None"""
    for m in re.finditer(r"\b%s\s*\(" % re.escape(sym), text):
        d, j = 0, m.end() - 1
        while j < len(text):
            d += text[j] == "("; d -= text[j] == ")"
            if d == 0:
                break
            j += 1
        tail = re.match(r"\s*(?:const\s*)?\{", text[j + 1:j + 40])
        if not tail:
            continue
        params = []
        inner = text[m.end():j].strip()
        if inner and inner != "void":
            dd, cur = 0, ""
            for ch in inner + ",":
                dd += ch in "(<"; dd -= ch in ")>"
                if ch == "," and dd == 0:
                    pm = re.match(r"\s*(.*?)\s*\b([A-Za-z_]\w*)\s*$", cur, re.S)
                    if not pm or not pm.group(1):
                        return None
                    params.append((pm.group(1).strip(), pm.group(2)))
                    cur = ""
                else:
                    cur += ch
        return j + 1 + tail.end(), params
    return None


def variants(text):
    m = MARK.search(text)
    if not m:
        return []
    lines = game_entry(m.group(1))
    adj = adjustment(lines) if lines else None
    if not adj:
        return []
    op, k, n = adj
    if op != "sub":
        return []       # a member address in 900 of 909 rows (census): the draft has it in another form
    df = definition(text, m.group(2))
    if not df:
        return []
    at, params = df
    if k >= len(params) or any(FLOATY.search(t) or "..." in t for t, _ in params[:k + 1]):
        return []
    ty, name = params[k]
    sign = "-" if op == "sub" else "+"
    num = r"(?:0x0*%X|%d)\b" % (n, n)
    if re.search(r"\b%s(?:_\w+)?\s*\)*\s*%s\s*%s" % (re.escape(name), re.escape(sign), num), text[at:], re.I):
        return []                       # the draft already has it
    if re.search(r"\b%s(?:_\w+)?\s*\)*\s*(?:\+\s*-\s*%s|\[\s*-)" % (re.escape(name), num), text[at:], re.I):
        return []                       # Ghidra's spelling: P + -0xc, P[-3]
    body = text[at:]
    if "*" in ty:
        st = "\n    %s = (%s)((u8 *)(%s) %s 0x%X);" % (name, ty, name, sign, n)
        sv = "\n    %s %s_adj = (%s)((u8 *)(%s) %s 0x%X);" % (ty, name, ty, name, sign, n)
    else:
        st = "\n    %s = %s %s 0x%X;" % (name, name, sign, n)
        sv = "\n    %s %s_adj = %s %s 0x%X;" % (ty, name, name, sign, n)
    out = [("ta", text[:at] + st + body)]
    raw, adjs = uses(lines)
    keep = raw - adjs
    if keep and not re.search(r"\b%s\s*(?:[+\-*/|&^]|<<|>>)?=[^=]" % re.escape(name), body):
        # tar: the game still reads some fields through the unadjusted register (armcc folds (P - N) + K back onto
        # the argument while it is live): those accesses are fields of the whole object at K + N
        hits = [0]
        byte = "*" not in ty or SIZE1.search(ty)

        def sub(mm):
            pre, k0, post = mm.group(1), int(mm.group(2), 0), mm.group(3)
            if k0 not in keep:
                return mm.group(0)
            hits[0] += 1
            return "%s0x%X%s" % (pre, k0 + n, post)
        nm = re.escape(name)
        nb = body
        if byte:
            nb = re.sub(r"((?<![\w.>])%s\s*\+\s*)(0x[0-9a-fA-F]+|\d+)(\b)" % nm, sub, nb)
        nb = re.sub(r"(M2C_FIELD\(\s*%s\s*,[^,()]*(?:\([^()]*\))?[^,()]*,\s*)(0x[0-9a-fA-F]+|\d+)(\s*\))" % nm, sub, nb)
        if hits[0]:
            out.append(("tar", text[:at] + st + nb))
    return out


def applies(text):
    return bool(MARK.search(text))


def main():
    a = sys.argv[1:]
    if a and a[0] == "show":
        r = next(r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["where"] == a[1])
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        ls = game_entry(a[1])
        print("\n".join((ls or ["(no game lines)"])[:10])); print("adjustment:", adjustment(ls) if ls else None, "raw/adjusted offsets:", uses(ls) if ls else None)
        for lab, t in variants(text):
            i = t.rfind("\n", 0, definition(t, MARK.search(t).group(2))[0] - 3)
            print("--", lab); print(t[i:i + 700])
        return
    if a and a[0] == "list":
        import time
        t0 = time.time()
        sc = {r["where"]: r["class"] for r in csv.DictReader(open(HERE.parents[1] / "config" / "scope.tsv"), delimiter="\t")}
        out = []
        for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t"):
            if r["status"] != "differ" or sc.get(r["where"]) not in WORK_CLASSES:     # g6t800: work scope
                continue
            ls = game_entry(r["where"])
            if not ls or not adjustment(ls):
                continue
            try:
                if variants(Path(r["path"]).read_text(encoding="utf-8", errors="replace")):
                    out.append((r["where"], r["origin"], r["diffs"], r["aligned"], sc.get(r["where"], "none")))
            except OSError:
                pass
        dst = a[1] if len(a) > 1 else str(G6 / "tmp" / "entryadj_rows.tsv")
        with open(dst, "w") as f:
            f.write("where\torigin\tdiffs\taligned\tscope\n" + "".join("\t".join(x) + "\n" for x in out))
        print("entryadj: %d differ rows with a lost entry adjustment (%d game scope) -> %s (%.1f s)"
              % (len(out), sum(1 for x in out if x[4] == "game"), dst, time.time() - t0))
        return
    print(__doc__)


if __name__ == "__main__":
    main()
