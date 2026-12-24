"""protoinfer.py (g6t309): the integer parameters of shared callee prototypes that matched-but-unlanded drafts pass
pointers to, retyped from the GAME's code.

landlint proto (landlint_proto.transform) gives a matched draft's (...) callees their typed prototypes; a draft is then
refused when it does not compile. The biggest class (g6t309: 168 of 287 #167 on 159 refused drafts) is a pointer argument
at a parameter the callee's one shared header (mostly g6t195's "types from the call sites" s32 guesses) declares integer.
Each such (callee, IDX) is decided by the game, never by the draft text alone:
  callee  the callee's own entry run uses r<IDX> (or a mov copy / r+#k of it) as a load/store base -> pointer;
          as a register offset or shift/multiply operand -> integer
  sites   at every bl to the callee in the drafts' game functions r<IDX> holds sp+k, a pc-relative or (code.bin) pool
          address -> pointer; a non-zero constant below 0x100000 -> integer
Pointer evidence and no integer evidence: the parameter becomes void * through protoretype.run (every one-line
declaration, every caller fixed at its call site, every matched row of both games rejudged, put back when one is lost);
nocast=True also puts it back when a caller would need an integer->pointer cast (a pointer kept in an int: not port-ready).
  python3 -I tools/g6/protoinfer.py plan              # rebuild the refused rewrites once, print (callee, IDX) decisions
  python3 -I tools/g6/protoinfer.py apply [--limit=N] # plan, then retype the pointer ones (judged, put back on loss)
Run in a worktree after landlint collect/fix/proto --all; then landlint proto --all again.
"""
import collections
import json
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]
import hdrfresh  # noqa: E402
import argfill  # noqa: E402
import landlint_proto as P  # noqa: E402
import protoretype as R  # noqa: E402

SYM = re.compile(r"sub_(?:(\w+?)_)?([0-9A-Fa-f]{8})$")
MEM = ("ldr", "str")
PTRP = ROOT / "config" / "g6" / "ptrparams.json"     # {callee: [parameter indexes the game uses as pointers]}


def _ptrtype(t):
    return "*" in t and not t.startswith("float") or t.endswith("[]")


def rebuild(cands):
    """{(sym, idx): Counter of pointer argument types} from the refused proto rewrites, rebuilt once and put back"""
    import objcache
    counts = P.call_counts((ROOT / c["path"]).read_text() for c in cands)
    sel = [c for c in cands if "proto judge error" in str(c.get("why", "")) + str(c.get("proto_why", ""))]
    work, hold = [], {}
    try:
        for c in sel:
            p = ROOT / c["path"]
            t = p.read_text()
            n, h, _w = P.transform(t, c["path"], counts)
            for hp, ht in h.items():
                if hp not in hold:
                    hold[hp] = (ROOT / hp).read_text() if (ROOT / hp).exists() else None
                (ROOT / hp).parent.mkdir(parents=True, exist_ok=True)
                (ROOT / hp).write_text(ht)
            p.write_text(n)
            work.append((c, p, t, n, set(h)))
        import match
        hdrfresh.forget()
        hdrfresh.forget()
        res = objcache.build([str(p) for c, p, t, n, h in work], log=False, batch=1)    # a batched armcc log has no source echo
    finally:
        for c, p, t, n, h in work:
            p.write_text(t)
        for hp, ht in hold.items():
            if ht is None:
                (ROOT / hp).unlink()
            else:
                (ROOT / hp).write_text(ht)
    import match
    hdrfresh.forget()      # the headers were rewritten and put back: no stale hash for later builds/judges
    votes = collections.defaultdict(collections.Counter)
    users = collections.defaultdict(set)
    other = collections.Counter()
    for c, p, t, n, h in work:
        o, lg = res.get(str(p), (None, ""))
        lines = n.split("\n")
        for m in R.E167.finditer(lg):
            ln, at, pt, echo, car = int(m.group(2)), m.group(3), m.group(4), m.group(5), m.group(6)
            src = lines[ln - 1] if ln <= len(lines) else ""
            if not ("*" in at and "*" not in pt and re.match(r"^(?:const\s+)?%s$" % R.INTC, pt)):
                other["int->ptr" if "*" in pt else "other"] += 1
                continue
            if not echo.endswith(src):
                other["echo"] += 1
                continue
            wc = R.which_call(src, len(car) - (len(echo) - len(src)))
            if not wc or not SYM.match(wc[0]):
                other["callee"] += 1
                continue
            votes[(wc[0], wc[1])][at] += 1
            users[(wc[0], wc[1])].add(c["where"])
    return votes, users, other, len(sel)


def _key(sym):
    m = SYM.match(sym)
    mod = m.group(1) if m and m.group(1) not in (None, "main") else None
    return mod, int(m.group(2), 16)


def callee_use(sym, idx):
    """'ptr' / 'int' / None: how the callee's entry run uses parameter register idx"""
    mod, addr = _key(sym)
    if mod:     # g6t338: a CRO import stub (ldr pc, [pc, #-4]) is asked through its code.bin target (imports.csv)
        import importmap
        # g6t1060: the draft name's offset is the MAIN one; load() is keyed by Rev 2 stubs (codex2: wrong callee)
        t = importmap.resolve_main(mod, addr)
        if t and t[2] is not None:
            return use_at(P._where(t[0], t[2]), idx)
    return use_at(P._where(mod, addr), idx)


_USE = {}


def use_at(where, idx, depth=0):
    """the entry run of WHERE from its start: r<idx> (and its mov copies, r+#k) used as a load/store base -> 'ptr',
    as an index / shift / multiply operand -> 'int'; a bl / tail b that still gets it in r0-r3 asks that callee
    (4 levels); None when the run ends first"""
    if (where, idx) in _USE:
        return _USE[(where, idx)]
    _USE[(where, idx)] = None
    if depth > 4 or P._thumb(where):
        return None
    g = argfill.game(where)
    if not g:
        return None
    r = _use(g, idx, depth)
    _USE[(where, idx)] = r
    return r


def _use(g, idx, depth, start=0):
    """g6t594: walks the function like the straight-line run did but FOLLOWS an unconditional in-function b (an if/else
    join no longer ends the evidence), each instruction once, at most 256 steps; conditional branches fall through"""
    al = {idx}
    reg, imm = argfill._reg, argfill._imm
    ins, at = g["ins"], g["idx"]
    k, seen, steps = start, set(), 0
    while k < len(ins) and k not in seen and steps < 256:
        seen.add(k); steps += 1
        x = ins[k]
        k += 1
        op, ops = x.op or "", x.ops
        if op.startswith(MEM) and not op.startswith(("ldm", "stm")):
            mem = [o for o in ops if o.startswith("[")]
            if mem:
                parts = [s.strip() for s in mem[0].strip("[]!").split(",")]
                if reg(parts[0]) in al:
                    return "ptr"
                if len(parts) > 1 and reg(parts[1].split()[0].lstrip("-")) in al:
                    return "int"
        elif op.startswith(("ldm", "stm")) and ops and reg(ops[0].rstrip("!")) in al:
            return "ptr"
        elif op in ("lsl", "lsr", "asr", "mul", "mla", "smull", "umull") and any(reg(o) in al for o in ops[1:]):
            return "int"
        elif op in ("mov", "add", "sub") and len(ops) in (2, 3) and reg(ops[1]) in al and \
                (len(ops) == 2 or imm(ops[2]) is not None) and reg(ops[0]) not in (None, 13, 15):
            al.add(reg(ops[0]))
            continue
        elif op in ("bl", "b") and x.target is not None and not x.cond and \
                not (op == "b" and g["start"] <= x.target < g["end"]):
            m, a = argfill._tkey(g, x.target)
            for q in sorted(al & {0, 1, 2, 3}):
                u = use_at(P._where(None if m == "code.bin" else m, a), q, depth + 1)
                if u:
                    return u
        if op == "" and ops:        # mrc / an instruction the decoder does not know: only its named registers
            al -= {reg(o) for o in ops}
        else:
            al -= x.defs
        if not al:
            break
        if x.branch and not x.cond:
            if op == "b" and x.target in at:
                k = at[x.target]
                continue
            break
    return None


def site_use(where, sym, idx):
    """Counter of 'ptr' / 'int' over the bl to sym in the game function where"""
    out = collections.Counter()
    g = argfill.game(where)
    if not g:
        return out
    mod, addr = _key(sym)
    for (m, a), ks in argfill.sites(g).items():
        if a != addr or (m == "code.bin") != (mod is None) or (mod and m != mod):
            continue
        for k in ks:
            v = argfill.value(g, k, idx)
            if not v:
                continue
            if v[0] in ("sp", "pcrel") or (v[0] == "pool" and g["mod"] == "code.bin"):
                out["ptr"] += 1
            elif v[0] == "const" and v[1] and v[1] < 0x100000:
                out["int"] += 1
    return out


def plan(cands):
    t0 = time.time()
    votes, users, other, nsel = rebuild(cands)
    t1 = time.time()
    rows = []
    for (sym, idx), v in sorted(votes.items(), key=lambda kv: -sum(kv[1].values())):
        hd = P.header_for(sym, None)
        cu = callee_use(sym, idx)
        su = collections.Counter()
        for w in users[(sym, idx)]:
            su += site_use(w, sym, idx)
        ptr = cu == "ptr" or su["ptr"] > 0
        bad = cu == "int" or su["int"] > 0
        why = "pointer" if ptr and not bad else ("integer use" if bad else "no game evidence")
        if not hd:
            why = "no shared header" if why == "pointer" else why
        rows.append(dict(sym=sym, idx=idx, votes=dict(v), drafts=len(users[(sym, idx)]), header=hd, callee=cu,
                         sites=dict(su), decision=why))
    print("protoinfer plan: %d refused drafts rebuilt (%.1f s), %d (callee, IDX) with pointer arguments at integer "
          "parameters, other #167 %s; evidence %.1f s" % (nsel, t1 - t0, len(rows), dict(other), time.time() - t1))
    return rows


def main():
    a = sys.argv[1:]
    if not a or a[0] not in ("plan", "apply"):
        print(__doc__)
        return 2
    t0 = time.time()
    lim = next((int(x.split("=")[1]) for x in a if x.startswith("--limit=")), 0)
    cands = json.load(open(ROOT / "landlint_cands.json"))
    rows = plan(cands)
    dec = collections.Counter(r["decision"] for r in rows)
    for r in rows:
        print("%-28s %d %-16s drafts %d callee %s sites %s votes %s %s" % (r["sym"], r["idx"], r["decision"], r["drafts"],
              r["callee"], r["sites"], sum(r["votes"].values()), r["header"]))
    print("protoinfer plan: %s" % dict(dec))
    hint = {}
    for r in rows:      # the game's pointer parameters: landlint_proto types a NEW header's unknown slot void * there
        if r["decision"] in ("pointer", "no shared header") and (r["callee"] == "ptr" or r["sites"].get("ptr")) \
                and not r["sites"].get("int") and r["callee"] != "int":
            hint.setdefault(r["sym"], []).append(r["idx"])
    old = json.load(open(PTRP)) if PTRP.exists() else {}
    for s, ix in hint.items():
        old[s] = sorted(set(old.get(s, [])) | set(ix))
    PTRP.write_text(json.dumps(old, indent=0, sort_keys=True) + "\n")
    print("protoinfer plan: %d pointer parameters in %s" % (sum(map(len, old.values())), PTRP.relative_to(ROOT)))
    if a[0] != "apply":
        return 0
    import landlint
    todo = [r for r in rows if r["decision"] == "pointer"]
    if lim:
        todo = todo[:lim]
    res = collections.Counter()
    for r in todo:
        msg, fixes = R.run(r["sym"], r["idx"], "void *", landlint.judge_rows, nocast=True)
        ok = not str(msg).startswith(("REVERTED", "no declaration"))
        res["retyped" if ok else "put back"] += 1
        print("protoinfer apply %s %d: %s" % (r["sym"], r["idx"], msg), flush=True)
    print("protoinfer apply: %s, %.1f s" % (dict(res), time.time() - t0))
    return 0


if __name__ == "__main__":
    sys.exit(main())
