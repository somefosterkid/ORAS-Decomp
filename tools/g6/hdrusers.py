"""hdrusers.py (g6t1319): change a shared header AND retype the sources that lose by it, in one step.

landlint land puts a changed shared header back when one matched user no longer compiles (sub_X(s32) -> sub_X(void *):
the user holds the same pointer in an s32). The user is retyped here instead (varext.repair, fieldretype.repair: the
variable, parameter or member takes the pointer type the prototype asks for, never an int/pointer cast).

  python3 -I tools/g6/hdrusers.py STAGING OUT HEADER...     run in the target tree; STAGING = tree with the new texts
  python3 -I tools/g6/hdrusers.py STAGING OUT --held        the headers STAGING/landlint_land.tsv holds

One header at a time, all or nothing: every tracked source and every kept draft (cache/sweep/best) that reaches the header
must give the same code and the same relocations as before; the sources must not raise host64. Otherwise every file is put
back. OUT/kept/ gets the repaired kept drafts (offer them after the merge: bestrejudge --only first, then the offer),
OUT/hdrusers.tsv one line per header."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, hashlib, json, os, re, struct, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
INC = re.compile(r'^[ \t]*#include "([^"]+)"', re.M)


def secs(p):
    """{section: hash} of the allocated sections of an object and of their relocations (symbol names, not indices)"""
    d = Path(p).read_bytes(); so = struct.unpack_from("<I", d, 32)[0]; es, n, sx = struct.unpack_from("<HHH", d, 46)
    S = [struct.unpack_from("<10I", d, so + i * es) for i in range(n)]
    name = lambda o: d[o:d.index(b"\0", o)].decode()
    nm = [name(S[sx][4] + s[0]) for s in S]; out = {}
    for i, s in enumerate(S):
        if s[1] == 1 and s[2] & 2:
            out["%d %s" % (len(out), nm[i])] = hashlib.md5(d[s[4]:s[4] + s[5]]).hexdigest()
        if s[1] == 9 and S[s[7]][2] & 2:
            y = S[s[6]]; st = S[y[6]]; L = []
            for k in range(0, s[5], 8):
                o, inf = struct.unpack_from("<II", d, s[4] + k)
                q = struct.unpack_from("<IIIBBH", d, y[4] + 16 * (inf >> 8)); L.append((o, inf & 255, name(st[4] + q[0]), q[1]))
            out["%d %s" % (len(out), nm[i])] = hashlib.md5(repr(L).encode()).hexdigest()
    return out


def objects(files):
    """{file: (secs or None, first error)}"""
    import objcache, hdrfresh
    if not files:
        return {}
    hdrfresh.forget()
    r = objcache.build(list(files), log=False)
    return {f: (secs(r[f][0]), "") if r[f][0] else (None, "; ".join(l for l in r[f][1].split("\n") if "Error:" in l)[:300]) for f in files}


def reaching(users, heads):
    """include names whose closure holds one of HEADS (include/-relative)"""
    seen, todo = set(heads), list(heads)
    while todo:
        for u in users.get(todo.pop(), ()):
            if u not in seen:
                seen.add(u); todo.append(u)
    return seen


class Tree:
    def __init__(self, out):
        self.out = Path(out) / "kept"; self.out.mkdir(parents=True, exist_ok=True)
        self.src = {str(p.relative_to(ROOT)): INC.findall(p.read_text(errors="replace")) for p in (ROOT / "src").rglob("*.cpp")}
        self.kept = {p.name: (p, INC.findall(p.read_text(errors="replace"))) for p in (G6 / "cache/sweep/best").glob("*.cpp")}
        self.heads()

    def heads(self):
        self.users = collections.defaultdict(set)
        for p in (ROOT / "include").rglob("*.h"):
            for h in INC.findall(p.read_text(errors="replace")):
                self.users[h].add(str(p.relative_to(ROOT / "include")))

    def of(self, heads):
        r = reaching(self.users, [h[8:] for h in heads])
        src = [f for f, i in self.src.items() if r.intersection(i)]
        kept = []
        for n, (p, i) in self.kept.items():
            if r.intersection(i):
                q = self.out / n
                if not q.exists():
                    q.write_bytes(p.read_bytes())
                kept.append(str(q))
        return sorted(src), sorted(kept)


def change(tree, head, text, more=None):
    """-> (kept: bool, note, repaired kept drafts). more(files): a further repair of the broken ones, returns how many it changed"""
    import varext, fieldretype, host64
    snap = {head: (ROOT / head).read_bytes()}
    src, kept = tree.of([head]); before = objects(src + kept)

    def save(f):
        if f not in snap:
            snap[f] = (ROOT / f).read_bytes() if (ROOT / f).exists() else None

    def back(why):
        for f, b in snap.items():
            if b is None:
                (ROOT / f).unlink(missing_ok=True)
            else:
                (ROOT / f).write_bytes(b)
        return False, why, []
    for f in src + kept:
        save(f)
    (ROOT / head).write_text(text, encoding="utf-8", newline="\n")
    for step in range(8 if not more else 16):
        now = objects(src + kept)
        bad = [f for f in src + kept if before[f][0] is not None and now[f][0] is None]
        if not bad:
            break
        work = [dict(path=f, new=(ROOT / f).read_text(encoding="utf-8")) for f in bad]
        moved = {}
        n, hb = fieldretype.repair(ROOT, work)
        for h, t in hb.items():
            snap.setdefault(h, t.encode() if t is not None else None); moved[h] = t
        varext.HEADS = {}; varext.FREE = True
        try:
            ed = varext.repair(bad)
        except IndexError as e:         # g6t4259: a message about a header line; the half-made change stayed in the tree
            for h, x in varext.HEADS.items():
                snap.setdefault(h, x.encode() if x is not None else None)
            return back("varext.repair %r" % e)
        for h, t in varext.HEADS.items():
            snap.setdefault(h, t.encode() if t is not None else None); moved.setdefault(h, t)
        if moved:       # a second header moved: its users are in the round too, against their code before this header
            s2, k2 = tree.of(list(moved)); new = [f for f in s2 + k2 if f not in before]
            if new:
                cur = {h: (ROOT / h).read_bytes() for h in snap if h.startswith("include/") and (ROOT / h).exists()}
                for h in cur:
                    if snap[h] is not None:
                        (ROOT / h).write_bytes(snap[h])
                before.update(objects(new))
                for h, b in cur.items():
                    (ROOT / h).write_bytes(b)
                for f in new:
                    save(f)
                src += [f for f in s2 if f not in src]; kept += [f for f in k2 if f not in kept]
        if not ed and not n and not moved and not (more and more(bad)):
            break
    now = objects(src + kept)
    bad = [f for f in src + kept if before[f][0] is not None and now[f][0] != before[f][0]]
    if bad:
        e = now[bad[0]][1]; m = re.search(r"line (\d+)", e)
        ls = (ROOT / bad[0]).read_text(errors="replace").split("\n")
        ln = ls[int(m.group(1)) - 1].strip() if m and int(m.group(1)) <= len(ls) else ""       # the line may be one of a header (g6t4259)
        return back("%d of %d users lost: %s << %s >> %s" % (len(bad), len(src) + len(kept), Path(bad[0]).name, ln[:120], re.sub(r'"[^"]*", (?=line)', "", e)[:130] or "code changed"))
    fails = host64.ratchet(src)[0] if src else []
    if fails:
        return back("host64 " + fails[0][:200])
    fixed = [f for f in kept if (ROOT / f).read_bytes() != snap[f]]
    ch = [f for f in snap if f not in kept and (snap[f] is None or (ROOT / f).read_bytes() != snap[f])]
    return True, "%d users same, retyped %d sources/headers, %d kept drafts" % (len(src) + len(kept), len(ch) - 1, len(fixed)), fixed


def main():
    st, out, names = Path(sys.argv[1]), Path(sys.argv[2]), sys.argv[3:]
    if names == ["--held"]:
        names = []
        for l in open(st / "landlint_land.tsv"):
            m = re.search(r"shared header change loses matches: (\S+)", l)
            if m and m.group(1) not in names:
                names.append(m.group(1))
    tree = Tree(out); n = collections.Counter(); fixed = set()
    with open(out / "hdrusers.tsv", "w") as f:
        f.write("header\tkept\tnote\n")
        for h in names:
            if (st / h).read_bytes() == (ROOT / h).read_bytes():
                n["same"] += 1; continue
            t = time.time(); ok, note, fx = change(tree, h, (st / h).read_text(encoding="utf-8"))
            tree.heads() if ok else None
            fixed = fixed | set(fx); n[ok] += 1
            f.write("%s\t%d\t%s\n" % (h, ok, " ".join(note.split()))); f.flush()
            print("%s %s %.0f s %s" % ("OK  " if ok else "BACK", h[8:], time.time() - t, " ".join(note.split())[:230]), flush=True)
    json.dump(sorted(fixed), open(out / "hdrusers_kept.json", "w"))
    print("hdrusers: %d headers changed, %d put back, %d already the same; %d kept drafts retyped" % (n[True], n[False], n["same"], len(fixed)))


if __name__ == "__main__":
    main()
