#!/usr/bin/env python3
"""g6t2793: stored drafts that compile to the game's code and are not the kept match (the honesty check marks their
form) -> the same code in a form that passes it.

  find OUT.json [--since HOURS|--new]  drafts of open game / lib-nw functions that reached 0 words (or aligned 0 with at
                  most 3 words) by the records (hand_attempts.tsv, run folders' rows.jsonl, refused offers, kept drafts),
                  judged again: [{where, sym, text, reasons, words, aligned}]
  run ITEMS.json OUTDIR   clean-ups, every one compiled before the next: unused helpers / locals / typedefs /
                  declarations, pointer aliases and *_in copies, goto -> structure (gototidy.py and formclean.py
                  rewrites); at most CAP compiles per function. OUTDIR gets rows.jsonl and <where>.cpp
  offer OUTDIR    wordsearch.py offer (structsearch.py's judging and every guard)
The working files of a compile are in /dev/shm.
"""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t2873
import argparse
import collections
import glob
import hashlib
import json
import os
import re
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import bestof  # noqa: E402

G6 = bestof.G6
TMP = G6 / "tmp"
STATE = G6 / "cache" / "equalfix"
PER_ROW = 40        # files judged per function, newest first
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)


def version():
    return hashlib.sha1(Path(__file__).read_bytes()).hexdigest()[:8]


def open_rows():
    import csv
    scope = {r["where"]: r["class"] for r in csv.DictReader(open(HERE.parents[1] / "config" / "scope.tsv"), delimiter="\t")}
    return {w: r for w, r in bestof.table().items() if r["status"] != "match" and scope.get(w) in WORK_CLASSES}


def near(words, aligned):
    return words == 0 or (aligned == 0 and words <= 3)


def num(s):
    return int(s) if str(s).isdigit() else None


def recorded(rows):
    """{where: {folders that hold drafts of it}} by the records"""
    out = collections.defaultdict(set)
    hand = bestof.DIR / "hand_attempts.tsv"
    for line in hand.read_text(encoding="utf-8", errors="replace").splitlines():
        p = line.split("\t")
        if len(p) >= 7 and p[0] in rows and p[5] != "1" and num(p[3]) is not None and near(num(p[3]), num(p[4])):
            out[p[0]].add(str(TMP / p[1]))
    for line in (bestof.DIR / "best_refused.tsv").read_text(encoding="utf-8", errors="replace").splitlines():
        p = line.split("\t")
        if len(p) >= 7 and p[1] in rows and p[4] == "0":
            f = bestof.DIR / "refused_txt" / (p[5] + ".cpp")
            if f.is_file():
                out[p[1]].add(str(f))
    for w, r in rows.items():
        if num(r["diffs"]) is not None and near(num(r["diffs"]), num(r.get("aligned"))):
            out[w].add(r["path"])
    return out


def walk(top, ext):
    for d, dirs, files in os.walk(top):
        dirs[:] = [x for x in dirs if x not in ("__pycache__", ".git") and not x.startswith("wt-")]
        for f in files:
            if f.endswith(ext):
                yield os.path.join(d, f)


def run_rows(rows, out, since):
    """rows.jsonl of the searches: an end of 0..3 is a draft at aligned 0 with that many words, its file beside it"""
    for f in walk(TMP, "rows.jsonl"):
        if os.path.getmtime(f) < since:
            continue
        for line in open(f, errors="replace"):
            if not re.search(r'"end": [0-3]\b', line):
                continue
            r = json.loads(line)
            if r["where"] in rows:
                out[r["where"]].add(os.path.dirname(f))


def drafts(found, rows):
    """{where: [(mtime, symbol, text)]} from the folders of FOUND: files named after the row or marked with it"""
    want = collections.defaultdict(set)      # folder -> rows looked for there
    single = collections.defaultdict(set)
    for w, places in found.items():
        for p in places:
            (single if p.endswith(".cpp") else want)[p].add(w)
    out = collections.defaultdict(dict)

    def take(path, ws):
        try:
            text = Path(path).read_text(encoding="utf-8", errors="replace")
        except OSError:
            return
        for w, sym in MARK.findall(text):
            if w in ws:
                key = hashlib.sha1(re.sub(r"\s+", " ", text).encode()).hexdigest()
                out[w].setdefault(key, (os.path.getmtime(path), sym, text))
    for path, ws in single.items():
        take(path, ws)
    for folder, ws in want.items():
        for path in walk(folder, ".cpp"):
            take(path, ws)
    return {w: sorted(v.values(), reverse=True) for w, v in out.items()}


def judge(items, jobs):
    import gototidy
    return gototidy.judge_all(items, jobs)


def why(text):
    import hand_judge
    return hand_judge.hack_reasons(text)[0]


def find(a):
    t0 = time.time()
    rows = open_rows()
    found = recorded(rows)
    run_rows(rows, found, 0)
    for w in rows:       # landing agents name their files freely: every folder an attempt at 0 came from is searched
        pass
    files = drafts(found, rows)
    print("recorded rows %d, with a stored draft %d, drafts %d, %.0f s" % (
        len(found), len(files), sum(map(len, files.values())), time.time() - t0), flush=True)
    items = [(w, s, t) for w, v in files.items() for _, s, t in v[:PER_ROW]]
    got = collections.defaultdict(list)
    for (w, s, t), v in zip(items, judge(items, a.jobs)):
        if v and v[0] != "error" and v[0] != "nocompile" and v[2] >= 0 and near(v[1], v[2]):
            got[w].append((v[1], v[2], {"match": 0, "hack": 1}.get(v[0], 2), len(t), s, t, v[0]))
    best = {w: sorted(v)[0] for w, v in got.items()}
    with ThreadPoolExecutor(a.jobs) as ex:
        hacks = [w for w, b in best.items() if b[6] == "hack"]
        reasons = dict(zip(hacks, ex.map(lambda w: why(best[w][5]), hacks)))
    res = [dict(where=w, words=b[0], aligned=b[1], status=b[6], sym=b[4], text=b[5], reasons=reasons.get(w, [])) for w, b in best.items()]
    Path(a.out).write_text(json.dumps(res))
    c = collections.Counter("%d words: %s" % (min(r["words"], 1), "+".join(r["reasons"]) or r["status"]) for r in res)
    print("rows %d, %.0f s" % (len(res), time.time() - t0))
    for k, n in c.most_common():
        print(n, k)


# ---------------------------------------------------------------- clean-ups
CAP = 40            # compiled texts per function
NAME = r"[A-Za-z_]\w*"
ONCE = (     # a whole line that only declares its group 1
    re.compile(r'^[ \t]*typedef\b[^;{}\n]*?\b(\w+)(?:\[\d*\])?;[ \t]*(?://.*)?$'),
    re.compile(r'^[ \t]*(?:extern[ \t]+(?:"C"[ \t]+)?|static[ \t]+)[^;{}()=\n]*?\b(\w+)[ \t]*(?:\[[^\]\n]*\])?[ \t]*(?:\([^{}\n]*\))?;[ \t]*(?://.*)?$'),
    re.compile(r'^[ \t]+(?:const[ \t]+|volatile[ \t]+)?(?:unsigned[ \t]+|signed[ \t]+)?(?!return\b|goto\b|delete\b|else\b)[A-Za-z_][\w:]*(?:[ \t]*\*+[ \t]*|[ \t]+)(\w+)(?:\[\d+\])?;[ \t]*(?://.*)?$'),
    re.compile(r'^[ \t]*(?:struct|class|union)[ \t]+(\w+);[ \t]*$'),
)


def uses(text, name):
    return len(re.findall(r"\b%s\b" % re.escape(name), text))


def drop_helpers(text):
    """static / inline functions of the draft that nothing names: the whole definition"""
    for m in reversed(list(re.finditer(r"^(?:static|inline|__inline|__forceinline)\b[^;{}=\n]*?\b(\w+)\([^;{}\n]*\)[ \t]*(?:const[ \t]*)?\{", text, re.M))):
        if uses(text, m.group(1)) != 1:
            continue
        depth, k = 0, m.end() - 1
        while k < len(text):
            depth += {"{": 1, "}": -1}.get(text[k], 0)
            k += 1
            if not depth:
                break
        text = text[:m.start()] + text[k:].lstrip("\n")
    return text


def unused_lines(text, log=""):
    """[(line number, name)] of the declarations that are the only use of their name, and of the plain stores into a local
    the compiler says is set and never read"""
    lines = text.split("\n")
    out = []
    for i, line in enumerate(lines):
        for rx in ONCE:
            m = rx.match(line)
            if m and uses(text, m.group(1)) == 1:
                out.append((i, m.group(1)))
                break
    for name in dict.fromkeys(re.findall(r'#550-D[^\n]*?"(\w+)"', log)):
        hit = [i for i, line in enumerate(lines) if re.search(r"\b%s\b" % name, line)]
        pure = r"^[ \t]+(?:[A-Za-z_][\w ]*?[ *]+)?%s(?:[ \t]*=(?!=)(?![^;]*\b(?!M2C_)\w+\()[^;{}]*)?;[ \t]*$" % name
        if hit and all(re.match(pure, lines[i]) for i in hit):
            out += [(i, name) for i in hit]
    return out


def without(text, nums):
    nums = set(nums)
    return "\n".join(line for i, line in enumerate(text.split("\n")) if i not in nums)


def unused_forms(text, log):
    """candidates, the widest first: all leftovers at once, then one at a time"""
    import formclean
    import gototidy
    base = drop_helpers(gototidy.strip_helpers(text))
    t = formclean.drop_unused(base, log)
    t = without(t, [i for i, _ in unused_lines(t, log)])
    for _ in range(3):
        t = drop_helpers(without(t, [i for i, _ in unused_lines(t)]))
    yield t
    yield base
    for i, _ in unused_lines(text, log):
        yield without(text, [i])


def atom(expr):
    return re.fullmatch(r"[\w.]+(?:->[\w.]+|\[[\w ]+\])*|M2C_FIELD\([^;]*\)", expr) is not None


def alias_forms(text):
    """one alias or copy resolved per candidate: 'T *p = &E; .. *p' -> E, 'T a = b;' -> b"""
    decl = re.compile(r"^[ \t]+(?:(?:const[ \t]+)?[A-Za-z_][\w:]*(?:[ \t]+\w+)??[ \t]*\**[ \t]*)?(\w+)[ \t]*=[ \t]*(&)?([^=;\n][^;\n]*);[ \t]*$", re.M)
    for m in list(decl.finditer(text)):
        name, amp, expr = m.group(1), m.group(2), m.group(3).strip()
        rest = text[:m.start()] + text[m.end() + 1:]
        own = re.compile(r"^[ \t]+(?:const[ \t]+)?[A-Za-z_][\w:]*(?:[ \t]+\w+)??[ \t]*\**[ \t]*\b%s;[ \t]*\n" % name, re.M)
        rest = own.sub("", rest)
        if re.search(r"(?<![\w>.*])%s[ \t]*(?:=(?!=)|\+\+|--|[-+|&^]=)|(?:\+\+|--|(?<!&)&)%s\b" % (name, name), rest):
            continue
        if amp:
            if not uses(rest, name) or uses(rest, name) != len(re.findall(r"\*%s\b" % name, rest)):
                continue
            yield re.sub(r"(?<![\w)\]])\*%s\b" % name, lambda _: expr if atom(expr) else "(%s)" % expr, rest)
        elif re.fullmatch(NAME, expr) and expr not in ("NULL", "true", "false") and not expr[0].isdigit() \
                and not re.search(r"(?<![\w>.*])%s[ \t]*(?:=(?!=)|\+\+|--|[-+|&^]=)" % expr, text[m.end():]):
            yield re.sub(r"(?<![\w>.])%s\b" % name, expr, rest)


FLOW = re.compile(r"^(return\b.*;|break;|continue;|goto \w+;)$")


def tail_of(G, body, label, at, void):
    """the statements a 'goto LABEL' at ancestors AT stands for, up to the first that leaves; None when not expressible"""
    lb = G.find_label(body, label)
    if not lb:
        return None
    b, i, anc = lb
    own = lambda a: [id(x[0]) for x in a if x[0]["kind"] in ("loop", "do", "switch")]
    out = []
    while True:
        for x in b[i + 1:]:
            if isinstance(x, str) and (G.LABEL.match(x) or x.startswith(("case ", "default"))):
                continue
            out.append(x)
            if isinstance(x, str) and FLOW.match(x):
                if x in ("break;", "continue;") and own(anc) != own(at):
                    return None
                return G.clone(out)
        if not anc:
            return G.clone(out + ["return;"]) if void else None
        node, b, i = anc[-1]
        anc = anc[:-1]
        if node["kind"] != "if":
            return None


def unlabel(G, nodes):
    for b, i, a in reversed(list(G.walk(nodes))):
        if G.LABEL.match(b[i]) and not b[i].startswith("default"):
            del b[i]
    return nodes


def prune(G, nodes, live):
    """statements nothing reaches, and labels nothing names"""
    k = 0
    while k < len(nodes):
        x = nodes[k]
        if not isinstance(x, str):
            for _, body in x["arms"]:
                prune(G, body, live)
        elif G.LABEL.match(x) and not x.startswith("default") and x[:-1] not in live:
            del nodes[k]
            continue
        if isinstance(nodes[k], str) and FLOW.match(nodes[k]):
            while k + 1 < len(nodes) and isinstance(nodes[k + 1], str) and not nodes[k + 1].endswith(":"):
                del nodes[k + 1]
        k += 1
    return nodes


def expand(G, body, void, grow=4, only=None):
    """every goto -> a copy of what it jumps to (armcc merges the copies again); False when a goto is left"""
    limit = G.count_stmts(body) * grow + 40
    for _ in range(60):
        todo = []
        for b, i, anc in G.walk(body):
            L = G.goto_target(b[i])
            if L and (only is None or L == only):
                cont = tail_of(G, body, L, anc, void)
                if cont is not None:
                    cont = unlabel(G, cont)
                    nested = any(G.goto_target(q[k]) for q, k, _ in G.walk(cont))
                    todo.append((nested, len(todo), b, i, cont))
        if not todo:
            break
        _, _, b, i, cont = min(todo, key=lambda t: t[:2])
        m = G.IFGOTO.match(b[i])
        if m:
            b[i] = {"kind": "if", "arms": [["if (%s) {" % m.group(1), cont]], "close": "}"}
        else:
            b[i:i + 1] = cont
        live = {G.goto_target(q[k]) for q, k, _ in G.walk(body) if G.goto_target(q[k])}
        prune(G, body, live)
        if G.count_stmts(body) > limit:
            return False
    return not any(G.goto_target(q[k]) and (only is None or G.goto_target(q[k]) == only) for q, k, _ in G.walk(body))


def negate(G, cond, rest):
    """'if (c) goto L; rest' with L where the block ends -> if (!c) { rest }"""
    return {"kind": "if", "arms": [["if (%s) {" % G.neg(cond), rest]], "close": "}"}


def sink(G, body, L, k):
    """the K-th forward 'goto L' inside ifs / switches without a jump: what lies between its if and the label goes into
    every arm of the if (armcc merges the copies), the rest of each block becomes the other way of the test; a goto at
    the end of a switch or loop becomes break / continue. False when the site has another shape"""
    sites = G.gotos_to(body, L)
    lb = G.find_label(body, L)
    if k >= len(sites) or not lb:
        return False
    b, i, anc = sites[k]
    target, j, lanc = lb
    d = next((n for n, (node, blk, x) in enumerate(anc) if blk is target), None)
    if d is None:
        if lanc and len(anc) >= len(lanc):
            return False
        return arm_copy(G, body, b, i, anc, lb)
    node, _, x = anc[d]
    if x >= j:
        return False
    between = target[x + 1:j]
    inner = anc[d:]
    kinds = [n[0]["kind"] for n in inner]
    if any(q != "if" for q in kinds):
        if between or len([q for q in kinds if q != "if"]) != 1 or not G.IFGOTO.match(b[i]) and not G.GOTO.match(b[i]):
            return False
        b[i] = b[i].replace("goto %s;" % L, "break;")
        return True
    if any(isinstance(q, str) and G.LABEL.match(q) for q in between) or G.count_stmts(between) > 24:
        return False
    # push the statements after each enclosing if (up to the label) into its arms, outermost first
    chain = [(n[0], n[1], n[2]) for n in inner]
    tail = between
    del target[x + 1:j]
    for n, (nd, blk, at) in enumerate(chain):
        if n:
            tail = blk[at + 1:]
            del blk[at + 1:]
        if tail:
            if not any(h.startswith("else {") for h, _ in nd["arms"]):
                nd["arms"].append(["else {", []])
            for _, arm in nd["arms"]:
                if not (arm and isinstance(arm[-1], str) and FLOW.match(arm[-1]) and arm[-1] != "goto %s;" % L):
                    arm.extend(G.clone(tail))
    m = G.IFGOTO.match(b[i])
    if m:
        rest = b[i + 1:]
        b[i:] = [negate(G, m.group(1), rest)] if rest else []
    elif G.GOTO.match(b[i]):
        del b[i:]
    else:
        return False
    return True


def arm_copy(G, body, b, i, anc, lb):
    """goto into another arm of an enclosing if: that arm's statements from the label on take its place (the goto's blocks
    end with the if, so both ways meet behind it)"""
    target, j, lanc = lb
    if not lanc:
        return False
    node = lanc[-1][0]
    d = next((n for n, a in enumerate(anc) if a[0] is node), None)
    if d is None or node["kind"] != "if":
        return False
    if any(a[0]["kind"] != "if" or a[2] != len(a[1]) - 1 for a in anc[d + 1:]):
        return False
    copy = unlabel(G, G.clone(target[j + 1:]))
    m = G.IFGOTO.match(b[i])
    if m:
        rest = b[i + 1:]
        b[i:] = [{"kind": "if", "arms": [["if (%s) {" % m.group(1), copy]] + ([["else {", rest]] if rest else []), "close": "}"}]
    elif G.GOTO.match(b[i]):
        b[i:] = copy
    else:
        return False
    return True


WHILE = re.compile(r"goto (\w+);\n([ \t]*)do \{\n((?:(?!\n\2\}).)*?)\n[ \t]*\1:;?\n\2\} while \((.*)\);", re.S)
COMMENT = re.compile(r"[ \t]*/\*(?:(?!\*/).)*\*/", re.S)


def plain(text):
    """comments after a '{' or a statement make gototidy.py's parser join lines; 'goto check; do { .. check: } while (c)' is
    a while loop"""
    return WHILE.sub(lambda m: "while (%s) {\n%s\n%s}" % (m.group(4), m.group(3), m.group(2)), COMMENT.sub("", text))


RETVAR = re.compile(r"^([ \t]*)(\w+) = ([^;\n]+);\n[ \t]*return \2;$", re.M)


def expanded(text):
    """whole-function forms without goto: as stored, and with the backward labels made loops first"""
    import gototidy as G
    if plain(text) != text:
        text = plain(text)
        yield text
    try:
        pre, body, suf, void = G.split_func(text)
    except (ValueError, IndexError):
        return
    for L in sorted({G.goto_target(q[k]) for q, k, _ in G.walk(body) if G.goto_target(q[k])}):
        for k in range(min(4, len(G.gotos_to(body, L)))):
            brow = G.clone(body)
            if sink(G, brow, L, k):
                G.drop_label(brow, L)
                yield G.strip_helpers("\n".join(pre + G.render(brow) + suf))
    bodies = [G.clone(body)]
    for form in ("for", "while", "do"):
        brow, n = G.clone(body), 0
        for L in sorted({G.goto_target(q[k]) for q, k, _ in G.walk(brow) if G.goto_target(q[k])}):
            n += bool(G.rw_loop(brow, L, form))
        if n:
            bodies.append(brow)
    labels = sorted({G.goto_target(q[k]) for q, k, _ in G.walk(body) if G.goto_target(q[k])})
    if len(labels) > 1:     # one label at a time: a step that stays equal, the next one from there
        for L in labels:
            brow = G.clone(body)
            if expand(G, brow, void, only=L):
                yield G.strip_helpers("\n".join(pre + G.render(brow) + suf))
    for brow in bodies:
        if expand(G, brow, void):
            t = G.strip_helpers("\n".join(pre + G.render(brow) + suf))
            yield t
            u = RETVAR.sub(r"\1return \3;", t)
            if u != t:
                yield u


class Clean:
    def __init__(self, item, ram):
        import structsearch as SS
        self.SS, self.item, self.ram = SS, item, Path(ram)
        self.j = SS.Judge(item["where"], item["sym"], item["text"], ram)
        self.j.words = True
        self.left, self.seen, self.log, self.steps = CAP, set(), "", []

    def judge(self, texts):
        """[(words, aligned, honest.py reasons, log, text)] of the new texts that compile, within the cap"""
        import honest
        texts = [t for t in dict.fromkeys(texts) if t not in self.seen][:self.left]
        self.seen.update(texts)
        self.left -= len(texts)
        out = []
        for k, (t, res) in enumerate(zip(texts, self.j.many(texts))):
            if res is None:
                continue
            lines = res[0]
            words = lines.words
            aligned = 0 if not words else self.SS.align(self.j.game, list(lines))[0]
            why = []
            if not words:
                p = self.ram / "why.cpp"
                p.write_text(t, encoding="utf-8")
                cfg = self.j.cfg
                why = honest.reasons(p, self.j.logs[k], cfg.DEFAULT_CC, cfg.DEFAULT_FLAGS)
            out.append((words, aligned, why, self.j.logs[k], t))
        return out

    def step(self, kind, forms):
        """adopt the first candidate that is still equal and no more marked; again on the new text"""
        while self.left and self.why:
            for t in forms(self.text, self.log):
                if not self.left:
                    break
                got = self.judge([t])
                if got and got[0][0] == 0 and len(got[0][2]) <= len(self.why):
                    _, _, self.why, self.log, self.text = got[0]
                    self.steps.append(kind)
                    break
            else:
                return

    def gotos(self):
        """one equal step with fewer jumps after the other (gototidy.py, formclean.py and expanded()'s forms); where no
        step is equal, on from the closest ones (formclean.py's beam: the steps between may differ from the game)"""
        import formclean
        import gototidy
        live = [self.text]
        for level in range(8):
            keep, better = [], False
            new = [u for t in live for u in list(expanded(t)) + formclean.rewrites(plain(t)) if u not in self.seen]
            new = sorted(dict.fromkeys(new), key=gototidy.ngotos)
            for k in range(0, min(len(new), 16), 4):
                for words, aligned, why, log, t in self.judge(new[k:k + 4]):
                    n = gototidy.ngotos(t)
                    if not words and n < gototidy.ngotos(self.text) and len(why) <= len(self.why):
                        self.why, self.log, self.text = why, log, t
                        better = True
                    keep.append((aligned + n, words, len(t), t))
                if better or not self.left:
                    break
            if "goto" not in self.why:
                self.steps.append("goto")
                return
            live = [self.text] if better else [x[3] for x in sorted(keep)[:2]]
            if not live or not self.left:
                return

    def run(self):
        first = self.judge([self.item["text"]])
        if not first or first[0][0]:
            return dict(where=self.item["where"], start=first[0][0] if first else -1, end=first[0][0] if first else -1,
                        kept=0, why=[], steps=[], compiles=1, text=None)
        _, _, self.why, self.log, self.text = first[0]
        start = list(self.why)
        n = len(re.findall(r"\bgoto\b", self.text))
        self.step("unused", unused_forms)
        self.step("alias", lambda t, log: alias_forms(t))
        if "goto" in self.why:
            self.gotos()
            self.step("unused", unused_forms)
        return dict(where=self.item["where"], start=0, end=0, kept=0, first=start, why=self.why, steps=self.steps,
                    compiles=CAP - self.left, text=self.text,
                    gotos=[n, len(re.findall(r"\bgoto\b", self.text))])


def one(item):
    import tempfile
    sys.setrecursionlimit(5000)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="equalfix-") as ram:
        try:
            return Clean(item, ram).run()
        except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
            import traceback
            return dict(where=item["where"], error=repr(e) + traceback.format_exc()[-600:])


def run(a):
    from concurrent.futures import ProcessPoolExecutor
    t0 = time.time()
    items = [i for i in json.loads(Path(a.items).read_text()) if i["words"] == 0]
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    tally = collections.Counter()
    with open(out / "rows.jsonl", "w", encoding="utf-8") as f, ProcessPoolExecutor(a.jobs) as ex:
        for r in ex.map(one, items):
            text = r.pop("text", None)
            f.write(json.dumps(r) + "\n")
            f.flush()
            if "error" in r:
                tally["error"] += 1
            elif r["end"]:
                tally["not equal now"] += 1
            elif r["why"]:
                tally["left: " + "+".join(r["why"])] += 1
            else:
                tally["honest: " + ("+".join(dict.fromkeys(r["steps"])) or "as stored")] += 1
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(text, encoding="utf-8")
    print("rows %d, %.0f s" % (len(items), time.time() - t0))
    for k, n in tally.most_common():
        print(n, k)


def offer(a):
    import subprocess
    subprocess.run([sys.executable, str(HERE / "wordsearch.py"), "offer", a.outdir, "--jobs", str(a.jobs)], check=True)


# ---------------------------------------------------------------- the sweep's pass
def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    f = sub.add_parser("find")
    f.add_argument("out")
    f.add_argument("--jobs", type=int, default=12)
    r = sub.add_parser("run")
    r.add_argument("items")
    r.add_argument("outdir")
    r.add_argument("--jobs", type=int, default=8)
    o = sub.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=8)
    a = ap.parse_args()
    {"find": find, "run": run, "offer": offer}[a.cmd](a)


if __name__ == "__main__":
    main()
