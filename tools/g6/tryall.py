#!/usr/bin/env python3
"""g6t7616: ONE source with choices in it, every combination compiled and scored.

  tryall.py ROW FILE      FILE ('-' = stdin) is a normal draft ('//! ROW SYMBOL' line) with choices anywhere:
                            [[A || B || C]]        one of them (an empty one allowed, several lines allowed)
                            [[name: A || B]]       the same name in several places is chosen together
                            [[order: X ;; Y ;; Z]] all orders of the statements
                          '||' splits only outside () {} []: write a logical or as (a || b).
  tryall.py ROW --start   print the kept draft with usual choices put in (edit, then run it)

Up to 20,000 versions (more: a fair random sample). Nothing is offered or changed: the best version is written to a
file for 'hand_judge.py ROW FILE --offer'. Quick score = words/aligned of one game under the file's flags; the best
three are then judged by the real judge (both games, every allowed flag set).
--forms [--limit N]: formgen's known forms too, on the parts no choice marks (default 3000 versions).
//@rule: OLD => NEW     $1..: any expression; every place on or off on its own. //@rule all: all places together.
//@flags: [[default || O2 || fpreg || fpregO2]]
//@try-type: Class::member s32 || u32     or: //@try-type: fn void fn(s32) || u32 fn(u32)   (private header copy)
[[ ]] may span lines, also outside functions. FILE.py: def forms(): yield source   (30 s limit).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import contextlib
import difflib
import io
import itertools
import math
import os
import random
import re
import sys
import tempfile
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
LIMIT, CHUNK, OUT = 20000, 24, 1200
import tryplus
_SKIP = re.compile(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|/\*.*?\*/', re.S)


class Choice:
    def __init__(self, name, alts=None, items=None):
        self.name, self.alts, self.items = name, alts, items
        self.n = len(alts) if alts is not None else math.factorial(len(items))


def parse(text, braces=True):
    """text -> (parts, {name: Choice}); parts = list of str and Choice.name references"""
    found, count = {}, itertools.count(1)

    def seq(i, inside):
        """parts from I up to the separator or end of the choice at depth 0 -> (parts, i, separator or None)"""
        parts, start, depth = [], i, 0
        while i < len(text):
            m = _SKIP.match(text, i)
            if m:
                i = m.end()
                continue
            two, c = text[i:i + 2], text[i]
            if inside and depth == 0 and two in ("||", ";;", "]]") and not (two == ";;" and inside != "order"):
                parts.append(text[start:i])
                return parts, i + 2, two
            if two == "[[":
                parts.append(text[start:i])
                name, i = choice(i + 2)
                parts.append((name,))
                start = i
                continue
            if c in ("([{" if braces else "(["):
                depth += 1
            elif c in (")]}" if braces else ")]"):
                depth -= 1
            i += 1
        if inside:
            sys.exit("tryall: a '[[' is never closed (near: %r)" % text[start:start + 60])
        parts.append(text[start:])
        return parts, i, None

    def choice(i):
        m = re.compile(r"\s*(order|[A-Za-z_]\w*)\s*:(?!:)[ \t]*").match(text, i)
        name = None
        if m:
            name, i = m.group(1), m.end()
        order = name == "order"
        if order or name is None:
            name = "%s%d" % ("o" if order else "c", next(count))
        alts = []
        while True:
            parts, i, sep = seq(i, "order" if order else "alt")
            alts.append(parts)
            if sep == "]]":
                break
        if order:
            items = [a for a in alts if any(not isinstance(p, str) or p.strip() for p in a)]
            c = Choice(name, items=items)
        else:
            c = Choice(name, alts=alts)
        if name in found:
            if found[name].n != c.n:
                sys.exit("tryall: choice '%s' has %d alternatives in one place and %d in another" % (name, found[name].n, c.n))
            key = "%s#%d" % (name, next(count))       # the same pick, other words
            c.name, c.tie = key, name
        else:
            key, c.tie = name, name
        found[key] = c
        return key, i

    return seq(0, None)[0], found


_PLAIN = re.compile(r"^[ \t]+(?:s8|u8|s16|u16|s32|u32|int|uint|f32|bool|float) (\w+);[ \t]*\n", re.M)


def drop_unused(text):
    """a scalar declared without a value that a choice left unused: hand_judge calls that a dummy"""
    return _PLAIN.sub(lambda m: "" if len(re.findall(r"\b%s\b" % m.group(1), text)) == 1 else m.group(0), text)


def permutation(items, k):
    items, out = list(items), []
    for n in range(len(items), 0, -1):
        f = math.factorial(n - 1)
        out.append(items.pop(k // f))
        k %= f
    return out


def render(parts, found, pick, used, mark=False):
    out = []
    for p in parts:
        if isinstance(p, str):
            out.append(p)
            continue
        c = found[p[0]]
        k = pick[c.tie]
        used.add(c.tie)
        if mark:
            out.append("\x04")
        if c.alts is not None:
            out.append(render(c.alts[k], found, pick, used, mark).strip(" \t"))
        else:
            got = [render(a, found, pick, used).strip() for a in permutation(c.items, k)]
            pad = re.match(r"[ \t]*", "".join(out).rsplit("\n", 1)[-1]).group(0)
            out.append(("\n" + pad).join(s if s.endswith((";", "}")) else s + ";" for s in got))
        if mark:
            out.append("\x05")
    return "".join(out)


def expand(text, limit=LIMIT):
    """-> (versions [(pick, used, text)], total combinations, parts, found)"""
    try:
        parts, found = parse(text)
    except SystemExit:                  # alternatives that open or close a block: [[if (a) { || if (b) {]]
        parts, found = parse(text, False)
    names = [n for n, c in found.items() if c.tie == n]
    total = math.prod(found[n].n for n in names)
    if total <= limit:
        picks = itertools.product(*[range(found[n].n) for n in names])
    else:
        rng, seen = random.Random(1), {tuple(0 for _ in names)}
        while len(seen) < limit:
            seen.add(tuple(rng.randrange(found[n].n) for n in names))
        picks = sorted(seen)
    out = []
    for p in picks:
        pick, used = dict(zip(names, p)), set()
        out.append((pick, used, tryplus.flags_out(drop_unused(render(parts, found, pick, used)))))
    return out, total, parts, found


def label(found, name, k, width=24):
    c = found[name]
    if c.alts is None:
        got = permutation(range(1, len(c.items) + 1), k)
        return "order " + "".join(map(str, got))
    s = " ".join(render(c.alts[k], found, collections.defaultdict(int), set()).split())
    s = s.replace(tryplus.OR, "||")
    return "''" if not s else s if len(s) <= width else s[:width - 2] + ".."


# ---- compile and score (forked workers) ----
CTX = {}


def context(where, sym):
    import match
    image, addr, main = match.locate(where)
    CTX.update(where=where, sym=sym, image=image, addr=addr, size=len(match.game_words(image, addr, main)), seen={})


def measure(obj_path):
    """(words, aligned, code key, code, relocs, thumb) of the object"""
    import aligned
    import match
    obj = match.Object(obj_path)
    code, rel, th = obj.body(obj.function(CTX["sym"]))
    key = hash((bytes(code), th, tuple((o, k, s.get("name"), s.get("value")) for o, (k, s) in sorted(rel.items()))))
    got = CTX["seen"].get(key)
    if got is None:
        df = match.compare(CTX["image"], CTX["addr"], code, rel, obj)
        words = sum(x[1] == "diff" for x in df) + abs(len(code) // 4 - CTX["size"])
        al = aligned.distance(CTX["where"], aligned.linked(CTX["image"], CTX["addr"], code, rel, th)[0], th, rel)
        got = CTX["seen"][key] = (words, al if al >= 0 else words)
    return got + (key, code, rel, th)


def batch(job):
    """[(index, text)] of one flag set -> [(index, words, aligned, code key, error)]"""
    import ccbatch
    import config
    flags, items = job
    out = []
    with tempfile.TemporaryDirectory(dir=str(CTX["tmp"])) as td:
        want = []
        for n, text in items:
            p = os.path.join(td, "v%d.cpp" % n)
            Path(p).write_text(text, encoding="utf-8", newline="\n")
            want.append((p, n))
        todo = list(want)
        while todo:
            logs = ccbatch.start([p for p, _ in todo], flags, td, config.VERSION)
            for (p, n), log in zip(todo, logs):
                o = p[:-4] + ".o"
                if not os.path.exists(o):
                    m = re.search(r"(?:Error|Fatal error):\s*(.*)", log)
                    out.append((n, None, None, None, m.group(1).strip() if m else log.strip()[-200:] or "no object"))
                    continue
                try:
                    out.append((n,) + measure(o)[:3] + (None,))
                except BaseException as e:      # noqa: symbol not in the object, a reloc the judge cannot read
                    out.append((n, None, None, None, "%s: %s (is the '//!' symbol right?)" % (type(e).__name__, str(e)[:100])))
            todo = todo[len(logs):]
    return out


def run(versions, where, sym, workers):
    import config
    import multiprocessing
    context(where, sym)
    import aligned
    CTX["tmp"] = G6 / "tmp"
    CTX["tmp"].mkdir(parents=True, exist_ok=True)
    first = {}
    for pick, used, text in versions:
        first.setdefault(text, len(first))
    groups = collections.defaultdict(list)
    for text, n in first.items():
        groups[flags_of(text)].append((n, text))
    jobs = [(f, g[i:i + CHUNK]) for f, g in groups.items() for i in range(0, len(g), CHUNK)]
    aligned.game_lines(where, False)        # parsed once, before the fork
    if len(jobs) <= 1 or workers <= 1:
        results = [batch(j) for j in jobs]
    else:
        with ProcessPoolExecutor(min(workers, len(jobs)), mp_context=multiprocessing.get_context("fork")) as pool:
            results = list(pool.map(batch, jobs))
    res = {r[0]: r[1:] for part in results for r in part}
    return {text: res[n] for text, n in first.items()}


def flags_of(text):
    import config
    ov = re.search(r"^//@overlay: (\S+)$", text, re.M)
    if ov:
        return "-I %s %s" % (ov.group(1), flags_of(text.replace(ov.group(0), "")))
    m = re.search(r"^//@flags:\s*(\S+)\s*$", text, re.M)
    if not m or m.group(1) == "default":
        return config.DEFAULT_FLAGS
    if m.group(1) in config.NOT_IN_GAME:
        sys.exit("tryall: the game was not built with %s (IDIOMS.md g6t7757)" % m.group(1))
    if m.group(1) not in config.FLAGSETS:
        sys.exit("tryall: unknown flag set '%s' (%s)" % (m.group(1), " ".join(config.FLAGSETS)))
    return config.FLAGSETS[m.group(1)]


def score(words, al):
    return (words != 0, al, words)


# ---- report ----
def diff_lines(text, limit=3):
    import aligned
    import ccbatch
    import config
    with tempfile.TemporaryDirectory(dir=str(CTX["tmp"])) as td:
        p = os.path.join(td, "d.cpp")
        Path(p).write_text(text, encoding="utf-8", newline="\n")
        ccbatch.start([p], flags_of(text), td, config.VERSION)
        _, _, _, code, rel, th = measure(p[:-4] + ".o")
    addr, game = aligned.game_lines(CTX["where"], th)
    mine = aligned.our_lines(CTX["image"], addr, aligned.linked(CTX["image"], CTX["addr"], code, rel, th)[0], rel, th, game)[1]
    g, m = [str(x) for x in game], [str(x) for x in mine]
    out = []
    for tag, a, b, c, d in difflib.SequenceMatcher(None, g, m, autojunk=False).get_opcodes():
        if tag != "equal":
            out.append(" game{%s} ours{%s}" % ("; ".join(g[a:b][:3])[:60], "; ".join(m[c:d][:3])[:60]))
        if len(out) == limit:
            break
    return out


def allowed(where, text):
    """hand_judge's flag sets of the row, without its 'skipped' lines"""
    import hand_judge as hj
    with contextlib.redirect_stdout(io.StringIO()):
        return hj.allowed_sets(where, text)


def choose_flags(versions, where, sym, workers):
    """versions with no //@flags line: the flag set under which a spread of them comes closest is added to all"""
    import hand_judge as hj
    if any(re.search(r"^//@flags:", t, re.M) for _, _, t in versions):
        return versions, ""
    sets = allowed(where, versions[0][2])
    if len(sets) < 2:
        return versions, ""
    some = versions[::max(1, len(versions) // 16)][:16]
    probe = [(p, u, hj.with_flags(t, n)) for n in sets for p, u, t in some]
    res = run(probe, where, sym, workers)
    best = {}
    for n in sets:
        got = [score(*res[hj.with_flags(t, n)][:2]) for _, _, t in some if not res[hj.with_flags(t, n)][3]]
        best[n] = (min(got, default=(True, 1 << 30, 0)), sorted(got)[:4])
    pick = min(sets, key=lambda n: best[n])     # equal: the first set (as written)
    if not pick or best[pick] == best[sets[0]]:
        return versions, ""
    return [(p, u, hj.with_flags(t, pick)) for p, u, t in versions], pick


def confirm(where, sym, texts):
    """real judge of the best, every allowed flag set -> [(status, words, flag set, text)] in the order of texts"""
    import bestof
    import hand_judge as hj
    items = []
    for n, text in enumerate(texts):
        for f in allowed(where, text):
            items.append((n, f, hj.with_flags(text, f)))
    rows = bestof.judge([(where, sym, t) for _, _, t in items], "tryall")
    out = [None] * len(texts)
    for (n, f, t), g in zip(items, rows):
        if not g:
            continue
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
        k = (g[1] != "match", g[1] in ("hack", "error"), al if isinstance(al, int) and al >= 0 else 1 << 30)
        if out[n] is None or k < out[n][0]:
            out[n] = (k, g[1], g[2], f or "default", t, al)
    return out


def log_tried(where, agent, al, path, note):
    """one entry in the tried index: a variant line (counts 1) and one lessons line with the choices"""
    import hand_judge as hj
    if not re.fullmatch(r"g6\w+", agent or ""):
        return ""
    said = hj.variant_note(where, agent, [al], keys=[hj.file_key(path)])
    f = G6 / "reports" / "lessons" / (agent + ".tsv")
    f.parent.mkdir(parents=True, exist_ok=True)
    with open(f, "a", encoding="utf-8") as fh:
        fh.write("source-idiom\ttryall\t%s of %s\n" % (note[:165], where))
    return said


def report(where, sym, versions, total, found, res, seconds, outdir, agent, fset_used="", extra=(), how={}, notes=(), types=()):
    names = [n for n, c in found.items() if c.tie == n]
    scored, errors, done = [], [], set()
    for pick, used, text in versions:
        words, al, key, err = res[text]
        if text in done:
            continue
        done.add(text)
        if err:
            errors.append((pick, used, err))
        else:
            scored.append((score(words, al), len(text), pick, used, text, key, words, al))
    scored.sort(key=lambda r: r[:2])
    out = ["tryall %s: %d combinations%s, %d distinct texts, %d distinct code, %.1f s (%d/s)" % (
        where, total, " (SAMPLE of %d)" % len(versions) if total > len(versions) else "", len(done),
        len({r[5] for r in scored}), seconds, len(done) / max(seconds, .001)) + (" under flags " + fset_used if fset_used else "")]
    if errors:
        bad = []
        for n in names:
            for k in range(found[n].n):
                e = sum(1 for p, u, _ in errors if n in u and p[n] == k)
                if e and not any(n in r[3] and r[2][n] == k for r in scored):
                    bad.append("%s=%s" % (n, label(found, n, k, 20)))
        out.append("%d fail to compile: %s%s" % (len(errors), errors[0][2][:110], " | every version fails with " + ", ".join(bad[:3]) if bad and scored else ""))
    if not scored:
        return "\n".join(out)[:OUT], None
    cut = scored[max(0, (len(scored) + 9) // 10 - 1)][0]
    top = [r for r in scored if r[0] <= cut]
    matters, same = [], []
    for n in names:
        rows = []
        for k in range(found[n].n):
            mine = [r for r in scored if n in r[3] and r[2][n] == k]
            if mine:
                rows.append((k, sum(1 for r in top if n in r[3] and r[2][n] == k), min(r[7] for r in mine)))
        used = sum(r[1] for r in rows)
        if len({r[2] for r in rows}) < 2 and (not used or max(r[1] for r in rows) < used * .7 or len(rows) < 2):
            same.append(n)
        else:
            rows.sort(key=lambda r: (r[2], -r[1]))
            spread = rows[-1][2] - rows[0][2]
            matters.append((spread, "  %s: %s" % (n, " | ".join("%s %d%% al%d" % (label(found, n, k, 18), round(100 * t / used) if used else 0, a)
                                                             for k, t, a in rows[:4]))))
    if names:
        out.append("choice: share in best tenth (%d), best aligned with it" % len(top))
        out += [t[:150] for _, t in sorted(matters, key=lambda m: -m[0])[:6]]
        if same:
            out.append("  no effect: " + " ".join(same))
    for pick, used, text in extra:          # --forms: not part of the choices' shares
        words, al, key, err = res[text]
        if not err and text not in done:
            done.add(text)
            scored.append((score(words, al), len(text), pick, used, text, key, words, al))
    scored.sort(key=lambda r: r[:2])
    best, codes = [], set()
    for r in scored:
        if r[5] not in codes:
            codes.add(r[5])
            best.append(r)
        if len(best) == 3:
            break
    ov = lambda r: "//@overlay: " in r[4]
    plain = [r[4] for r in best if not ov(r)]
    judged = iter(confirm(where, sym, plain) if plain else [])
    real = [((r[6] != 0, True, r[7]), "needs header change", r[6], "-", r[4], r[7]) if ov(r) else next(judged) for r in best]
    ranked = sorted((x for x in zip(real, best) if x[0]), key=lambda x: (x[0][0], x[1][0]))
    if not ranked:
        return "\n".join(out + ["the real judge gave no result"])[:OUT], None
    (k, status, words, fset, text, al), r = ranked[0]
    outdir.mkdir(parents=True, exist_ok=True)
    path = outdir / (re.sub(r"\W", "_", where) + ".cpp")
    path.write_text(re.sub(r"(?m)^//@overlay: .*\n", "", r[4]), encoding="utf-8", newline="\n")       # as written: the offer picks the flag set itself
    hit = status == "match"
    tail = ["%s (real judge: %s words=%s aligned=%s flags=%s)" % ("MATCHED" if hit else "no match", status, words, al, fset),
            "best: %s\noffer: hand_judge.py %s %s --offer" % (path, where, path)]
    if ov(r):
        chg = []
        for name, target, header, alts in types:
            k = r[2].get(name, 0)
            if k:
                chg.append("%s: '%s' -> '%s' in include/%s" % (target, alts[0][0], alts[k][0], os.path.relpath(header, ROOT / "include")))
                chg.append(tryplus.broken(ROOT, header, alts[k][1], outdir, 4))
        tail = ["words %s aligned %s ONLY WITH A HEADER CHANGE, not offered (best: %s)" % (words, al, path)] + chg
    equal = [x for x, _ in ranked if x[1] == "hack" and str(x[2]) == "0"]
    if equal and not hit:
        import hand_judge as hj
        with contextlib.redirect_stdout(io.StringIO()):
            why = hj.hack_msg(*hj.hack_reasons(equal[0][4]))
        tail.insert(1, "one is byte-equal (flags=%s) but %s" % (equal[0][3], why[:160]))
    pickstr = lambda r: " ".join("%s=%s" % (n, label(found, n, r[2][n], 14)) for n in names if n in r[3])
    for i, (x, r_) in enumerate(ranked):
        out.append("#%d words %d aligned %d: %s" % (i + 1, r_[6], r_[7], (pickstr(r_) + (" forms " + ",".join(how[r_[4]]) if r_[4] in how else ""))[:150]))
        if r_[6]:
            out += diff_lines(r_[4], 2 if i else 3)
    tail = list(notes) + tail
    note = "tryall %d versions: %s al %s; best %s" % (len(done), "MATCH" if hit else "best", al, pickstr(r) or "no choices")
    said = log_tried(where, agent, al if isinstance(al, int) and al >= 0 else None, path, note)
    if said:
        tail.append(said.split(":")[0])
    room = OUT - len("\n".join(tail)) - 1
    return "\n".join(out)[:room].rstrip() + "\n" + "\n".join(tail), path


# ---- --start: the kept draft with the choices we know ----
_TYPES = {"s32": "u32", "u32": "s32", "int": "u32", "uint": "s32", "u8": "u32 || s32", "s8": "s32 || u8", "u16": "u32 || s32",
          "s16": "s32 || u16", "bool": "u32 || s32"}
_DECL = re.compile(r"^([ \t]+)(%s) (\w+)( = [^;\n]+)?;[ \t]*$" % "|".join(_TYPES), re.M)
_CALL = re.compile(r"\b(?!(?:sizeof|if|while|for|switch|return)\b)[A-Za-z_]\w*(?:<[\w:, *]*>)?\s*\(|\)\s*\(")
_STORE = re.compile(r"^([ \t]+)((?:(\w+)(->|\.))?(\w+)) = ([^;\n{}]+);[ \t]*$")


def independent(a, b):
    """two plain stores of one block that may change places: no call, no index or dereference, one base, the written
    names not read by the other"""
    for x, y in ((a, b), (b, a)):
        if x.group(1) != y.group(1) or x.group(3) != y.group(3) or x.group(5) == y.group(5):
            return False
        if _CALL.search(x.group(6)) or "[" in x.group(6) or re.search(r"(?:^|[(=,+\-/|&^!~?:*]\s*)\*\s*[\w(]|\+\+|--", x.group(6)):
            return False
        if re.search(r"\b%s\b" % y.group(5), x.group(6)) or (x.group(3) and re.search(r"\b%s\b" % x.group(3), y.group(5))):
            return False
    return True


def start_orders(text):
    lines, out, i = text.split("\n"), [], 0
    while i < len(lines):
        run = []
        while i + len(run) < len(lines) and len(run) < 5:
            m = _STORE.match(lines[i + len(run)])
            if not m or not all(independent(m, r) for r in run):
                break
            run.append(m)
        if len(run) > 1:
            pad = run[0].group(1)
            out.append(pad + "[[order: " + (" ;;\n" + pad + "    ").join(m.group(0).strip() for m in run) + "]]")
            i += len(run)
        else:
            out.append(lines[i])
            i += 1
    return "\n".join(out)


def start_locals(text):
    """a local used once, in the next statement: with it or without it"""
    n = 0
    for m in list(re.finditer(r"^([ \t]+)((?:const )?[\w:]+(?: ?\*+)?&?) ?\b(\w+) = ([^;\n{}]+);\n(?=([ \t]+[^\n]*;)[ \t]*$)", text, re.M))[::-1]:
        pad, type_, name, value, nxt = m.group(1), m.group(2), m.group(3), m.group(4), m.group(5)
        rest = text[m.end():]
        word = re.compile(r"(?<![\w.>])%s\b" % name)
        if n == 4 or type_ == "return" or type_.endswith("&") or len(word.findall(rest)) != 1 or not word.search(nxt):
            continue
        if re.match(r"\s*(for|while|do)\b", nxt) or re.search(r"(&\s*|\+\+|--)%s\b|\b%s\s*(\+\+|--|[-+|&^]?=(?!=))" % (name, name), nxt):
            continue
        if _CALL.search(nxt) and (_CALL.search(value) or re.search(r"->|\[|\*|\.", value)):
            continue        # moving a read or a call past a call changes what the function does
        n += 1
        v = value if re.fullmatch(r"[\w>.\-]+", value) or re.fullmatch(r"[\w:>.\-]+\([^()]*\)", value) else "(%s)" % value
        new = word.sub("[[v%d: %s || %s]]" % (n, name, v), nxt, count=1)
        text = text[:m.start()] + "[[v%d: %s%s %s = %s;\n || ]]" % (n, pad, type_, name, value) + new + rest[len(nxt):]
    return text


def start_returns(text):
    """'if (c) return A; return B;' or one ternary; a void function's last if block or an early return"""
    def tern(m):
        pad, cond, a, b = m.group(1), m.group(2), m.group(3), m.group(4)
        return "%s[[ret: if (%s) %s\n%sreturn %s;\n || return (%s) ? %s : %s;\n]]" % (
            pad, cond, "return %s;" % a, pad, b, cond, a, b)
    text = re.sub(r"^([ \t]+)if \((.+)\)(?: \{\n[ \t]+| |\n[ \t]+)return ([^;\n]+);(?:\n\1\})?\n\1return ([^;\n]+);\n", tern, text, flags=re.M)
    m = re.search(r"^void [^\n]*\{\n(?:.*\n)*?(([ \t]+)if \((.+)\) \{\n((?:\2[ \t]+[^\n]*\n)+)\2\}\n)\}", text, re.M)
    if m:
        pad, cond, body = m.group(2), m.group(3), m.group(4)
        neg = cond[1:] if re.fullmatch(r"![\w>.\-]+", cond) else "!%s" % cond if re.fullmatch(r"[\w>.\-]+", cond) else "!(%s)" % cond
        flat = "".join(l[len(pad):] + "\n" if l.startswith(pad + pad) else l + "\n" for l in body.rstrip("\n").split("\n"))
        text = text[:m.start(1)] + "[[early: %s || %sif (%s) return;\n%s]]" % (m.group(1).rstrip("\n"), pad, neg, flat.rstrip("\n")) + "\n" + text[m.end(1):]
    return text


def start(text):
    text = start_returns(start_orders(start_locals(text)))
    return _DECL.sub(lambda m: "%s[[%s || %s]] %s%s;" % (m.group(1), m.group(2), _TYPES[m.group(2)], m.group(3), m.group(4) or ""), text)


def prepare(where, text, outdir):
    """the lines at the head of the file -> (versions, total, parts, found, types, notes)"""
    text, types = tryplus.type_choices(text, ROOT, outdir / "ov")
    text, sets = tryplus.flags_in(text)
    text, notes = tryplus.rules(text)
    versions, total, parts, found = expand(text, LIMIT)
    if sets:
        bare = re.sub(tryplus.FLAG + r"[^\n]*\n", "", versions[0][2])
        ok = {"default"} | {s for s in allowed(where, re.sub(r"(?m)^//@flags:[^\n]*\n", "", bare)) if s}
        if set(sets) - ok:
            sys.exit("tryall: hand_judge.py does not allow flags %s here (%s)" % (" ".join(sorted(set(sets) - ok)), " ".join(sorted(ok))))
    for name, target, header, alts in types:
        c = Choice(name, alts=[[label_] for label_, _ in alts])
        c.tie, found[name] = name, c
        versions = [(dict(p, **{name: k}), u | {name}, t if ov is None else "//@overlay: %s\n%s" % (ov, t))
                    for p, u, t in versions for k, (_, ov) in enumerate(alts)]
        total *= len(alts)
    if len(versions) > LIMIT:
        versions = versions[::len(versions) // LIMIT + 1]
    return versions, total, parts, found, types, notes


def marked_root(parts, found, pick, used, text):
    """(text, spans of the agent's choices) of one version"""
    marked = tryplus.flags_out(drop_unused(render(parts, found, pick, set(), True)))
    plain, spans = tryplus.strip_marks(marked)
    head = text[:len(text) - len(plain)] if text.endswith(plain) else None
    if head is None:
        return plain, spans
    return text, [(a + len(head), b + len(head)) for a, b in spans] + ([(0, len(head))] if head else [])


def main(argv=None):
    argv = sys.argv[1:] if argv is None else list(argv)
    want_forms, limit = "--forms" in argv, 3000
    argv = [a for a in argv if a != "--forms"]
    if "--limit" in argv:
        i = argv.index("--limit")
        limit = int(argv[i + 1])
        del argv[i:i + 2]
    if len(argv) != 2 or "-h" in argv or "--help" in argv:
        print(__doc__)
        return 2
    t0 = time.time()
    if argv[1] not in ("-", "--start"):
        argv = [argv[0], os.path.abspath(argv[1])]
    os.chdir(ROOT)
    import hand_judge as hj
    where, src = hj.canon(argv[0]), argv[1]
    agent = os.environ.get("G6_AGENT", "")
    if src == "--start":
        import bestof
        old = bestof.get(where)
        if not old:
            sys.exit("tryall: %s has no kept draft" % where)
        print(start(Path(old["path"]).read_text(encoding="utf-8", errors="replace")))
        return 0
    outdir = G6 / "tmp" / (agent or "tryall") / "tryall"
    outdir.mkdir(parents=True, exist_ok=True)
    if src.endswith(".py"):
        texts, note = tryplus.generate(src, LIMIT)
        versions = [({}, set(), t) for t in dict.fromkeys(texts)]
        total, parts, found, types, notes = len(versions), None, {}, [], [note] if note else []
        gen = {t: ["yield %d" % i] for i, (_, _, t) in enumerate(versions)}
    else:
        text = sys.stdin.read() if src == "-" else Path(src).read_text(encoding="utf-8")
        versions, total, parts, found, types, notes = prepare(where, text, outdir)
        gen = {}
    with tempfile.NamedTemporaryFile("w", suffix=".cpp", dir=str(G6 / "tmp"), encoding="utf-8") as f:
        f.write(versions[0][2])
        f.flush()
        fixed, sym = hj.prep(where, f.name)
    fix = lambda t: t
    if sym == "__sti__":            # a static-init row: the header line is rewritten as hand_judge does
        line = hj.pick_header(versions[0][2], where)
        fix = lambda t: t.replace("//! %s %s" % (line.group(1), line.group(2)), "//! %s __sti__" % line.group(1), 1)
        versions = [(p, u, fix(t)) for p, u, t in versions]
        gen = {fix(t): v for t, v in gen.items()}
    import poolsize
    workers = poolsize.workers(150, cores=min(8, poolsize.free_cores(2)))
    fset = ""
    if not any("//@flags" in t for _, _, t in versions) and not (parts and found and any(tryplus.FLAG in p for p in parts if isinstance(p, str))):
        versions, fset = choose_flags(versions, where, sym, workers)
    res = run(versions, where, sym, workers)
    extra, how = [], dict(gen)
    if want_forms:
        roots, codes = [], set()
        ranked = sorted((v for v in versions if not res[v[2]][3]), key=lambda v: (score(*res[v[2]][:2]), len(v[2])))
        for p, u, t in ranked:
            if res[t][2] in codes or len(roots) == 6:
                continue
            codes.add(res[t][2])
            text, spans = t, []
            if parts is not None:
                text, spans = marked_root(parts, found, p, u, t)
                text = fix(text)
                if text != t:           # a flag set was put in front
                    head = len(t) - len(text)
                    text, spans = (t, [(a + head, b + head) for a, b in spans]) if t.endswith(text) else (t, spans)
            roots.append((p, u, text, spans, res[t]))
        got, n, secs = tryplus.forms(roots, lambda v: run(v, where, sym, workers), score, limit, where, sym)
        got.sort(key=lambda g: (g[0], len(g[3])))
        for s, p, u, t, kinds in got[:40]:
            res[t] = (s[2], s[1], hash(t), None)
        keep = got[:3]
        if keep:
            again = run([(g[1], g[2], g[3]) for g in keep], where, sym, workers)
            res.update(again)
            extra = [(g[1], g[2], g[3]) for g in keep]
            how.update({g[3]: g[4] for g in keep})
        before = min((score(*res[r[2]][:2]) for r in roots if r[2] in res), default=None)
        notes = list(notes) + ["forms: %d tried in %.0f s, aligned %s -> %s" % (n, secs, before[1] if before else "-", got[0][0][1] if got else "-")]
    out, _ = report(where, sym, versions, total, found, res, time.time() - t0, outdir, agent, fset, extra, how, notes, types)
    print(out)
    return 0


if __name__ == "__main__":
    sys.exit(main())
