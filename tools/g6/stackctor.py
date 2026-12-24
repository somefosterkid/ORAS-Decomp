#!/usr/bin/env python3
"""stackctor.py (g6t1543): a local object with a constructor and a destructor, declared with its class.

A draft reserves words or an array for the object and calls the constructor and the destructor by address. The game's
source declared an object: the declaration is the constructor call, the end of its block the destructor call.

  stackctor.py run OUTDIR [--rows FILE | WHERE ..] [--jobs 4]     edit and judge every open row (all in RAM)
  stackctor.py offer OUTDIR [--jobs 4]                            offer what is not farther from the game, guards on
  stackctor.py show WHERE                                         print the edited drafts, no judge

config/g6/stackctor.tsv has the classes: class, header, constructor (code.bin), its parameters, destructor (code.bin).
The mangled constructor names have their address in config/as-v1.4/symbols.d/stack_classes.txt.
Every object of the table in the function is edited. The destructor calls go away, also those before an early return.
Where statements follow the last destructor call of the constructor's block, the object gets a block of its own
(variant "scope") or lives on to the end (variant "open"). An argument that the draft holds as an integer gets the
constructor's parameter type at its source: a field access, a local, a parameter, a callee's return type. A pointer
that a class member holds as an integer is reported (the header is wrong there), never cast."""
import argparse
import collections
import csv
import json
import multiprocessing
import os
import re
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import stackclass as sc  # noqa: E402

PASS_VERSION = 1
ORIGIN = "stackctor"
TABLE = sc.ROOT / "config/g6/stackctor.tsv"
OBJ = r"(?:\(\s*(?:const )?\w+ ?\*+\s*\)\s*)?&?\s*\(?(\w+)\)?(?:\[0\]|\.m_0)?"


class Skip(Exception):
    pass


def table(path=TABLE):
    ctor, dtor = {}, {}
    with open(path) as f:
        for r in csv.DictReader(f, delimiter="\t"):
            ctor["main", int(r["ctor"], 16)] = (r["class"], r["header"], [x.strip() for x in r["params"].split(",")])
            dtor["main", int(r["dtor"], 16)] = r["class"]
    return ctor, dtor


# ---------------------------------------------------------------- the text of a draft
def start_of(text):
    """offset of the '{' of the marked function (without its marker: the last top-level definition)"""
    at = None
    s = re.search(r"^//! \S+ (?:_Z\d+)?(\w*?[0-9A-F]{8})", text, re.M)
    for m in re.finditer(r"^[^\s#/}][^\n;]*\b%s\([^;{}]*\)\s*(?:const\s*)?\{" % re.escape(s[1]), text, re.M) if s else ():
        return m.end() - 1
    for m in re.finditer(r"^[^\s#/}][^\n;]*\([^;{}]*\)\s*(?:const\s*)?\{", text, re.M):
        at = m.end() - 1
    if at is None:
        raise Skip("no function body")
    return at


def close(text, i, a="(", b=")"):
    """offset behind the bracket that closes text[i]"""
    d = 0
    for j in range(i, len(text)):
        d += (text[j] == a) - (text[j] == b)
        if d == 0:
            return j + 1
    raise Skip("bracket")


def statements(text, body, want):
    """[(start, end, callee key, [arguments], left side)] of the statements 'f(..);' and 'x = f(..);' whose callee is in WANT"""
    out = []
    for m in sc.CALL.finditer(text, body):
        k = sc.canon(m[1])
        if k not in want:
            continue
        e = close(text, m.end() - 1)
        s = max(text.rfind(c, 0, m.start()) for c in ";{}")
        lead = re.sub(r"^\s*(?:(?:case [^:;]*|default):\s*)+", lambda x: " " * len(x[0]), text[s + 1:m.start()])
        z = re.compile(r"\s*;").match(text, e)
        out.append((s + 1 + len(lead) - len(lead.lstrip()), z.end() if z else None, k, [a.strip() for a in sc.split(text[m.end():e - 1])], lead.strip()))
    return out


def block_of(text, body, at):
    """(start, end) of the innermost {} around AT"""
    st = []
    for j in range(body, at):
        if text[j] == "{":
            st.append(j)
        elif text[j] == "}":
            st.pop()
    if not st:
        raise Skip("block")
    return st[-1], close(text, st[-1], "{", "}")


def bare(e):
    e = e.strip()
    while e.startswith("(") and close(e, 0) == len(e):
        e = e[1:-1].strip()
    return e


def typed(text, expr, ty, body, seen):
    """TEXT and EXPR changed so that EXPR has the pointer type TY; Skip when its source is not a place to say so"""
    e = bare(expr)
    m = re.match(r"\((?:s32|u32|int|uint|undefined4|(?:const )?\w+ ?\*+)\)\s*(.*)$", e, re.S)
    if m and not e.startswith("(*"):
        return typed(text, m[1], ty, body, seen)
    if e == "0":
        return text, e
    if "wchar_t" in ty and re.fullmatch(r'"[^"\\]?"', e):                     # m2c and Ghidra read 16-bit text as bytes: one character at most
        return text, "L" + e
    m = re.fullmatch(r"(p[iu]Var\w+)\[(\w+)\]", e)
    if m:
        return text, "*(%s*)(%s + %s)" % (ty, m[1], m[2])
    m = re.match(r"M2C_FIELD\(", e)
    if m:
        z = close(e, m.end() - 1)
        a = sc.split(e[m.end():z - 1])
        if len(a) == 3 and z == len(e):
            return text, "M2C_FIELD(%s, %s, %s)" % (a[0].strip(), ty + "*" if ty.endswith("*") else ty + " *", a[2].strip())
        if len(a) == 3 and e[z:z + 1] == "(" and close(e, z) == len(e):
            q = re.match(r"\s*[\w ]+?\**\s*(\(\*\*\).*)$", a[1], re.S)
            if q:
                return text, "M2C_FIELD(%s, %s%s, %s)%s" % (a[0].strip(), ty, q[1], a[2].strip(), e[z:])
    m = re.match(r"\*\s*\((?:undefined4|int|uint|s32|u32|u8 \*|undefined4 \*|int \*) ?\*\)\s*(.*)$", e, re.S)
    if m:
        return text, "*(%s*)%s" % (ty, m[1])
    m = re.match(r"(\w+)\(", e)
    if m and close(e, m.end() - 1) == len(e) and m[1] != "M2C_FIELD":
        return ret(text, m[1], ty, body, seen), e
    m = re.fullmatch(r"&?(data_\w+)(?:\[0\])?", e)
    if m and "wchar_t" in ty:
        n, k = re.subn(r"^extern (?:const )?[\w ]+?[ *]+%s(?:\[\w*\])?;" % m[1], "extern const wchar_t %s[];" % m[1], text, flags=re.M)
        if k == 1:
            return n, m[1]
    m = re.fullmatch(r"\w+", e)
    if m and not e[0].isdigit():
        return var(text, e, ty, body, seen), e
    raise Skip("source of an argument: " + re.sub(r"\d+", "N", e)[:60])


def var(text, name, ty, body, seen):
    if ("v", name) in seen:
        return text
    seen.add(("v", name))
    star = ty if ty.endswith("*") else ty + " "
    d = re.compile(r"^([ \t]*)((?:const )?[A-Za-z_]\w*[ \t]*(?:\*[ \t]*)*)\b%s;" % re.escape(name), re.M).search(text, body)
    if d and d[2].split()[0] not in ("return", "goto", "else"):
        old = d[2]
        text = text[:d.start(2)] + star + text[d.end(2):]
    else:
        h = text.rfind("\n", 0, text.rfind("(", 0, body)) + 1
        p = re.search(r"([(,]\s*)((?:const )?[A-Za-z_]\w*[ \t]*(?:\*[ \t]*)*)\b(%s)(?=\s*[,)])" % re.escape(name), text[h:body])
        if not p:
            raise Skip("declaration of a source")
        old = p[2]
        text = text[:h + p.start(2)] + star + text[h + p.end(2):]
        body += len(star) - len(p[2])
    if old.replace(" ", "") == ty.replace(" ", ""):
        return text
    done = body
    while True:                                                             # every value it gets has that type too
        m = re.compile(r"(?<![\w.>])%s = " % re.escape(name)).search(text, done)
        if not m:
            break
        z = text.index(";", m.end())
        n = len(text)
        new, e = typed(text, text[m.end():z], ty, body, seen)
        shift = len(new) - n                                                # declarations in front moved the text
        if shift:
            body += shift if new[body + shift:body + shift + 1] == "{" else 0
        at = new.index(text[m.start():z], m.start() + min(0, shift) - 200 if m.start() + min(0, shift) > 200 else 0)
        text = new[:at] + name + " = " + e + new[at + z - m.start():]
        done = at + len(name) + 3
    for f, args in sc.calls(text):                                          # a callee declared with an integer there
        for i, (a, z, s) in enumerate(args):
            if s.strip() == name:
                text = param(text, f, i, ty)
    return text


def param(text, f, i, ty):
    d = re.search(r'^extern "C" [^\n;]*\b%s\(' % f, text, re.M)
    if not d:
        return text
    z = close(text, d.end() - 1)
    a = sc.split(text[d.end():z - 1])
    if i >= len(a) or a[i].strip() == "..." or not re.fullmatch(r"\s*(?:s32|u32|int|uint|undefined4)\s*\w*\s*", a[i]):
        return text
    a[i] = " " * (i > 0) + ty
    return text[:d.end()] + ",".join(a) + text[z - 1:]


def ret(text, f, ty, body, seen):
    if ("f", f) in seen:
        return text
    seen.add(("f", f))
    star = ty if ty.endswith("*") else ty + " "
    n, k = re.subn(r'^extern "C" (?:const )?\w+[ *]+%s\(' % f, lambda m: 'extern "C" %s%s(' % (star, f), text, flags=re.M)
    if k != 1:
        raise Skip("declaration of a callee")
    return n


def takers(text, name, cls):
    """every callee that gets the object declares CLS * there"""
    for f, args in sc.calls(text):
        for i, (_, _, s) in enumerate(args):
            if s.strip() != "&" + name:
                continue
            d = re.search(r'^extern "C" [^\n;]*\b%s\(' % f, text, re.M)
            if not d:
                continue
            z = close(text, d.end() - 1)
            a = sc.split(text[d.end():z - 1])
            if i < len(a) and a[i].strip() not in ("...", cls + " *"):
                if "*" not in a[i]:
                    raise Skip("prototype: " + a[i].strip()[:40])
                a[i] = " " * (i > 0) + cls + " *"
                text = text[:d.end()] + ",".join(a) + text[z - 1:]
    return text


def include(text, header):
    inc = '#include "%s"\n' % header
    if inc in text:
        return text
    m = list(re.finditer(r'^#include "[^\n]*\n', text, re.M))
    at = m[-1].end() if m else text.find("\n", text.find("//! ")) + 1
    return text[:at] + inc + text[at:]


def edit(text, ctor, dtor, scope, entry=0):
    """(new text, [(class, name)]) with every object of the table declared; SCOPE: a block of its own when statements follow"""
    objs, seen, mine = [], set(), {}
    while True:
        body = start_of(text)
        todo = [s for s in statements(text, body, ctor) if (re.fullmatch(OBJ, s[3][0]) and not s[4])]
        todo = [s for s in todo if re.fullmatch(OBJ, s[3][0])[1] not in ()]
        names = {re.fullmatch(OBJ, s[3][0])[1] for s in statements(text, body, dtor) if re.fullmatch(OBJ, s[3][0])}
        todo = [s for s in todo if re.fullmatch(OBJ, s[3][0])[1] in names]          # built and destroyed here
        if not todo:
            break
        s, e, key, args, _ = todo[-1]                                               # the innermost first: the last one
        cls, header, params = ctor[key]
        name = re.fullmatch(OBJ, args[0])[1]
        if e is None or len(args) != len(params) + 1:
            raise Skip("constructor call shape")
        b0, b1 = block_of(text, body, s)
        dts = [d for d in statements(text, body, dtor) if re.fullmatch(OBJ, d[3][0]) and re.fullmatch(OBJ, d[3][0])[1] == name and d[0] > s]
        if not dts or any(d[1] is None or d[4] for d in dts) or any(not b0 < d[0] < b1 for d in dts):
            raise Skip("destructor outside the constructor's block")
        if any(dtor[d[2]] != cls for d in dts):
            raise Skip("two classes")
        same = [d for d in dts if block_of(text, body, d[0]) == (b0, b1)]
        tail = text[same[-1][1]:b1 - 1] if same else ""
        tail = re.sub(r"//[^\n]*", "", tail)
        rest = bool(re.sub(r"(?:%s)\([^;]*\);" % "|".join([re.escape(m[1]) for m in sc.CALL.finditer(tail) if sc.canon(m[1]) in dtor] or ["$^"]), "", tail).strip())
        only = re.fullmatch(r"\s*(?:return\b[^;]*;|break;|continue;)?\s*", tail)
        if not same and re.search(r"\S", text[dts[-1][1]:b1 - 1].replace("}", "")) and scope:
            pass                                                                    # destroyed on some paths only: the block decides
        fence = bool(same) and rest and not only and (scope or name in mine)
        for d in reversed(dts):
            if fence and d is same[-1]:
                text = text[:d[0]] + "}" + text[d[1]:]
            else:
                text = text[:d[0]] + text[d[1]:]
        mark = "/*object %d*/" % len(objs)
        text = text[:s] + ("{ " if fence else "") + mark + text[e:]
        objs.append((cls, header, name, args[1:], params, mark))
        mine.setdefault(name, cls)
        if mine[name] != cls:
            raise Skip("one name, two classes")
    if not objs:
        raise Skip("no object built and destroyed here")
    for cls, header, name, args, params, mark in objs:                              # the arguments and the declaration
        new = []
        for a, p in zip(args, params):
            if p.endswith("*"):
                text, a = typed(text, a, p, start_of(text), seen)
            new.append(a)
        text = text.replace(mark, "%s %s(%s);" % (cls, name, ", ".join(new)))
    for name, cls in mine.items():
        body = start_of(text)
        header = next(o[1] for o in objs if o[2] == name)
        d = re.compile(r"^[ \t]*[A-Za-z_]\w*[ \t]*(?:\*[ \t]*)*%s[ \t]*(\[\w+\])?;[^\n]*\n" % re.escape(name), re.M).search(text, body)
        if not d:
            raise Skip("declaration of the object")
        text = text[:d.start()] + text[d.end():]
        q = re.escape(name)
        head, tail = text[:body], text[body:]
        tail = re.sub(r"(?:\(\s*\w+ ?\*+\s*\)\s*)?&\s*%s(?:\[0\]|\.m_0)?(?![\w\[.])" % q, "&" + name, tail)
        if d[1]:
            tail = re.sub(r"(?:\(\s*\w+ ?\*+\s*\)\s*)?(?<![\w&.>])%s(?=\s*[,)])" % q, "&" + name, tail)
        if re.search(r"(?<!\w)%s\s*(?:\[|\.|=)" % q, tail):
            raise Skip("a word of the object is used")
        text = head + tail
        text = include(takers(text, name, cls), header)
    return text, [(o[0], o[2]) for o in objs]


def variants(text, ctor, dtor):
    out, why = [], ""
    for nm, scope in (("scope", True), ("open", False)):
        try:
            sc.WHY.clear()
            t, objs = edit(text, ctor, dtor, scope)
            if t not in [x[1] for x in out]:
                out.append((nm, t, objs))
        except Skip as e:
            why = str(e)
    return out, why


CTX = None


def one(item):
    ctor, dtor = CTX
    import aligned
    import structsearch
    r = dict(where=item["where"], start=0, end=0, tries=0, err="", objs=[])
    try:
        os.nice(19 - os.nice(0))
        vs, r["err"] = variants(item["text"], ctor, dtor)
        if not vs:
            return r
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="stackctor-") as ram:
            J = structsearch.Judge(item["where"], item["sym"], item["text"], ram)
            base = J.many([item["text"]])[0]
            if base is None:
                return dict(r, err="base " + J.err[:200])
            r["start"] = r["end"] = aligned.lines_distance(J.game, base[0])
            res = []
            for nm, t, objs in vs:
                x = J.many([t])[0]
                r["tries"] += 1
                if x is None:
                    r["err"] = "compile " + J.err[:300]
                    r["bad"] = t
                else:
                    res.append((aligned.lines_distance(J.game, x[0]), nm, t, objs))
            if res:
                d, nm, t, objs = min(res, key=lambda x: x[0])
                r.update(end=d, variant=nm, text=t, objs=objs, err="")
    except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
        import traceback
        r["err"] = "exc " + repr(e)[:120] + traceback.format_exc()[-300:]
    return r


def run(a):
    global CTX
    CTX = table()
    items = [i for i, _ in sc.rows(a)]
    items = [i for i in items if any(sc.canon(m[1]) in CTX[0] for m in sc.CALL.finditer(i["text"]))]
    with multiprocessing.get_context("fork").Pool(min(a.jobs, len(items) or 1)) as pool:
        recs = sorted(pool.imap_unordered(one, items), key=lambda r: r["where"])
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    (out / "rows.jsonl").write_text("".join(json.dumps(r) + "\n" for r in recs), encoding="utf-8")
    done = [r for r in recs if r.get("text")]
    print("rows %d, edited %d, closer %d, equal %d, farther %d; aligned of the edited %d -> %d, of the closer %+d" % (
        len(recs), len(done), sum(r["end"] < r["start"] for r in done), sum(r["end"] == r["start"] for r in done), sum(r["end"] > r["start"] for r in done),
        sum(r["start"] for r in done), sum(r["end"] for r in done), sum(min(0, r["end"] - r["start"]) for r in done)))
    for k, n in collections.Counter(re.sub(r"[0-9A-F]{8}|\d+", "N", r["err"])[:a.errlen] for r in recs if r["err"]).most_common(a.show):
        print("%3d %s | %s" % (n, k.replace("\n", " "), next(r["where"] for r in recs if re.sub(r"[0-9A-F]{8}|\d+", "N", r["err"])[:a.errlen] == k)))
    for r in sorted(done, key=lambda r: r["end"] - r["start"]):
        print("%-46s %4d -> %4d %s %s" % (r["where"], r["start"], r["end"], r["variant"], " ".join(n for _, n in r["objs"])))


def offer(a):
    p = Path(a.out)
    recs = [json.loads(x) for x in (p / "rows.jsonl").read_text().splitlines()]
    keep = [r for r in recs if r.get("text") and r["end"] <= r["start"]]
    q = p / "offer"
    q.mkdir(exist_ok=True)
    (q / "rows.jsonl").write_text("".join(json.dumps(r) + "\n" for r in keep), encoding="utf-8")
    sc.ORIGIN = ORIGIN
    a.out = str(q)
    sc.offer(a)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=("run", "offer", "show"))
    ap.add_argument("out")
    ap.add_argument("where", nargs="*")
    ap.add_argument("--rows")
    ap.add_argument("--half", type=int, choices=(0, 1))
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--errlen", type=int, default=150)
    ap.add_argument("--show", type=int, default=25)
    a = ap.parse_args()
    if a.cmd == "show":
        import bestof
        t = Path(bestof.table()[a.out]["path"]).read_text(errors="replace")
        vs, why = variants(t, *table())
        print(why)
        for nm, x, objs in vs:
            print("==", nm, objs)
            print(x[start_of(x) - 200:])
        return
    {"run": run, "offer": offer}[a.cmd](a)


if __name__ == "__main__":
    main()
