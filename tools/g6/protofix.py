#!/usr/bin/env python3
"""protofix.py SYM... (g6t229): make one declaration of a function. The canonical signature is the most common one
among the header declarations (a pointer wins a tie); it goes to include/proto/SYM.h, the other single-line
header declarations become an #include of it, a local prototype in a .cpp is dropped for the #include. Every matched
row (both games) whose source reaches a changed header is rejudged; a symbol that loses a row is put back.
Declarations that span lines and definitions stay as they are."""
import collections, csv, json, os, re, subprocess, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path[:0] = [HERE, os.path.join(HERE, ".."), os.path.join(HERE, "..", "..", "scripts")]
import protocheck as pc
ROOT = pc.ROOT
PRIM = {"void", "u8", "s8", "u16", "s16", "u32", "s32", "u64", "s64", "f32", "f64", "int", "char", "bool", "float", "double",
        "unsigned", "short", "long", "const", "struct", "class", "size_t"}


def line_ok(txt, name):
    return re.match(r'^\s*(extern\s+"C"\s+)?[\w:\s*&<>]+?\b' + name + r'\s*\([^;{}]*\)\s*;\s*(//.*)?$', txt) is not None


def revgraph(incs):
    rev = collections.defaultdict(set)
    for f, il in incs.items():
        for i in il:
            for cand in ("include/" + i, os.path.join(os.path.dirname(f), i)):
                if cand in incs:
                    rev[cand].add(f)
    return rev


def reach(files, incs, rev=None):
    """sources whose include closure holds one of files (reverse graph; pass rev to reuse one built by revgraph)"""
    if rev is None:
        rev = revgraph(incs)
    seen, todo = set(files), list(files)
    while todo:
        for g in rev.get(todo.pop(), ()):
            if g not in seen:
                seen.add(g); todo.append(g)
    return {s for s in seen if s.startswith("src/")}


def rows_of(srcs):
    rows = {}
    for v in ("as-rev2", "or-rev2"):
        with open(ROOT / "config" / v / "matched.csv", encoding="utf-8") as f:
            for r in csv.DictReader(f):
                if r["source"] in srcs:
                    rows.setdefault((r["where"], r["symbol"]), dict(where=r["where"], sym=r["symbol"], path=r["source"], v=set()))["v"].add(v)
    return list(rows.values())


def fix(sym, decls, incs, judge):
    ds = [d for d in decls[sym] if d[3] and d[2] != "..."]
    hd = [d for d in ds if d[0].endswith((".h", ".hpp"))]
    cnt = collections.Counter((d[1], d[2]) for d in (hd or ds))
    best = max(cnt, key=lambda k: (cnt[k], "*" in k[0] + k[1]))
    canon = next(d for d in (hd or ds) if (d[1], d[2]) == best)
    ctext = open(ROOT / canon[0]).read().split("\n")[canon[4] - 1].strip()
    if not line_ok(ctext, sym):
        return "canonical decl not one line"
    ext = re.sub(r"^extern\s+\"C\"\s+", "", ctext)
    toks = {t for t in re.findall(r"[A-Za-z_]\w*", ext.split(sym)[0] + ext.split(sym, 1)[1].rsplit(")", 1)[0]) if t not in PRIM}
    # drop parameter names: forward declare capitalised/Unk_ types only
    fwd = sorted(t for t in toks if re.match(r"^(Unk_|[A-Z][a-z])", t) and re.search(r"\b%s\s*\*" % t, ext))
    hp = ROOT / "include" / "proto" / (sym + ".h")
    guard = "INCLUDE_PROTO_" + sym.upper() + "_H"
    body = "// the one declaration of %s (g6t229 protofix)\n#ifndef %s\n#define %s\n\n#include \"types.h\"\n" % (sym, guard, guard)
    body += "".join("\nstruct %s;" % t for t in fwd) + ("\n" if fwd else "") + "\n" + ctext + "\n\n#endif\n"
    saved, changed = {}, []
    inc = '#include "proto/%s.h"' % sym
    for d in ds:
        p = ROOT / d[0]
        if d[0] == "include/proto/%s.h" % sym:
            continue
        lines = open(p).read().split("\n")
        if not line_ok(lines[d[4] - 1], sym):
            continue
        if (d[1], d[2]) == best and d is canon and False:
            continue
        saved.setdefault(d[0], "\n".join(lines))
        if d[0].endswith(".cpp"):
            lines[d[4] - 1] = None
            k = next((i for i, l in enumerate(lines) if l and l.startswith("#include")), 0)
            if inc not in lines:
                lines.insert(k + 1, inc)
            lines = [l for l in lines if l is not None]
        else:
            lines[d[4] - 1] = inc
        open(p, "w").write("\n".join(lines))
        changed.append(d[0])
    if not changed:
        return "nothing to change"
    hp.parent.mkdir(parents=True, exist_ok=True)
    hp.write_text(body)
    rel = os.path.relpath(hp, ROOT)
    scan_incs = dict(incs)
    scan_incs[rel] = []
    srcs = reach(set(changed) | {rel}, scan_incs) | {c for c in changed if c.startswith("src/")}
    # the touched headers reach sources through their own includers; the new header is included by the changed files
    rows = rows_of(srcs)
    got = judge(rows) if rows else {}
    lost = [r for r in rows if any(got[r["where"]][i] != "match" for i, v in enumerate(("as-rev2", "or-rev2")) if v in r["v"])]
    if lost:
        for f, t in saved.items():
            (ROOT / f).write_text(t)
        hp.unlink()
        return "REVERTED: %d of %d rows lost (%s)" % (len(lost), len(rows), lost[0]["path"])
    return "ok: %d files, %d rows judged" % (len(changed), len(rows))


_EV = {}


def _params(s):
    """the parameter list of a one-line declaration's parameter text, split at top-level commas ("void" = none)"""
    s = s.strip()
    if s in ("", "void"):
        return []
    out, depth, cur = [], 0, ""
    for ch in s:
        depth += ch in "(<[" and 1 or (ch in ")>]" and -1 or 0)
        if ch == "," and not depth:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    return out + [cur.strip()]


def _evidence(mod, addr, names):
    """g6t340: (parameter count or None, set of pointer parameter indices or None) of one game address"""
    if not _EV:
        cfg = ROOT / "config/g6"
        _EV["pc"] = json.loads((cfg / "paramcount.json").read_text()) if (cfg / "paramcount.json").exists() else {}
        _EV["pp"] = json.loads((cfg / "ptrparams.json").read_text()) if (cfg / "ptrparams.json").exists() else {}
    m = "code.bin" if mod in ("?", "main", "code.bin") else mod
    e = _EV["pc"].get("%s:%X" % (m, int(addr, 16)))
    n = e["count"] if e and not e.get("member") else None
    pp = [set(_EV["pp"][x]) for x in names if x in _EV["pp"]]
    return n, (set.union(*pp) if pp else None)


def plan_address(key, sites, incs):
    """g6t257: the edits that give one address one declaration: {file: new text}, the canonical (name, header), or a
    reason string. Canonical = the definition's name and signature when src/ defines it, else the most common typed
    one-line declaration (a pointer wins a tie); every other spelling is renamed to it in the files of its module."""
    mod, addr = key.split(":")
    one = [s for s in sites if s[4] and s[3] != "..." and line_ok(open(ROOT / s[1]).read().split("\n")[s[5] - 1], s[0])]
    defs = [s for s in sites if not s[4]]
    if len({(s[0], s[2], s[3]) for s in defs}) > 1:
        return "two definitions"
    pool = [s for s in one if (s[0], s[2], s[3]) == (defs[0][0], defs[0][2], defs[0][3])] if defs else one
    if not pool:
        return "no one-line typed declaration to keep"
    cnt = collections.Counter((s[0], s[2], s[3]) for s in pool)
    # g6t340: the evidence is the game's own: the parameter count of the address (config/g6/paramcount.json) and the
    # parameters that hold pointers (config/g6/ptrparams.json, g6t309); then the most sites. "Pointer params win"
    # (g6t257) is only the last tie-break: callers that pass sizes made it pick wrong signatures.
    nparam, ptrs = _evidence(mod, addr, {s[0] for s in sites})

    def score(k):
        ps = _params(k[2])
        return (nparam is None or len(ps) == nparam,
                ptrs is None or {i for i, p in enumerate(ps) if "*" in p or "&" in p} >= ptrs,
                cnt[k], k[2].count("*"), "*" in k[1], k[0])
    best = max(cnt, key=score)
    canon = next(s for s in pool if (s[0], s[2], s[3]) == best)
    cname = best[0]
    ctext = open(ROOT / canon[1]).read().split("\n")[canon[5] - 1].strip()
    ext = re.sub(r"^extern\s+\"C\"\s+", "", ctext)
    toks = {t for t in re.findall(r"[A-Za-z_]\w*", ext.split(cname)[0] + ext.split(cname, 1)[1].rsplit(")", 1)[0]) if t not in PRIM}
    fwd = sorted(t for t in toks if re.match(r"^(Unk_|[A-Z][a-z])", t) and re.search(r"\b%s\s*\*" % t, ext))
    hrel = "include/proto/%s.h" % cname
    guard = "INCLUDE_PROTO_" + cname.upper() + "_H"
    body = "// the one declaration of %s (g6t257 protofix --address %s)\n#ifndef %s\n#define %s\n\n#include \"types.h\"\n" % (cname, key, guard, guard)
    body += "".join("\nstruct %s;" % t for t in fwd) + ("\n" if fwd else "") + "\n" + ctext + "\n\n#endif\n"
    inc = '#include "proto/%s.h"' % cname
    texts = {}

    def get(f):
        if f not in texts:
            texts[f] = open(ROOT / f).read()
        return texts[f]
    drop = [s for s in one if s[1] != hrel]
    for s in sorted(drop, key=lambda s: -s[5]):        # bottom up: line numbers stay valid
        lines = get(s[1]).split("\n")
        if s[1].endswith(".cpp"):
            del lines[s[5] - 1]
            if inc not in lines:
                k = next((i for i, l in enumerate(lines) if l.startswith("#include")), -1)
                lines.insert(k + 1, inc)
        else:
            lines[s[5] - 1] = inc if inc not in lines else ""
        texts[s[1]] = "\n".join(lines)
    texts[hrel] = body
    for alias in sorted({s[0] for s in sites} - {cname}):
        tok = re.match(r"^(?:sub|f)_(?:([A-Za-z]\w*?)_)?[0-9A-Fa-f]{8}$", alias).group(1)
        hits = subprocess.run(["git", "grep", "-lw", alias, "--", "src", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split()
        for f in hits + [f for f in texts if f not in hits]:
            if f == hrel or (not tok and pc._module(f, None) != mod):
                continue
            t = get(f)
            n = re.sub(r"\b%s\b" % alias, cname, t)
            texts[f] = n
    texts = {f: t for f, t in texts.items() if not (ROOT / f).exists() or t != open(ROOT / f).read()}
    return texts, cname, hrel


def fix_addresses(keys, judge, dry=False):
    """g6t257: protofix --address: one shared declaration per aliased address, in batches whose reached sources are
    disjoint; every matched row (both games) of a reached source is rejudged once per batch, an address losing any
    row is put back. Returns [(key, result)]."""
    out = []
    todo = list(keys)
    while todo:
        decls, _, _ = pc.scan(ROOT)
        incs = dict(pc.scan.incs)
        al = pc.aliases(decls)
        batch, used, rest = [], set(), []
        rev = revgraph(incs)
        for k in todo:
            if k not in al:
                out.append((k, "not aliased"))
                continue
            p = plan_address(k, al[k], incs)
            if isinstance(p, str):
                out.append((k, p))
                continue
            texts, cname, hrel = p
            srcs = reach(set(texts), incs, rev) | {f for f in texts if f.startswith("src/")}
            if srcs & used or set(texts) & used:
                rest.append(k)
                continue
            used |= srcs | set(texts)
            batch.append((k, texts, srcs, cname))
        todo = rest
        if dry:
            out += [(k, "plan: %s, %d files, %d sources" % (c, len(t), len(s))) for k, t, s, c in batch]
            continue
        saved = {}
        for k, texts, srcs, c in batch:
            for f, t in texts.items():
                saved[f] = open(ROOT / f).read() if (ROOT / f).exists() else None
                (ROOT / f).parent.mkdir(parents=True, exist_ok=True)
                (ROOT / f).write_text(t)
        allsrc = set().union(*[b[2] for b in batch]) if batch else set()
        rows = rows_of(allsrc)
        t = time.time()
        got = judge(rows) if rows else {}
        print("protofix --address: batch of %d addresses, %d rows judged (%.1f s)" % (len(batch), len(rows), time.time() - t), flush=True)
        for k, texts, srcs, c in batch:
            mine = [r for r in rows if r["path"] in srcs]
            lost = [r for r in mine if any(got[r["where"]][i] != "match" for i, v in enumerate(("as-rev2", "or-rev2")) if v in r["v"])]
            if lost:
                for f in texts:
                    if saved[f] is None:
                        (ROOT / f).unlink()
                    else:
                        (ROOT / f).write_text(saved[f])
                out.append((k, "REVERTED: %d of %d rows lost (%s)" % (len(lost), len(mine), lost[0]["path"])))
            else:
                out.append((k, "ok -> %s: %d files, %d rows judged" % (c, len(texts), len(mine))))
    return out


def main():
    syms = sys.argv[1:]
    if syms and syms[0] == "--retype":       # g6t261: --retype SYM IDX TYPE [--dry]: see protoretype.py
        sys.path.insert(0, str(ROOT / "tools"))
        import landlint, protoretype
        dry = "--dry" in syms
        a = [x for x in syms[1:] if x != "--dry"]
        if a[0] == "find":                   # --retype find [N]: the candidates, most evidence first
            t = time.time()
            for sc, s, i, ev, ca, h in protoretype.find(int(a[1]) if len(a) > 1 else 30):
                print("%-34s %d  pointer decls %d, pointer-cast calls %d  %s" % (s, i, ev, ca, h))
            print("protofix --retype find: %.1f s" % (time.time() - t))
            return
        if a[0] == "drafts":                 # g6t283: --retype drafts TSV... [--apply]: #167 class -> int params
            t, ap = time.time(), "--apply" in a
            cands = protoretype.find_drafts([x for x in a[1:] if x != "--apply"])
            for v, s, i, ty, h in cands:
                print("%-34s %d  %-34s votes %d  %s" % (s, i, ty, v, h))
            print("protofix --retype drafts: %d candidates (%.1f s)" % (len(cands), time.time() - t), flush=True)
            for v, s, i, ty, h in cands if ap else ():
                r, fixes = protoretype.run(s, i, ty, landlint.judge_rows, dry)
                for f in fixes:
                    print("  %s:%d %-6s %s -> %s" % f)
                print("%s %d %s: %s" % (s, i, ty, r), flush=True)
            return
        r, fixes = protoretype.run(a[0], int(a[1]), a[2], landlint.judge_rows, dry)
        for f in fixes:
            print("  %s:%d %-6s %s -> %s" % f)
        print(r)
        return
    if syms and syms[0] == "--address":      # g6t257: mod:ADDR... or --address top N (most declaration sites first)
        sys.path.insert(0, str(ROOT / "tools"))
        import landlint
        t0 = time.time()
        a = syms[1:]
        dry = "--dry" in a
        a = [x for x in a if x != "--dry"]
        if a and a[0] == "top":
            al = pc.aliases(pc.scan(ROOT)[0])
            a = sorted(al, key=lambda k: (-len(al[k]), k))[:int(a[1])]
        for k, r in fix_addresses(a, landlint.judge_rows, dry):
            print("%-22s %s" % (k, r), flush=True)
        print("protofix --address: %.1f s" % (time.time() - t0))
        return
    if syms and syms[0] == "--conflicts":     # every conflicting symbol of protocheck
        syms = sorted(pc.scan(ROOT)[1])
    t0 = time.time()
    sys.path.insert(0, str(ROOT / "tools"))
    import landlint
    decls, conf, _ = pc.scan(ROOT)
    incs = dict(scan_incs := pc.scan.incs)
    for s in syms:
        t = time.time()
        r = fix(s, decls, incs, landlint.judge_rows)
        print("%-28s %s (%.1f s)" % (s, r, time.time() - t), flush=True)
        decls, conf, _ = pc.scan(ROOT)
        incs = dict(pc.scan.incs)
    print("protofix: %.1f s" % (time.time() - t0))


if __name__ == "__main__":
    main()
