#!/usr/bin/env python3
"""linkget.py (g6t3703): a field read that is a call in the source: a one-instruction getter of another file, put in place by the linker.

  linkget.py table      write linkgetters.json again (the program's live functions of one instruction and a return)
  linkget.py run PACK.json OUTDIR [--jobs N] [--sec 90] [--rows FILE]   one process per row; offer with structsearch.py offer OUTDIR

armlink writes the instruction of such a function over the bl (match.py inlined()). In the game that reads like a plain field read, but
armcc compiled a call: the pointer is loaded into r0 first, what lives on sits in saved registers, r1-r3 are lost, fields are read again
afterwards, and a signed byte tested against 0 keeps its ldrsb (a plain read is an ldrb). So  if (M2C_FIELD(E, s8 *, 0x2E) != 0)  is
if (sub_main_004E6F00(E) != 0). Only getters that still exist in the row's own program are used, and only where the game holds that very
instruction; the judge resolves the call to the game's word. structsearch.py runs it as the whole-text move "linkget" (version 28)."""
import argparse
import json
import os
import re
import subprocess
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
TEXTS = ("linkget",)
TABLE = HERE / "linkgetters.json"
LOAD = re.compile(r"^(ldrsb|ldrsh|ldrb|ldrh|ldr)\w* r0, \[r0(?:, #(0x[0-9a-f]+|\d+))?\]$")
STORE = re.compile(r"^(?:(strb|strh|str)\w* r1|(vstr)\S* s0), \[r0(?:, #(0x[0-9a-f]+|\d+))?\]$")
ADD = re.compile(r"^add r0, r0, #(0x[0-9a-f]+|\d+)$")
TAG = {"ldr": "u32", "ldrb": "u8", "ldrh": "u16", "ldrsb": "s8", "ldrsh": "s16"}
WIDTH = {"u8": ("u8", "s8", "bool", "char", "byte", "undefined1"), "u16": ("u16", "s16", "ushort", "short", "undefined2")}
LIMIT = 24
_table = None


def table():
    global _table
    if _table is None:
        _table = json.loads(TABLE.read_text())
    return _table


def key(line):
    """(tag, offset) of a one-instruction getter, setter (=u32 ..) or address getter (+) in this line"""
    x = re.sub(r"\s+", " ", line.split(";")[0].strip())
    m = LOAD.match(x)
    if m:
        return TAG[m.group(1)], int(m.group(2) or "0", 0)
    m = STORE.match(x)
    if m:
        return {"str": "=u32", "strh": "=u16", "strb": "=u8", None: "=f32"}[m.group(1)], int(m.group(3) or "0", 0)
    m = ADD.match(x)
    return ("+", int(m.group(1), 0)) if m else None


def getters(where, game):
    """[(tag, offset, name)] of the live one-instruction functions whose instruction the game has in this row"""
    mod = where.split(":")[0] if ":" in where else "code.bin"
    have, out = table().get(mod, {}), []
    for x in game:
        k = key(x)
        if not k:
            continue
        a = have.get("%s %x" % k)
        if a and k + (a,) not in out:
            out.append(k + (a,))
    return [(t, o, ("sub_main_%s" if mod == "code.bin" else "sub_" + mod + "_%s") % a) for t, o, a in out]


def fits(tag, typ):
    t = re.sub(r"\bconst\b|\s", "", typ)
    if tag == "f32":
        return t in ("f32", "float")
    if tag == "u32":
        return t.endswith("*") or t in ("s32", "u32", "int", "uint", "undefined4", "long", "ulong")
    return t in WIDTH[{"s8": "u8", "s16": "u16"}.get(tag, tag)]


def close(s, i):
    """index after the bracket that opens at i"""
    d = 0
    for j in range(i, len(s)):
        d += s[j] in "([" 
        d -= s[j] in ")]"
        if not d:
            return j + 1
    return -1


def args(s):
    out, d, a = [], 0, 0
    for i, c in enumerate(s):
        d += c in "(["
        d -= c in ")]"
        if c == "," and not d:
            out.append(s[a:i])
            a = i + 1
    return out + [s[a:]]


def number(s):
    try:
        return int(s.strip(), 0)
    except ValueError:
        return None


def reads(body, tag, off, store=False):
    """[(start, end, receiver, return type)] of the reads of that width at that offset; writes and addresses are no reads"""
    out = []
    for m in re.finditer(r"\bM2C_FIELD\(", body):
        e = close(body, m.end() - 1)
        p = args(body[m.end():e - 1]) if e > 0 else []
        if len(p) == 3 and number(p[2]) == off and p[1].strip().endswith("*"):
            t = p[1].strip()[:-1].strip()
            if fits(tag, t):
                out.append((m.start(), e, p[0].strip(), t))
    for m in re.finditer(r"\*\s*\(\s*([\w ]+?[\s*]*)\*\s*\)\s*\(", body):
        e = close(body, m.end() - 1)
        q = re.match(r"(.*?)(?:\s*\+\s*(0x[0-9a-fA-F]+|\d+))?$", body[m.end():e - 1].strip(), re.S) if e > 0 else None
        if q and number(q.group(2) or "0") == off and fits(tag, m.group(1)) and not re.search(r"[\w)\]]\s*$", body[:m.start()]):
            out.append((m.start(), e, "(u8 *)(%s)" % q.group(1), m.group(1).strip()))
    for m in re.finditer(r"(?:->|\.)(m_(?:0x)?0*%x)\b(?!\s*[\[(.]|->)" % off, body):
        a = left(body, m.start())
        if a >= 0:
            r = body[a:m.start()]
            out.append((a, m.end(), r if body[m.start()] == "-" else "&" + r, None))
    if store:
        return out
    return [o for o in out if not re.match(r"\s*(?:=(?!=)|\+=|-=|\|=|&=|\^=|<<=|>>=|\+\+|--)", body[o[1]:])
            and not re.search(r"(?:(?<!&)&|\+\+|--)\s*\(*$", body[:o[0]])]


def writes(body, tag, off):
    """[(start, end, receiver, value)] of the statements that store that width at that offset"""
    out = []
    for a, e, r, t in reads(body, tag[1:], off, True):
        m = re.compile(r"\s*=(?!=)\s*([^;{}]+);").match(body, e)
        if m and re.search(r"[;{}:)]\s*$|\belse\s*$", body[:a]):
            out.append((a, m.end(), r, m.group(1).strip()))
    return out


def sums(body, off):
    """[(start, end, receiver, None)] of  E + OFF  and  &E->m_OFF"""
    out = []
    for m in re.finditer(r"([\w)\]])\s*\+\s*(?:0x0*%x|%d)\b(?!\s*[*])" % (off, off), body, re.I):
        a = left(body, m.start() + 1)
        if a >= 0 and not re.search(r"[*/%]\s*$|->\s*$", body[:a]) and re.search(r"[A-Za-z_]", body[a:m.start() + 1]):
            out.append((a, m.end(), body[a:m.start() + 1], None))
    for m in re.finditer(r"->(m_(?:0x)?0*%x)\b(?!\s*[\[(.]|->)" % off, body):
        a = left(body, m.start())
        q = re.search(r"(?<!&)&\s*$", body[:a]) if a >= 0 else None
        if q:
            out.append((q.start(), m.end(), body[a:m.start()], None))
    return out


def left(s, i):
    """start of the postfix expression that ends at i"""
    while True:
        while i and s[i - 1] in ")]":
            d, j = 0, i - 1
            while j >= 0:
                d += s[j] in ")]"
                d -= s[j] in "(["
                if not d:
                    break
                j -= 1
            if j < 0:
                return -1
            i = j
        k = i
        while k and (s[k - 1].isalnum() or s[k - 1] == "_"):
            k -= 1
        i = k
        if s[max(0, i - 2):i] == "->":
            i -= 2
        elif i and s[i - 1] == ".":
            i -= 1
        else:
            return i


HALVES = re.compile(r"(<=|>=|<|>) 0 (&&|[|][|]) ")


def whole(text):
    """a zero test written in two halves to keep the ldrsb (widthmoves.signzero) as the one test it is: E < 0 || E > 0 -> E != 0"""
    pos = 0
    while True:
        m = HALVES.search(text, pos)
        if not m:
            return text
        pos = m.end()
        a = left(text, len(text[:m.start()].rstrip()))
        if a < 0:
            continue
        e, two = text[a:m.start()].rstrip(), {m.group(1)}
        q = re.compile(re.escape(e) + r" (<=|>=|<|>) 0\b").match(text, m.end())
        if not q or (m.group(2), two | {q.group(1)}) not in (("||", {"<", ">"}), ("&&", {"<=", ">="})):
            continue
        new = "%s %s 0" % (e, "!=" if m.group(2) == "||" else "==")
        text, pos = text[:a] + new + text[q.end():], a + len(new)


def variants(where, text, game):
    """[(label, text)]: each read alone, then all reads of one getter"""
    text = whole(text)
    lo = text.find("//! " + where)
    if lo < 0:
        return []
    k = text.find("{", lo)
    # helpers of the file may stand above the function: everything after the last include
    top = max([m.end() for m in re.finditer(r"^#(?:include|define|endif|pragma)[^\n]*\n", text, re.M)] or [0])
    if k < 0:
        return []
    out = []
    for tag, off, name in getters(where, game):
        body = text[top:]
        if re.search(r"^[^\n;]*\b%s\s*\([^;]*\{" % name, body, re.M):
            continue                                    # the getter itself
        known = re.search(r"\b%s\b" % name, text)
        if tag[0] in "=+":
            got = sums(body, off) if tag == "+" else writes(body, tag, off)
            for ret in [""] if known else ["u8 *", "s32 "] if tag == "+" else {"=u32": ["s32", "void *"], "=u8": ["u8"], "=u16": ["u16"], "=f32": ["f32"]}[tag]:
                decl = "" if known else 'extern "C" %s%s(%s);\n' % (("void ", name, "void *, " + ret) if tag != "+" else (ret, name, "void *"))
                for g in [[o] for o in got] + ([got] if len(got) > 1 else []):
                    new, last = body, len(body) + 1
                    for a, e, r, v in sorted(g, reverse=True):
                        if e <= last:
                            new, last = new[:a] + ("%s(%s)" % (name, r) if v is None else "%s(%s, %s);" % (name, r, v)) + new[e:], a
                    out.append(("linkget %s %d" % (name, len(g)), text[:top] + decl + new))
            continue
        got = reads(body, tag, off)
        for typ in ([None] if known else sorted({o[3] for o in got if o[3]}) + (["s32", "u8 *"] if tag == "u32" else [tag]) * any(o[3] is None for o in got)):
            mine = [o for o in got if typ is None or o[3] in (typ, None)]
            decl = "" if known else 'extern "C" %s %s(const void *);\n' % (typ if tag == "u32" else tag, name)
            for g in [[o] for o in mine] + ([mine] if len(mine) > 1 else []):
                new, last = body, len(body) + 1
                for a, e, r, _ in sorted(g, reverse=True):
                    if e > last:
                        continue                        # one read inside another
                    new, last = new[:a] + "%s(%s)" % (name, r) + new[e:], a
                out.append(("linkget %s %d" % (name, len(g)), text[:top] + decl + new))
    seen, uniq = set(), []
    for l, t in out:
        if t not in seen:
            seen.add(t)
            uniq.append((l, t))
    return uniq[:LIMIT]


def texts(row, st):
    return variants(row.item["where"], st.text, row.J.raw or row.J.game)


def one(item, out, sec):
    import structsearch as X
    t0 = time.time()
    with tempfile.TemporaryDirectory(dir="/dev/shm") as ram:
        row = X.Row(item, argparse.Namespace(cpu=sec, patience=40, walk=False, jobs=1), ram)
        cur, trail, tries = row.text, [], 0
        r = row.J.many([cur])[0]
        if not r:
            return dict(where=item["where"], error="kept draft: " + (row.J.err or "no result")[:80])
        start = D = X.align(row.J.game, r[0])[0]
        for _ in range(6):
            vs, good = variants(item["where"], cur, row.J.raw or row.J.game), []
            for i in range(0, len(vs), 8):
                if time.time() - t0 > sec:
                    break
                for (l, t), r in zip(vs[i:i + 8], row.J.many([t for _, t in vs[i:i + 8]])):
                    tries += 1
                    d = X.align(row.J.game, r[0])[0] if r else D
                    if d < D:
                        good.append((d, len(good), l, t))
            if not good:
                break
            D, _, l, cur = min(good)
            trail.append(l)
            if not D:
                break
        if D < start:
            (Path(out) / (item["where"].replace(":", "_") + ".cpp")).write_text(cur, encoding="utf-8")
        return dict(where=item["where"], start=start, end=D, trail=trail, tries=tries, sec=round(time.time() - t0, 1))


def run(a):
    want = Path(a.rows).read_text().split() if a.rows else None
    items = {i["where"]: i for i in json.loads(Path(a.pack).read_text())}
    todo = [items[w] for w in (want or items) if w in items]
    todo = [i for i in todo if i.get("game") is None or getters(i["where"], i["game"])]
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    live, recs, t0 = [], [], time.time()
    with tempfile.TemporaryDirectory(dir="/dev/shm") as td, open(out / "rows.jsonl", "a") as log:
        def reap():
            for q in list(live):
                w, pr, t = q
                if pr.poll() is None and time.time() - t > a.sec * 2 + 30:
                    pr.kill()
                    pr.wait()
                if pr.poll() is not None:
                    live.remove(q)
                    said = (pr.stdout.read().strip().split("\n") or [""])[-1]
                    r = json.loads(said) if said.startswith("{") else dict(where=w, error=(pr.stderr.read() or "timeout")[-160:])
                    recs.append(r)
                    log.write(json.dumps(r) + "\n")
                    log.flush()
            time.sleep(0.05)
        for i in todo:
            while len(live) >= a.jobs:
                reap()
            f = os.path.join(td, i["where"].replace(":", "_") + ".json")
            Path(f).write_text(json.dumps(i))
            live.append((i["where"], subprocess.Popen([sys.executable, __file__, "one", f, a.out, "--sec", str(a.sec)], text=True,
                                                      stdout=subprocess.PIPE, stderr=subprocess.PIPE), time.time()))
        while live:
            reap()
    good = [r for r in recs if r.get("end", 1 << 20) < r.get("start", 0)]
    print("linkget: %d rows, %d with a place, %d closer, %.0f points, %d at 0, %d errors, %.0f s" % (
        len(recs), sum(bool(r.get("tries")) for r in recs), len(good), sum(r["start"] - r["end"] for r in good),
        sum(r["end"] == 0 for r in good), sum("error" in r for r in recs), time.time() - t0))


def write_table():
    import struct
    import config
    import deadgetter as G
    import linkinline as L
    import match
    G.load_main()
    out = {}
    for mod, funcs in sorted(L.rows(G.VERSION).items()):
        im = config.Image(mod if mod == "code.bin" else mod + ".cro", G.VERSION)
        for s, _, mode in funcs:
            if mode != "arm" or s + 8 > im.base + len(im.data):
                continue
            w, n = struct.unpack_from("<II", im.data, s - im.base)
            a = G.MAIN.get((mod, "%08X" % s))
            if n not in (0xE12FFF1E, 0xE1A0F00E) or not a or not match.link_inlinable(w):
                continue
            f = key(list(match.disasm(struct.pack("<I", w), 0, False).values())[0])
            if f:
                k = "%s %x" % f
                have = out.setdefault(mod, {})
                have[k] = min(have.get(k, a), a)
    TABLE.write_text(json.dumps(out, indent=0, sort_keys=True) + "\n")
    print("linkget: %d getters in %d programs" % (sum(map(len, out.values())), len(out)))


def main():
    p = argparse.ArgumentParser()
    p.add_argument("cmd", choices=["table", "run", "one"])
    p.add_argument("pack", nargs="?")
    p.add_argument("out", nargs="?")
    p.add_argument("--jobs", type=int, default=8)
    p.add_argument("--sec", type=int, default=90)
    p.add_argument("--rows")
    a = p.parse_args()
    if a.cmd == "table":
        write_table()
    elif a.cmd == "one":
        print(json.dumps(one(json.loads(Path(a.pack).read_text()), a.out, a.sec)))
    else:
        run(a)


if __name__ == "__main__":
    main()
