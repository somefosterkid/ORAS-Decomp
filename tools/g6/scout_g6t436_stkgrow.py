"""scout_g6t436_stkgrow (frame class): grow Ghidra's under-sized stack objects to the game's frame.

g6t436 framemem (ALC, 3,494 frame/reglist/mem rows): our frame is smaller than the game's (sub sp) in 651 functions
(5,247 frame units) and larger in 344; 486 of the 651 drafts have an address-taken local. Ghidra sizes a stack
buffer by the bytes the function itself touches: 'undefined1 auStack_18 [4]; float fStack_14;' for a Vec3 a callee
fills and the function reads one word of, so the third word has no name and armcc builds a frame one word short
(and keeps the read word in a slot of its own). The game's prologue gives the save area (push x 4 + vpush x 8):
every Ghidra stack name local_N / xStack_N is N bytes below the entry sp, so an address-taken slot (&name, or an
array) owns the bytes up to the next address-taken slot or the save area. Edits (rule trigger: the module stamp):
  sg    every address-taken slot that owns more bytes than it declares becomes one array 'T name[n]' covering them;
        the plain (not address-taken) slots inside become its elements (name[k]); T = the one type the typed words
        share (Ghidra's undefinedN words take it), else the base's own element type when no word is typed
  sg1   the first such object only
  sgp   as sg, but a last 4-byte gap under the save area of an 8-aligned frame stays padding (armcc keeps sp 8-aligned)
  sgm   only the named slots: the object ends at its last plain member (no unnamed words)
Only Ghidra-named drafts; the object must sit inside the game's locals (save area < N <= save area + sub sp).
  python3 -I tools/g6/scout_g6t436_stkgrow.py --test
  python3 -I tools/g6/scout_g6t436_stkgrow.py --count [--bucket ALC|ALL]
  python3 -I tools/g6/scout_g6t436_stkgrow.py WHERE...      # print the variants' diffs
Judge: python3 -I tools/g6/bucketrun.py scout_g6t436_stkgrow --bucket ALC --offer
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import functools
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "stkgrow436", "sg"      # 'stkgrow' is cxxmut/regfix2's origin
DECL = re.compile(r"^([ \t]+)(\w+(?: \w+)*?) ?(\**) ?((?:local|[a-z]{1,4}Stack)_([0-9a-f]+))(?: ?\[(\d+)\])?;[ \t]*\n", re.M)
UND = {"undefined", "undefined1"}       # raw bytes take the object's type; undefined4 is a u32 (a raw word copy)
SZ1 = {"undefined", "undefined1", "byte", "char", "u8", "s8", "bool", "uchar", "sbyte"}
SZ2 = {"undefined2", "short", "ushort", "u16", "s16"}
SZ4 = {"undefined4", "undefined3", "int", "uint", "float", "u32", "s32", "f32", "long", "ulong", "dword"}
CANON = {"uint": "u32", "undefined4": "u32", "ulong": "u32", "dword": "u32", "int": "s32", "long": "s32",
         "float": "f32", "u32": "u32", "s32": "s32", "f32": "f32", "undefined3": "u32"}
MARK = re.compile(r"^//! (\S+)", re.M)


def esize(t, stars):
    if stars:
        return 4
    return 1 if t in SZ1 else 2 if t in SZ2 else 4 if t in SZ4 else None


@functools.lru_cache(maxsize=4096)
def game_frame(where):
    """(save area bytes, sub sp bytes) from the game's prologue, or None"""
    try:
        import functable
        import match
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        thumb = bool(entry and len(entry) > 2 and entry[2] == "thumb")
        d = match.disasm(image.bytes(addr, 32), addr, thumb)
    except Exception:   # noqa
        return None
    save, sub = 0, 0
    for o in sorted(d)[:6]:
        t = d[o]
        mn, _, ops = t.partition(" ")
        m = re.search(r"\{([^}]*)\}", ops)
        if mn in ("push", "stmdb", "stmfd") and m and (mn == "push" or "sp!" in ops):
            save += 4 * _n(m.group(1))
        elif mn == "vpush" and m:
            save += 8 * _n(m.group(1))
        elif mn == "sub" and ops.startswith("sp, sp, #"):
            sub = int(ops.split("#")[1].split()[0], 0)
            break
    return (save, sub) if save else None


def _n(lst):
    n = 0
    for p in lst.split(","):
        m = re.match(r"\s*[a-z]+(\d+)\s*-\s*[a-z]+(\d+)\s*$", p)
        n += int(m.group(2)) - int(m.group(1)) + 1 if m else (1 if p.strip() else 0)
    return n


def _taken(body, name, arr):
    if re.search(r"&\s*%s\b(?!\s*\[)" % name, body):
        return True
    return bool(arr) and re.search(r"\b%s\b(?!\s*\[)" % name, body[body.index(name) + len(name):]) is not None


def _spans(text):
    import stackobj
    return stackobj._func_spans(text)


def objects(body, save, sub, mode="full"):
    """[(base slot, [member slots], elem type, n elems)]"""
    sl = []
    for m in DECL.finditer(body):
        t, st, name, off, arr = m.group(2), m.group(3), m.group(4), int(m.group(5), 16), m.group(6)
        es = esize(t, st)
        sl.append({"m": m, "t": t, "st": st, "name": name, "N": off, "arr": int(arr) if arr else 0, "es": es,
                   "size": es * (int(arr) if arr else 1) if es else None,
                   "taken": _taken(body, name, arr)})
    sl.sort(key=lambda s: -s["N"])      # lowest address first
    out = []
    for i, s in enumerate(sl):
        if not s["taken"] or s["size"] is None or s["st"] or not (save < s["N"] <= save + sub):
            continue
        end = save
        for s2 in sl[i + 1:]:
            if s2["taken"]:
                end = s2["N"]
                break
        mem = [s2 for s2 in sl[i + 1:] if end < s2["N"] < s["N"]]
        named = min([x["N"] - 4 for x in mem] + [s["N"] - s["size"]])     # the lowest byte no name reaches
        if mode == "merge":
            if not mem:
                continue
            end = named
        elif mode == "pad" and end == save and named - end == 4 and (save + sub) % 8 == 0:
            end = named         # the top word is armcc's 8-byte frame alignment, not the object's
        span = s["N"] - end
        if span <= s["size"] or span > 256:
            continue
        if any(x["taken"] or x["st"] or x["arr"] or x["es"] != 4 or (s["N"] - x["N"]) % 4 for x in mem):
            continue
        typed = {CANON.get(x["t"]) for x in mem + [s] if x["t"] not in UND}
        if None in typed or len(typed) > 1:
            continue
        if typed and (s["es"] == 4 or s["t"] in UND):
            if span % 4:
                continue
            et, n = (s["t"] if s["arr"] and s["t"] not in UND else typed.pop()), span // 4
        elif typed and (mem or s["es"] != 4):
            continue
        else:
            if span % s["es"] or (mem and s["es"] != 4):
                continue
            et, n = s["t"], span // s["es"]
        out.append((s, mem, et, n))
    return out


def _render(body, ob):
    s, mem, et, n = ob
    base = s["name"]
    cuts = sorted([(x["m"].start(), x["m"].end(), "") for x in mem] +
                  [(s["m"].start(), s["m"].end(), "%s%s %s[%d];\n" % (s["m"].group(1), et, base, n))])
    nb, last = [], 0
    for a, e, rep in cuts:
        nb.append(body[last:a] + rep)
        last = e
    nb.append(body[last:])
    body = "".join(nb)
    for x in mem:
        k = (s["N"] - x["N"]) // 4
        body = re.sub(r"\b%s\b" % x["name"], "%s[%d]" % (base, k), body)
    if not s["arr"]:
        body = re.sub(r"&\s*%s\b(?!\s*\[)" % base, "\x01", body)
        body = re.sub(r"(?<![\w&])%s\b(?!\s*\[)(?!\[)" % base, "%s[0]" % base, body)
        body = body.replace("%s %s[0][%d];" % (et, base, n), "%s %s[%d];" % (et, base, n)).replace("\x01", base)
    return body


def rewrite(text, frame, first=False, mode="full"):
    save, sub = frame
    out, last = [], 0
    for a, e in _spans(text):
        body = text[a:e]
        for _ in range(8):
            obs = objects(body, save, sub, mode)
            if not obs:
                break
            body = _render(body, obs[0])
            if first:
                break
        out.append(text[last:a] + body)
        last = e
        if first and body != text[a:e]:
            break
    out.append(text[last:])
    return "".join(out)


def variants(text, frame=None):
    if frame is None:
        m = MARK.search(text)
        if not m or not DECL.search(text):
            return []
        frame = game_frame(m.group(1))
        if not frame:
            return []
    out, seen = [], {text}
    for lab, first, mode in (("sg", False, "full"), ("sg1", True, "full"), ("sgp", False, "pad"),
                             ("sgm", False, "merge")):
        try:
            v = rewrite(text, frame, first, mode)
        except Exception:   # noqa
            continue
        if v not in seen:
            seen.add(v)
            out.append((lab, v))
    return out


SAMPLE = """//! X:0x0 f
extern "C" float * f(S *param_1,float *param_2)
{
  float *pfVar1;
  undefined1 auStack_18 [4];
  float fStack_14;
  
  g((short)param_1->m_4,auStack_18);
  param_2[1] = param_2[1] + fStack_14 * 0.5;
  return param_2;
}
"""


def selftest():
    vs = dict(variants(SAMPLE, (12, 12)))
    assert "f32 auStack_18[3];" in vs["sg"], vs
    assert "auStack_18[1] * 0.5" in vs["sg"] and "fStack_14" not in vs["sg"]
    t2 = SAMPLE.replace("float fStack_14;\n", "").replace("fStack_14", "1.0f")
    assert "undefined1 auStack_18[12];" in dict(variants(t2, (12, 12)))["sg"]
    t3 = SAMPLE.replace("undefined1 auStack_18 [4];", "float local_18;").replace(",auStack_18)", ",&local_18)")
    v3 = dict(variants(t3, (12, 12)))["sg"]
    assert "f32 local_18[3];" in v3 and ",local_18)" in v3 and "local_18[1] * 0.5" in v3, v3
    assert variants(SAMPLE, (12, 4)) == []          # outside the game's locals
    t4 = SAMPLE.replace("undefined1 auStack_18 [4];", "undefined4 auStack_18 [2];").replace("float fStack_14;\n", "")
    t4 = t4.replace("fStack_14", "1.0f")
    assert "undefined4 auStack_18[3];" in dict(variants(t4, (12, 12)))["sg"]
    print("stkgrow selftest ok")


def main():
    if "--test" in sys.argv:
        return selftest()
    import csv
    best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
    if "--count" in sys.argv:
        b = "ALC"
        for x in sys.argv:
            if x.startswith("--bucket="):
                b = x.split("=", 1)[1]
        fc = {r["where"]: r["bucket"] for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/farclass.tsv"), delimiter="\t")}
        import collections
        c = collections.Counter()
        for w, r in best.items():
            if r["status"] != "differ" or (b != "ALL" and fc.get(w) != b):
                continue
            c["rows"] += 1
            vs = variants(Path(r["path"]).read_text(errors="replace"))
            c["drafts"] += bool(vs)
            c["variants"] += len(vs)
        print(dict(c))
        return
    import difflib
    for w in sys.argv[1:]:
        t = Path(best[w]["path"]).read_text()
        for lab, v in variants(t):
            print("==", w, lab)
            sys.stdout.writelines(difflib.unified_diff(t.splitlines(1), v.splitlines(1), n=1))


if __name__ == "__main__":
    main()
