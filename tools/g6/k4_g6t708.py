"""k4_g6t708: fuzzytwin transfer with a learned callee correspondence (K4, g6r694 plan).

fuzzytwin clones a matched donor and retargets its callees by the instruction-position alignment only
(twinxfer.ref_map). Where the two bodies do not align instruction for instruction the donor's callee stays in the
clone and the game-anchored guard refuses it ("calls [...] -> [...]"). This tool wraps fuzzytwin (no edits to it):

  1. call-sequence alignment: the donor's bl sequence (through the position map) is aligned with the target's own
     bl sequence (difflib); equal-length replace runs pair in order, so every donor call site gets the target's callee.
  2. learned votes: the position maps of every (target, best donor) pair are pooled per module pair
     ({donor callee: Counter(target callee)}, cache/k4_g6t708_votes.pkl keyed by the pair list); a donor callee the
     pair itself leaves unmapped takes the voted callee when the target really calls it (>= 2 votes, >= 70 percent).
  3. per-site retarget: a donor callee whose call sites go to different target callees (ref_map drops those) is
     renamed site by site when the source has as many call sites as the game has calls (declaration cloned).

  python3 -I tools/g6/k4_g6t708.py targets OUT [--sample N]      # fuzzytwin rows the guard refused for calls/arity
  python3 -I tools/g6/k4_g6t708.py draft --min 0.3 [--donors near|relative] [--where-file OUT]   # fuzzytwin draft, origin k4twin
  K4_CHANGED_ONLY=1 ... draft ...      # bulk: judge only the clones this tool changed (plain fuzzytwin judged the rest)
Offers go to bestof as origin k4twin (rule C, meaning guard on). The fuzzytwin refusal cooldown is not applied (the
clones differ from the refused ones); the tool's own cooldown is its where list.
"""
import collections
import difflib
import hashlib
import os
import pickle
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))

ORIGIN = "k4twin"
VOTES = {}
STATS = collections.Counter()
_SIDE = {}
MIN_VOTES, MIN_SHARE = 2, 0.7


def here_calls(refs):
    """[callee address] of the in-image bl targets of a twinxfer refs list, in order"""
    return [t[1] for _, k, t in refs if k == "call" and t[0] == "here"]


def align_calls(mc, uc, base, same_mod):
    """per donor call site the target's callee (None when unpaired): donor sequence through BASE against the target's"""
    a = [base[c] if c in base else (c if same_mod else ("m", c)) for c in mc]
    if len(mc) == len(uc) and all(x == y for x, y, c in zip(a, uc, mc) if c in base):
        return list(uc)             # same call count and the known callees agree site by site: pair by index
    occ = [None] * len(mc)
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, uc, autojunk=False).get_opcodes():
        if tag == "equal" or (tag == "replace" and i2 - i1 == j2 - j1):
            for i, j in zip(range(i1, i2), range(j1, j2)):
                occ[i] = uc[j]
    return occ


def complete(base, mc, uc, votes, same_mod):
    """(map, per-site {donor callee: [target callee per site]}): BASE (the position map) completed by the call-sequence
    alignment and the learned votes; a callee of BASE is never changed"""
    out = dict(base)
    occ = align_calls(mc, uc, base, same_mod)
    per = collections.defaultdict(list)
    for c, t in zip(mc, occ):
        per[c].append(t)
    sites = {}
    uset = set(uc)
    for c, ts in per.items():
        if c in base:
            continue
        got = {t for t in ts if t is not None}
        if len(got) == 1:
            out[c] = got.pop()
        elif len(got) > 1 and None not in ts:
            sites[c] = ts
        elif not got:
            v = votes.get(c)
            if v:
                t, n = max(v.items(), key=lambda kv: (kv[1], -kv[0]))
                if n >= MIN_VOTES and n >= MIN_SHARE * sum(v.values()) and t in uset:
                    out[c] = t
    return out, sites


def learn(fns, nb, orig, modname):
    """{(donor module, target module): {donor callee: {target callee: votes}}} from every (target, best donor) pair"""
    votes = {}
    for u in sorted(nb):
        m = nb[u][1]
        if not m or m not in fns or u not in fns:
            continue
        mp = orig(fns[m], fns[u], m, u, 1, False)
        if not mp:
            continue
        d = votes.setdefault((modname(m), modname(u)), {})
        for c, t in mp.items():
            dd = d.setdefault(c, {})
            dd[t] = dd.get(t, 0) + 1
    return votes


def site_rename(text, old_names, decl_of):
    """TEXT with the i-th call site of each OLD name renamed to old_names[old][i]; None when a count disagrees.
    A call site is NAME( on an indented line; decl_of(old) gives the declaration line to clone for the new names."""
    lines = text.split("\n")
    add = []
    for old, news in old_names.items():
        pat = re.compile(r"\b%s\b(?=\s*\()" % re.escape(old))
        pos = [(n, m.start()) for n, ln in enumerate(lines) if ln[:1] in (" ", "\t") for m in pat.finditer(ln)]
        if len(pos) != len(news):
            return None
        d = decl_of(old)
        if not d:
            return None
        for (n, at), new in sorted(zip(pos, news), key=lambda x: (x[0][0], -x[0][1])):
            lines[n] = lines[n][:at] + new + lines[n][at + len(old):]
        for new in sorted(set(news)):
            if new != old and not any(re.search(r"\b%s\b" % new, ln) for ln in lines if ln[:1] not in (" ", "\t")):
                add.append(re.sub(r"\b%s\b" % re.escape(old), new, d))
    if add:
        inc = [n for n, ln in enumerate(lines) if ln.startswith("#include")]
        at = inc[-1] + 1 if inc else 0
        lines[at:at] = add
    return "\n".join(lines)


_ORIG_CT = [None]


def clone_target(u):
    """fuzzytwin._clone_target; with K4_CHANGED_ONLY=1 a target whose clone this tool did not change (same text as
    plain fuzzytwin's, already judged there) is dropped before the judge"""
    STATS.clear()
    rows, meta, why = _ORIG_CT[0](u)
    if os.environ.get("K4_CHANGED_ONLY") == "1" and rows and not (STATS["map"] or STATS["sites"] or STATS["mangled"]):
        return [], {}, collections.Counter({"k4_unchanged": 1})
    if rows:
        why["k4_map"] += bool(STATS["map"])
        why["k4_sites"] += bool(STATS["sites"])
        why["k4_mangled"] += bool(STATS["mangled"])
    return rows, meta, why


MANG = re.compile(r"(\d+)((sub|f|data)_(?:(main|Dll[A-Za-z0-9]+)_)?([0-9A-F]{8}))(?![0-9A-Za-z_]*\.h)")


def mangled_retarget(text, lookup):
    """TEXT with the address names inside C++ mangled identifiers (_ZN10Unk_Widget12sub_0034BDB4Eaj: twinxfer.REF
    needs a word boundary and skips them) retargeted: lookup(kind, module group, address) -> new plain name or None.
    The length prefix is rewritten; the first line (the //! header) is left alone."""
    head, nl, rest = text.partition("\n")

    def sub(m):
        if int(m.group(1)) != len(m.group(2)):
            return m.group(0)
        new = lookup(m.group(3), m.group(4), int(m.group(5), 16))
        if not new or new == m.group(2):
            return m.group(0)
        STATS["mangled"] += 1
        return "%d%s" % (len(new), new)
    return head + nl + MANG.sub(sub, rest)


def install():
    """wrap twinxfer.ref_map / clone and fuzzytwin's scan, cooldown and offers"""
    import twinxfer
    import fuzzytwin
    import bestof
    orig_map, orig_clone, orig_scan, orig_offer = twinxfer.ref_map, twinxfer.clone, fuzzytwin.cmd_scan, bestof.offer

    def ref_map(mf, uf, mwhere, uwhere, dist, loose=False):
        base = orig_map(mf, uf, mwhere, uwhere, dist, loose)
        if base is None or dist == 0:
            return base
        mm, um = twinxfer.modname(mwhere), twinxfer.modname(uwhere)
        out, sites = complete(base, here_calls(mf[1]), here_calls(uf[1]), VOTES.get((mm, um), {}), mm == um)
        _SIDE[(mwhere, uwhere)] = (sites, out)
        STATS["map"] += sum(1 for c, t in out.items() if c not in base and c != t)
        return out

    def clone(mwhere, msym, msrc, uwhere, mf, uf, dist, root=twinxfer.ROOT, usym=None, loose=False):
        _SIDE.pop((mwhere, uwhere), None)
        sym, text = orig_clone(mwhere, msym, msrc, uwhere, mf, uf, dist, root, usym, loose)
        sites, mp = _SIDE.get((mwhere, uwhere), ({}, {}))
        if not sym:
            return sym, text
        mm, um = twinxfer.modname(mwhere), twinxfer.modname(uwhere)

        def lookup(kind, grp, a):
            mod = "code.bin" if (grp or "main") == "main" else grp
            if mod != mm:
                return None
            try:
                v = mp.get(twinxfer.fwd(mm, a))
                na = twinxfer.inv(um, v) if v is not None else None
            except Exception:
                return None
            if na is None:
                return None
            return "%s_%s%08X" % (kind, "" if (um == "code.bin" and not grp) else twinxfer.folder(um) + "_", na)
        text = mangled_retarget(text, lookup)
        if not sites:
            return sym, text
        names = {}
        for m in twinxfer.REF.finditer(text):
            mod = m.group(2) or "main"
            mod = "code.bin" if mod == "main" else mod
            if mod != mm:
                continue
            try:
                c = twinxfer.fwd(mm, int(m.group(3), 16))
            except Exception:
                continue
            if c in sites and m.group(0) not in names:
                pre = "" if (um == "code.bin" and not m.group(2)) else twinxfer.folder(um) + "_"
                try:
                    names[m.group(0)] = ["%s_%s%08X" % (m.group(1), pre, twinxfer.inv(um, t)) for t in sites[c]]
                except Exception:
                    continue

        def decl_of(old):
            for ln in text.split("\n"):
                if ln[:1] not in (" ", "\t", "#", "/") and ln.rstrip().endswith(";") and re.search(r"\b%s\b" % old, ln):
                    return ln
            return twinxfer.decl_lines(text, [old], root).get(old)
        new = site_rename(text, names, decl_of) if names else None
        STATS["sites"] += bool(new)
        return sym, new or text

    def cmd_scan(a):
        fns, have, tg, nb = orig_scan(a)
        t0 = time.time()
        key = hashlib.sha1(repr(sorted((u, nb[u][1]) for u in nb)).encode()).hexdigest()[:16]
        path = twinxfer.CACHE / "k4_g6t708_votes.pkl"
        got = None
        try:
            with open(path, "rb") as f:
                got = pickle.load(f)
        except Exception:
            got = None
        if not got or got[0] != key:
            got = (key, learn(fns, nb, orig_map, twinxfer.modname))
            try:
                with open(path, "wb") as f:
                    pickle.dump(got, f)
            except OSError:
                pass
        VOTES.clear()
        VOTES.update(got[1])
        print("k4: callee votes for %d module pairs, %d donor callees (%.1f s)"
              % (len(VOTES), sum(len(v) for v in VOTES.values()), time.time() - t0))
        return fns, have, tg, nb

    def offer(rows, origin, *a, **k):
        return orig_offer(rows, ORIGIN if origin == "fuzzytwin" else origin, *a, **k)

    twinxfer.ref_map, twinxfer.clone, fuzzytwin.cmd_scan, bestof.offer = ref_map, clone, cmd_scan, offer
    fuzzytwin.cooled_rows = lambda rows, n=0: set()
    _ORIG_CT[0] = fuzzytwin._clone_target
    fuzzytwin._clone_target = clone_target
    try:
        import combine
        orig_dir = combine._dir_offer

        def dir_offer(p):
            f = orig_dir(p)
            return lambda rows, origin, *a, **k: f(rows, ORIGIN if origin == "fuzzytwin" else origin, *a, **k)
        combine._dir_offer = dir_offer
    except Exception:
        pass
    return fuzzytwin


def refused_targets(rows, kinds=("calls", "arity")):
    """wheres whose fuzzytwin / k4twin offer the game guard refused for one of KINDS, in first-seen order"""
    out = {}
    pat = re.compile(r"\b(%s)\b" % "|".join(kinds))
    for r in rows:
        if len(r) > 3 and r[2] in ("fuzzytwin", ORIGIN) and "GAME VERDICT" in r[-1] and pat.search(r[-1]):
            out[r[1]] = 1
    return list(out)


def main():
    if len(sys.argv) > 1 and sys.argv[1] == "targets":
        import fuzzytwin
        ws = refused_targets(fuzzytwin.bestof_refused_rows())
        n = 0
        if "--sample" in sys.argv:
            n = int(sys.argv[sys.argv.index("--sample") + 1])
        skip = set()
        if "--skip" in sys.argv:
            skip = {l.strip() for l in open(sys.argv[sys.argv.index("--skip") + 1]) if l.strip()}
        ws = [w for w in ws if w not in skip]
        tot = len(ws)
        if n and len(ws) > n:
            ws = sorted(random.Random(708).sample(sorted(ws), n))
        Path(sys.argv[2]).write_text("".join(w + "\n" for w in ws), encoding="utf-8")
        print("k4 targets: %d of %d refused rows -> %s" % (len(ws), tot, sys.argv[2]))
        return
    ft = install()
    ft.main()


if __name__ == "__main__":
    main()
