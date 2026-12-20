"""ptrcascade.py (g6t819): carry a game-evidenced pointer parameter (config/g6/ptrparams.json, ptrevidence.py) through
the int-typed TRACKED prototype headers and their landed users, judged on both games.

For each (callee, idx) the game says is a pointer while the tracked header still says s32/u32/int:
  1. the header's parameter becomes void * (every object pointer converts to it);
  2. every ledgered user of the header is re-judged (landlint hdrjudge rules: a row a game's ledger lists must stay
     match there); a user that no longer compiles is repaired only at the argument / definition that the change
     reached, from its own text (never a cast to int):
       the callee's own definition   T name(.., u32 aN, ..)          -> void *aN
       an argument (s32)E / (u32)E / (int)E                          -> E   (the cast hid a pointer)
       an argument that is a parameter of the calling function       -> that parameter void * (and its own
                                                                        tracked prototype, cascading, depth 2)
       an argument that is a local  s32 v;                           -> void *v;
     then judged again (3 rounds);
  3. any lost row left -> every edit of that pair is undone.
  python3 -I tools/g6/ptrcascade.py [--only NAME,..] [--dry]     # prints per pair: kept / undone + why, timings
"""
import collections, json, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools"), str(ROOT / "scripts")]

INTT = r"(?:unsigned[ \t]+int|undefined4|uint|s32|u32|int)"
PTRP = json.loads((ROOT / "config/g6/ptrparams.json").read_text())


_PE = {}
NEWP = {}       # (callee, idx) the game evidences during this run (merged into ptrparams.json for kept pairs)


def evidenced(name, j):
    """the game says NAME's parameter j is a pointer (ptrparams.json, else ptrevidence.decide over every call site)"""
    if j in PTRP.get(name, ()):
        return True
    if (name, j) not in _PE:
        import ptrevidence, protoinfer as PI
        if not PI.SYM.match(name):
            _PE[(name, j)] = False
        else:
            if "idx" not in _PE:
                _PE["idx"] = ptrevidence.sites_index()
            _PE[(name, j)] = ptrevidence.decide(_PE["idx"], name, j)[0] == "pointer"
    return _PE[(name, j)]


def ret_evidenced(name):
    """the game's callers use NAME's return value as a pointer (ptrevidence.ret_kind) and never as an integer"""
    if ("ret", name) not in _PE:
        import ptrevidence, protoinfer as PI
        ok = False
        if PI.SYM.match(name):
            if "idx" not in _PE:
                _PE["idx"] = ptrevidence.sites_index()
            mod, addr = PI._key(name)
            ok = ptrevidence.ret_kind(_PE["idx"], (mod or "code.bin", addr)) == "ptr"
        _PE[("ret", name)] = ok
    return _PE[("ret", name)]


def retype_ret(text, name):
    """NAME's prototype / definition returning an int -> returning void *, or None"""
    t2, n = re.subn(r'^((?:extern "C"[ \t]+)?)%s([ \t]+)(%s[ \t]*\()' % (INTT, re.escape(name)),
                    lambda m: m.group(1) + "void *" + m.group(3), text, flags=re.M)
    return t2 if n else None


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        d += {"(": 1, "[": 1, ")": -1, "]": -1}.get(ch, 0)
        if ch == "," and d == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [a.strip() for a in out]


def retype_param(text, name, idx, defn=False):
    """text with NAME's prototype (or definition when defn) parameter IDX int -> void *, or None"""
    rx = re.compile(r'^((?:extern "C"[ \t]+)?(?!return\b)(?:[\w:]+[ \t*]+)+\b%s[ \t]*\()([^()]*)(\)[ \t]*%s)'
                    % (re.escape(name), r"\{|\n\{" if defn else ";"), re.M)
    for m in rx.finditer(text):
        ps = split_args(m.group(2)) if m.group(2).strip() not in ("", "void") else []
        if idx >= len(ps):
            return None
        mm = re.fullmatch(r"(?:const[ \t]+)?%s(?:[ \t]+(\w+))?" % INTT, ps[idx])
        if not mm:
            return None
        ps[idx] = "void *" + (mm.group(1) or "")
        return text[:m.start(2)] + ", ".join(ps) + text[m.end(2):]
    return None


def calls(text, name):
    """[(start of the argument list, end, [args])] of every call of name"""
    out = []
    for m in re.finditer(r"(?<![\w>.])%s\s*\(" % re.escape(name), text):
        line = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
        if re.match(r'^\s*(?:extern|static)\b|^[A-Za-z_][\w \t*:]*$', line) and not line.strip().endswith(("=", "(", ",", "return")) \
                and re.match(r"^[A-Za-z_]", line):
            continue        # a declaration / definition, not a call
        i, d = m.end(), 1
        while i < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[i], 0); i += 1
        out.append((m.end(), i - 1, split_args(text[m.end():i - 1])))
    return out


def enclosing(text, pos):
    """(name, params text, params start) of the function definition around pos"""
    best = None
    for m in re.finditer(r'^(?:extern "C"[ \t]+)?[\w:]+[\w \t*:]*?\b(\w+)[ \t]*\(([^()]*)\)[ \t]*\n?\{', text, re.M):
        if m.start() < pos:
            best = (m.group(1), m.group(2), m.start(2))
    return best


def member_retype(text, s, var, mem):
    """var->mem at an argument: var is a parameter / local typed S * of the function around s, S's header declares
    an int m_K -> (header path, new header text) with the member void *, or None"""
    import ownerclass as OC
    enc = enclosing(text, s)
    decls = (enc[1] if enc else "") + "\n" + text[enc[2] if enc else 0:s]
    m = re.search(r"(?:^|[,(\n])\s*(?:const\s+)?(?:struct\s+|class\s+)?(\w+)\s*\*\s*%s\s*(?:[,;=)]|$)" % re.escape(var), decls, re.M)
    if not m:
        return None
    hp = OC.header_of(m.group(1))
    if hp is None:
        return None
    t = hp.read_text(encoding="utf-8"); b = OC._body(t, m.group(1))
    if b is None:
        return None
    body = t[b[1]:b[2]]
    mm = re.search(r"^([ \t]*)%s([ \t]+)%s[ \t]*;" % (INTT, re.escape(mem)), body, re.M)
    if not mm:
        return None
    nb = body[:mm.start()] + mm.group(1) + "void *" + mem + ";" + body[mm.end():]
    return hp, t[:b[1]] + nb + t[b[2]:]


def repair(text, name, idx):
    """one round of argument / definition repairs in a user's text -> (new text, [what], [(callee, idx) cascades],
    {header path: new text} member retypes)"""
    what, casc, later = [], [], []
    hed = {}
    t2 = retype_param(text, name, idx, defn=True)
    if t2 is not None:
        text = t2; what.append("definition param")
    for s, e, args in reversed(calls(text, name)):
        if idx >= len(args):
            continue
        a = args[idx]
        m = re.fullmatch(r"\(\s*%s\s*\)\s*(.+)" % INTT, a)
        if m:
            args[idx] = m.group(1); what.append("dropped (int) cast")
            text = text[:s] + ", ".join(args) + text[e:]
            continue
        mm = re.fullmatch(r"(\w+)->(m_[0-9a-fA-F]+)", a)
        if mm:
            r = member_retype(text, s, mm.group(1), mm.group(2))
            if r:
                hed[r[0]] = r[1]; what.append("member %s" % a)
            continue
        if re.fullmatch(r"\w+", a) and not re.fullmatch(r"(?:0x)?0+", a):
            later.append((s, a))
    # declaration edits after every in-call edit: they move the text before the calls still to be visited
    for s, a in later:
        enc = enclosing(text, s)
        if enc and re.search(r"\b%s\s*\b%s\s*(?:,|$)" % (INTT, re.escape(a)), enc[1]):
            ps = split_args(enc[1])
            j = next((k for k, p in enumerate(ps) if re.fullmatch(r"(?:const[ \t]+)?%s[ \t]+%s" % (INTT, re.escape(a)), p)), None)
            if j is not None:
                t2 = retype_param(text, enc[0], j, defn=True)
                if t2 is not None:
                    text = t2; what.append("caller param %s" % a); casc.append((enc[0], j))
                    continue
        t2, n = re.subn(r"^([ \t]+)%s[ \t]+%s[ \t]*;" % (INTT, re.escape(a)), lambda mm: mm.group(1) + "void *%s;" % a, text, count=1, flags=re.M)
        if n:
            text = t2; what.append("local %s" % a)
            continue
        # a local copy of a parameter (s32 v = arg0;): the copy and the parameter become void *
        mm = re.search(r"^([ \t]+)%s[ \t]+%s[ \t]*=[ \t]*(\w+)[ \t]*;" % (INTT, re.escape(a)), text, re.M)
        if mm:
            enc = enclosing(text, mm.start())
            ps = split_args(enc[1]) if enc else []
            j = next((k for k, p in enumerate(ps) if re.fullmatch(r"(?:const[ \t]+)?%s[ \t]+%s" % (INTT, re.escape(mm.group(2))), p)), None)
            if j is not None:
                t2 = retype_param(text, enc[0], j, defn=True)
                if t2 is not None:
                    mm2 = re.search(r"^([ \t]+)%s[ \t]+%s[ \t]*=" % (INTT, re.escape(a)), t2, re.M)
                    text = t2[:mm2.start()] + mm2.group(1) + "void *%s =" % a + t2[mm2.end():]
                    what.append("local copy %s of param %s" % (a, mm.group(2))); casc.append((enc[0], j))
    return text, what, casc, hed


def judge(headers):
    """{header: [(version, where, symbol, status, source)]} lost rows of the ledgered users (landlint hdrjudge rules)"""
    import gate, landlint
    users = landlint.header_users(headers)
    rows = {(r["where"], r["symbol"]): r for rs in users.values() for r in rs}
    got = gate.judge_all(list(rows.values())) if rows else {}
    listed = {v: {(r["where"], r["symbol"]) for r in gate.rows_of("config/%s/matched.csv" % v)} for v in got}
    return {h: [(v, r["where"], r["symbol"], got[v].get((r["where"], r["symbol"]), "missing"), r["source"])
                for r in rs for v in got if (r["where"], r["symbol"]) in listed[v]
                and got[v].get((r["where"], r["symbol"])) != "match"] for h, rs in users.items()}, len(rows)


def header_of(name):
    import landlint_proto as LP
    hs = [h for h in LP.proto_index().get(name, []) if (ROOT / h).exists()]
    return hs[0] if len(hs) == 1 else None


def one(name, idx, log):
    """True when NAME's parameter IDX is void * in its header and every user still matches (edits kept)"""
    orig = {}
    def put(p, t):
        p = ROOT / p if not isinstance(p, Path) else p
        orig.setdefault(p, p.read_text(encoding="utf-8")); p.write_text(t, encoding="utf-8", newline="\n")
    def undo(why):
        for p, t in orig.items():
            p.write_text(t, encoding="utf-8", newline="\n")
        log.append((name, idx, "undone", why)); return False
    todo, heads, seen, rets = [(name, idx, 0)], [], set(), set()
    for rnd in range(6):
        while todo:                         # header retypes first (the pair, then game-evidenced cascades)
            n, i, depth = todo.pop()
            if (n, i) in seen:
                continue
            seen.add((n, i))
            h = header_of(n)
            t = retype_param((ROOT / h).read_text(encoding="utf-8"), n, i) if h else None
            if t is None:
                if depth == 0:
                    return undo("no single tracked header with an int parameter %d" % i)
                continue
            put(h, t); heads.append(h)
        lost, nusers = judge(heads)
        bad = sorted({x[4] for l in lost.values() for x in l})
        if not bad:
            log.append((name, idx, "kept", "%d headers, %d files, %d user rows match: %s" % (
                len(heads), len(orig), nusers, " ".join(sorted(str(p.relative_to(ROOT)) for p in orig))[:300])))
            return True
        fixed = False
        import objcache
        res = objcache.build([ROOT / b for b in bad], log=False)
        for src in bad:
            p = ROOT / src; tx = p.read_text(encoding="utf-8")
            for (cn, ci) in sorted(seen):
                tx2, what, casc, hed = repair(tx, cn, ci)
                for hp, ht in hed.items():
                    if hp.read_text(encoding="utf-8") != ht:
                        put(hp, ht); fixed = True
                        rel = str(hp.relative_to(ROOT))
                        if rel not in heads:
                            heads.append(rel)
                if tx2 != tx:
                    put(src, tx2); tx = tx2; fixed = True
                for c in casc:
                    todo.append((c[0], c[1], 1)); fixed = True
            lg = res[str(p)][1] or ""
            if "--why" in sys.argv:
                print("  %s: %s" % (src, " | ".join(l.split("Error:", 1)[-1].strip() for l in lg.splitlines() if "rror" in l)[:300]))
            # a pointer now reaches another callee's int parameter: cascade only into a game-evidenced pointer
            # parameter (ptrparams.json), never a cast
            lines = tx.split("\n")
            for em in re.finditer(r'line (\d+): Error:\s+#167: argument of type "void \*" is incompatible with parameter of type "%s"' % INTT, lg):
                ln = lines[int(em.group(1)) - 1] if int(em.group(1)) <= len(lines) else ""
                for cm in re.finditer(r"(?<![\w>.])(sub_\w+?_[0-9A-Fa-f]{8})\s*\(", ln):
                    import ownerclass as OC
                    for j, pt in enumerate(OC.protos(cm.group(1)) or []):
                        if re.fullmatch(r"(?:const[ \t]+)?%s" % INTT, pt.strip()) and (cm.group(1), j) not in seen \
                                and evidenced(cm.group(1), j):
                            todo.append((cm.group(1), j, 1)); fixed = True
                            if j not in PTRP.get(cm.group(1), ()):
                                NEWP.setdefault(cm.group(1), set()).add(j)
            # v = callee(..) where v became void *: the callee returns a pointer when the game's callers say so
            for em in re.finditer(r'line (\d+): Error:\s+#(?:513|144): a value of type "%s" cannot be (?:assigned to|used to initialize) an entity of type "void \*"' % INTT, lg):
                ln = lines[int(em.group(1)) - 1] if int(em.group(1)) <= len(lines) else ""
                cm = re.search(r"=\s*(sub_\w+?_[0-9A-Fa-f]{8})\s*\(", ln)
                if cm and cm.group(1) not in rets and ret_evidenced(cm.group(1)):
                    rets.add(cm.group(1))
                    h = header_of(cm.group(1))
                    t2 = retype_ret((ROOT / h).read_text(encoding="utf-8"), cm.group(1)) if h else None
                    if t2 is not None:
                        put(h, t2); fixed = True
                        if h not in heads:
                            heads.append(h)
                    t3 = retype_ret(tx, cm.group(1))       # a local prototype in this user
                    if t3 is not None and t3 != tx:
                        put(src, t3); tx = t3; fixed = True
        if not fixed:
            return undo("%d user rows lost, no repair: %s" % (sum(len(l) for l in lost.values()), "; ".join(
                "%s %s %s" % (x[0], x[1], x[3]) for l in lost.values() for x in l)[:160]))
    return undo("rows still lost after 6 rounds")


def main():
    t0 = time.time()
    import landlint_proto as LP
    pp = json.loads((ROOT / "config/g6/ptrparams.json").read_text())
    only = None
    if "--only" in sys.argv:
        only = set(sys.argv[sys.argv.index("--only") + 1].split(","))
    pairs = [(n, i) for n, ids in sorted(pp.items()) for i in ids if (only is None or n in only)]
    log = []; kept = 0
    for n, i in pairs:
        h = header_of(n)
        if h is None or retype_param((ROOT / h).read_text(encoding="utf-8"), n, i) is None:
            continue
        t = time.time()
        if "--dry" in sys.argv:
            log.append((n, i, "candidate", h)); continue
        snap = {k: set(v) for k, v in NEWP.items()}
        ok = one(n, i, log); kept += ok
        if not ok:
            NEWP.clear(); NEWP.update(snap)
        print("%-34s %d %-8s %s (%.1f s)" % (log[-1][0], log[-1][1], log[-1][2], log[-1][3], time.time() - t), flush=True)
    if "--dry" in sys.argv:
        for x in log:
            print("%-34s %d %s %s" % x)
    if NEWP and "--dry" not in sys.argv:     # pointer parameters the game evidenced on the way (kept pairs only)
        pp = json.loads((ROOT / "config/g6/ptrparams.json").read_text())
        for k, v in NEWP.items():
            pp[k] = sorted(set(pp.get(k, [])) | v)
        (ROOT / "config/g6/ptrparams.json").write_text(json.dumps(pp, indent=0, sort_keys=True) + "\n")
    print("ptrcascade: %d pairs with an int header parameter, %d kept, %d new ptrparams, %.1f s"
          % (len(log), kept, sum(len(v) for v in NEWP.values()), time.time() - t0))


if __name__ == "__main__":
    main()
