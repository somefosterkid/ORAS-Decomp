#!/usr/bin/env python3
"""calleearity (g6t7843): a draft that declares a matched callee with another number of arguments (or void against value)
than the callee's own source gets the callee's prototype. Missing arguments are only those argfill proves in the game's
registers at the call, extra trailing ones are dropped when free of side effects; a result the draft uses from a callee
that returns nothing, floats, more than four parameters or an unproven value leave the row out.

  calleearity.py run [--kept] [--limit N] [--jobs N] [--offer] [--new] [WHERE...]
--kept: callees that are not matched but have a kept draft at distance 0 or in samecode.tsv. --new: only rows whose
draft or callee prototypes changed since the last run. Judged rows go to --out; --offer keeps what bestof accepts.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, hashlib, json, re, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import argfill, argrestore, bestof, landlint_proto, neighbours as N    # noqa: E402

STATE = N.CACHE / "calleearity_seen.tsv"
ORIGIN = "calleearity"
BASIC = set("void bool char short int long float double signed unsigned const volatile struct class enum union u8 s8 u16 "
            "s16 u32 s32 u64 s64 f32 f64 uint ushort byte uchar undefined undefined1 undefined2 undefined4 size_t wchar_t".split())
FLOAT = re.compile(r"\b(?:f32|f64|float|double)\b")


def scope():
    return {l.split("\t")[0]: l.split("\t")[5] for l in open(N.ROOT / "config/scope.tsv")}


class Src:
    def __init__(self, kept):
        self.P, self.kept, self.memo, self.hdr = N.Place(), kept, {}, {}
        self.best = {c[0]: c for c in (l.rstrip("\n").split("\t") for l in open(N.CACHE / "best.tsv")) if c[0] != "where"}
        self.same = {l.split("\t")[0] for l in open(N.CACHE / "samecode.tsv")} if kept else set()

    def header(self, h):
        if h not in self.hdr:
            p = N.ROOT / "include" / h
            self.hdr[h] = N.strip(p.read_text(errors="replace")) if p.is_file() else ""
        return self.hdr[h]

    def proto(self, x, name):
        """(return, [types], callee text) of the callee's definition"""
        if (x, name) not in self.memo:
            t = ""
            if not self.kept:
                t = self.P.src(x) if x in self.P.ledger else ""
            elif x not in self.P.ledger:
                c = self.best.get(x)
                if c and (x in self.same or (len(c) > 7 and c[7] == "0")):
                    try:
                        t = N.strip(open(c[6], errors="replace").read())
                    except OSError:
                        pass
            r = N.signature(t, name) if t else None
            if t and not r:
                for h in N.INC.findall(t):
                    r = N.signature(self.header(h), name)
                    if r:
                        break
            if r and ("..." in r[1] or re.search(r"\b(?:return|else)\b", r[0])):
                r = None
            self.memo[x, name] = (r[0], r[1], t) if r else None
        return self.memo[x, name]

    def mismatches(self, where, text):
        out = {}
        for m, a in dict.fromkeys(N.REF.findall(text)):
            x, name = N.where(m, int(a, 16)), "sub_%s_%s" % (m, a)
            if x == where:
                continue
            r = self.proto(x, name)
            q = N.signature(text, name)
            if r and q and "..." not in q[1] and not re.search(r"\b(?:return|else)\b", q[0]):
                if len(r[1]) != len(q[1]) or (r[0] == "void") != (q[0] == "void"):
                    out[name] = (q, r)
        return out


def decl_re(name):
    return re.compile(r'^([ \t]*(?:extern[ \t]+(?:"C"[ \t]+)?)?)(?!return\b|else\b)[A-Za-z_][\w:<> \*&]*?[\s\*&]%s[ \t]*\(([^;{}]*)\)[ \t]*;' % name, re.M)


def calls(text, name):
    own = argfill._own(text)
    return [c for c in argfill._calls(text, own[2]) if c[0] == name] if own else []


def types_for(text, types, ctext, S):
    """lines that make the class names in TYPES known to the draft"""
    add = []
    for t in dict.fromkeys(w for ty in types for w in re.findall(r"[A-Za-z_]\w*", ty)):
        if t in BASIC or re.search(r"\b(?:class|struct|union|enum|namespace)\s+%s\b|\btypedef\b[^;]*\b%s\s*;" % (t, t), text):
            continue
        inc = [h for h in N.INC.findall(ctext) if re.search(r"\b(?:class|struct|enum|namespace)\s+%s\b[^;]*\{|\btypedef\b[^;]*\b%s\s*;" % (t, t), S.header(h))]
        m = re.search(r"\b(class|struct)\s+%s\b" % t, ctext)
        if inc:
            add.append('#include "%s"' % inc[0])
        elif m:
            add.append("%s %s;" % (m.group(1), t))
    return add


def repair(S, where, text, mm, keep_types):
    """(new text, None) or (None, why not). keep_types: the draft's own types stay on the positions it already had"""
    need = {}
    for name, (q, r) in mm.items():
        n, m = len(q[1]), len(r[1])
        if n != m and (any(FLOAT.search(p) for p in q[1] + r[1]) or m > 4):
            return None, "float or stack arguments"
        if r[0] == "void" and q[0] != "void":
            body = decl_re(name).sub("", text)
            for u in re.finditer(r"\b%s\s*\(" % name, body):
                before = body[:u.start()].rstrip()
                if before and before[-1] not in ";{})" and not before.endswith("else") and not re.search(r"\n\s*\{?$", body[:u.start()]):
                    return None, "result of a void callee used"
                if before.endswith(("=", "(", "return", ",")):
                    return None, "result of a void callee used"
        cs = calls(text, name)
        if not cs:
            return None, "no readable call"
        if any(len(c[4]) < m for c in cs):
            need[name] = m
    filled = text
    if need:
        o_need, o_del = argrestore._need, landlint_proto.delete_args
        argrestore._need = lambda mod, main, name: need.get(name)
        landlint_proto.delete_args = lambda t: t
        try:
            t2 = argrestore.restore(text, collections.Counter())
        except Exception as e:      # noqa
            return None, "argfill: %s" % type(e).__name__
        finally:
            argrestore._need, landlint_proto.delete_args = o_need, o_del
        for name, m in need.items():
            new, old = calls(t2, name), calls(filled, name)
            if len(new) != len(old) or any(max(len(a[4]), len(b[4])) < m for a, b in zip(new, old)):
                return None, "argument source not proven"
            for k in range(len(old) - 1, -1, -1):
                o = calls(filled, name)[k]
                if len(o[4]) < m:
                    filled = filled[:o[2] + 1] + ", ".join(new[k][4][:m]) + filled[o[3]:]
    for name, (q, r) in mm.items():
        m = len(r[1])
        for k in range(len(calls(filled, name)) - 1, -1, -1):
            c = calls(filled, name)[k]
            if len(c[4]) > m:
                if not all(landlint_proto._droppable(a) for a in c[4][m:]):
                    return None, "extra argument has a side effect"
                filled = filled[:c[2] + 1] + ", ".join(c[4][:m]) + filled[c[3]:]
    add = []
    for name, (q, r) in mm.items():
        ret, ps = r[0], list(r[1])
        if keep_types:
            for i in range(min(len(ps), len(q[1]))):
                ps[i] = q[1][i]
            if (ret == "void") == (q[0] == "void"):
                ret = q[0]
        d = decl_re(name).search(filled)
        if not d:
            return None, "declaration not found"
        add += types_for(filled, [ret] + ps, S.memo[N.where(*(lambda g: (g[0], int(g[1], 16)))(N.REF.match(name).groups())), name][2], S)
        line = "%s%s %s(%s);" % (d.group(1), ret, name, ", ".join(ps))
        filled = decl_re(name).sub(lambda _: line, filled)
    add = [a for a in dict.fromkeys(add) if a not in filled]
    if add:
        d = min(decl_re(n).search(filled).start() for n in mm)
        e = filled.rfind('extern "C" {', 0, d)
        if e >= 0 and "}" not in filled[e:d]:
            d = e
        filled = filled[:d] + "\n".join(add) + "\n" + filled[d:]
    return filled, None


def measure(where):
    g = bestof.get(where)
    return (0 if g["status"] == "match" else 1, int(g["diffs"] or 9999), int(g.get("aligned") or 9999)) if g else None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["run"])
    ap.add_argument("where", nargs="*")
    for f in ("--kept", "--offer", "--new"):
        ap.add_argument(f, action="store_true")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--out", default=f"{_G6_ROOT}/cache/sweep/calleearity.jsonl")
    a = ap.parse_args()
    S, sc = Src(a.kept), scope()
    seen = dict(l.rstrip("\n").split("\t") for l in open(STATE)) if STATE.exists() else {}
    rows = []
    for w, c in S.best.items():
        if (a.where and w not in a.where) or sc.get(w) not in ("game", "lib-nw") or c[2] != "differ" or w in S.P.ledger:
            continue
        try:
            text = open(c[6], errors="replace").read()
        except OSError:
            continue
        mm = S.mismatches(w, N.strip(text))
        if mm:
            key = hashlib.sha1((text + repr(sorted((n, r[0], r[1]) for n, (q, r) in mm.items()))).encode()).hexdigest()[:16]
            sk = w + ("|kept" if a.kept else "")
            if not (a.new and seen.get(sk) == key):
                rows.append((int(c[7] or 9999) if len(c) > 7 else 9999, int(c[3] or 9999), w, text, mm, sk, key))
    rows.sort(key=lambda x: x[:3])
    print("rows with a mismatch:", len(rows), "distance 0:", sum(r[0] == 0 for r in rows))
    if a.limit:
        rows = rows[:a.limit]
    items, why = [], collections.Counter()
    for d, df, w, text, mm, sk, key in rows:
        got = []
        for kt in (False, True):
            t, reason = repair(S, w, text, mm, kt)
            if t and t != text and t not in got:
                got.append(t)
        m = re.search(r"^//! %s (\S+)" % re.escape(w), text, re.M) or re.search(r"^//! \S+ (\S+)", text, re.M)
        if got and m:
            items += [(w, m.group(1), t) for t in got]
        else:
            why[reason or "no change"] += 1
    res = bestof.judge(items, "calleearity") if items else []
    by = collections.defaultdict(list)
    for (w, sym, t), g in zip(items, res):
        by[w].append(g)
    stat, offer, report = collections.Counter(), [], []
    for d, df, w, text, mm, sk, key in rows:
        if w not in by:
            continue
        old = measure(w)
        best = None
        for g in by[w]:
            if not g or g[1] in ("error", "hack"):
                continue
            al = bestof.ALIGNED.get((w, bestof._key(g[4])))
            sco = (0 if g[1] == "match" else 1, int(g[2] or 0), int(al if al is not None else 9999))
            if best is None or sco < best[0]:
                best = (sco, g)
        if not best:
            stat["does not compile"] += 1
            continue
        sco, g = best
        cls = "match" if sco[0] == 0 else "nearer" if sco[1:] < old[1:] else "equal" if sco[1:] == old[1:] else "worse"
        stat[cls] += 1
        report.append({"where": w, "cls": cls, "old": old, "new": sco, "text": g[4]})
        if cls != "worse":
            offer.append(g)
    print("left out:", dict(why))
    print("judged:", dict(stat))
    for r in report:
        if r["cls"] != "worse":
            print(" ", r["where"], r["cls"], r["old"], "->", r["new"])
    Path(a.out).write_text("".join(json.dumps(r) + "\n" for r in report))
    if a.offer:
        before = {g[0]: measure(g[0]) for g in offer}
        kept = bestof.offer(offer, ORIGIN) if offer else 0
        done = [w for w, o in before.items() if measure(w)[0] == 0]
        near = [w for w, o in before.items() if measure(w)[0] and measure(w) < o]
        print("offer: kept %s finished %d nearer %d points %d" % (kept, len(done), len(near), sum(before[w][1] - (0 if w in done else measure(w)[1]) for w in done + near)))
        print("finished", done, "\nnearer", near)
        for d, df, w, text, mm, sk, key in rows:
            seen[sk] = key
        STATE.write_text("".join("%s\t%s\n" % kv for kv in seen.items()))


if __name__ == "__main__":
    main()
