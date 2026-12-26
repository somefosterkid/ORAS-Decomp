#!/usr/bin/env python3
"""g6t7835: what the matched neighbours, class siblings and callees of a function use and its draft does not.

usage: neighbours.py WHERE [--draft FILE] [--before EPOCH]     (at most 1,500 characters; names and signatures only)
--before hides what was matched after that time (for checks on finished rows). The row's own source is never read.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, datetime, re, subprocess, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
CACHE = Path(f"{_G6_ROOT}/cache/sweep")
LIMIT = 1500
REF = re.compile(r"\bsub_(main|Dll\w+?)_([0-9A-F]{8})\b")
INC = re.compile(r'^#include\s+"([^"]+)"', re.M)
FLAGS = re.compile(r"^//@flags:(.*)$", re.M)
HELPER = re.compile(r"^static\s+(?:__forceinline|inline)\s+([^\n{;=]+?\([^\n{]*\))", re.M)
CALL = re.compile(r"(?:->|\.)\s*([A-Za-z_]\w*)\s*\(")
BORING = {"types.h", "nn/types.h"}
SYM = re.compile(r"\b(?:sub|data)_(?:main|Dll\w+?)_[0-9A-Fa-f]{8}\b")


def where(mod, addr):
    return "0x%08X" % addr if mod in ("main", "code.bin", "static", "") else "%s:0x%08X" % (mod, addr)


def strip(text):
    return re.sub(r"/\*.*?\*/|//(?!@)[^\n]*", "", text, flags=re.S)


def params(s):
    """types only: 'Foo *a, s32 b' -> ['Foo*', 's32']"""
    out, depth, cur = [], 0, ""
    for ch in s + ",":
        depth += (ch in "(<[") - (ch in ")>]")
        if ch == "," and depth <= 0:
            p = cur.strip()
            cur = ""
            if p and p != "void":
                m = re.match(r"^(.*[\s\*&])([A-Za-z_]\w*)$", p)
                out.append(re.sub(r"\s*([\*&])", r"\1", (m.group(1) if m else p).strip()))
        else:
            cur += ch
    return out


def signature(text, name):
    """(return, [param types]) of name's declaration or definition in text"""
    m = re.search(r'^[ \t]*(?:extern\s+"C"\s+)?([A-Za-z_][\w:<> \*&]*?[\s\*&])%s\s*\(([^;{]*)\)\s*(?:;|\{)' % name, text, re.M)
    if not m:
        return None
    return re.sub(r"\s*([\*&])", r"\1", m.group(1).replace('extern "C"', "").strip()), params(m.group(2))


class Place:
    def __init__(self, before=None):
        self.ledger = {r["where"]: r["source"] for r in csv.DictReader(open(ROOT / "config/as-rev2/matched.csv"))}
        self.order, self.pos = collections.defaultdict(list), {}
        # order by the AS address; the name of a row is its OR address (column "main")
        names = {}
        for r in csv.DictReader(open(ROOT / "config/as-rev2/functions.csv")):
            if r["main"]:
                a, w = int(r["start"], 16), where(r["module"], int(r["main"], 16))
                self.order[r["module"]].append((a, w))
                names[r["module"], a] = w
        for m, v in self.order.items():
            v.sort()
            for i, (_, w) in enumerate(v):
                self.pos[w] = (m, i)
        self.cls, self.members = collections.defaultdict(set), collections.defaultdict(set)
        for r in csv.DictReader(open(ROOT / "config/as-rev2/vtables.csv")):
            mod, _, h = r["target"].rpartition(":")
            if h:
                mod = "code.bin" if mod in ("main", "static", "") else mod
                w = names.get((mod, int(h, 16)))
                self.cls[w].add(r["class"])
                self.members[r["class"]].add(w)
        self.cls.pop(None, None)
        if before:
            cut = datetime.datetime.fromtimestamp(before - 3600).isoformat()
            with open(CACHE / "best_history.tsv") as f:
                for line in f:
                    c = line.split("\t")
                    if len(c) > 12 and c[0] >= cut[:19] and c[12].strip() == "0" and c[11] != "0" and c[3] != "match":
                        self.ledger.pop(c[1], None)
        self.cache = {}

    def src(self, w):
        s = self.ledger.get(w)
        if s not in self.cache:
            try:
                self.cache[s] = strip((ROOT / s).read_text(encoding="utf-8", errors="replace")) if s else ""
            except OSError:
                self.cache[s] = ""
        return self.cache[s]

    def near(self, w):
        m, i = self.pos.get(w, (None, 0))
        v = self.order.get(m, [])
        near = [x for _, x in v[max(0, i - 8):i] + v[i + 1:i + 9]]
        sib = sorted(set().union(*[self.members[c] for c in self.cls.get(w, ())]) - {w, None}) if w in self.cls else []
        files = {}
        own = self.ledger.get(w)
        for x in sib[:12] + near:
            s = self.ledger.get(x)
            if s and s != own and s not in files:
                files[s] = self.src(x)
        return files

    def users(self, w, draft):
        """headers included by matched sources that call the same functions or use the same data (rare symbols weigh more)"""
        syms = sorted(set(SYM.findall(draft)))[:60]
        if not syms:
            return []
        run = subprocess.run(["git", "-C", str(ROOT), "grep", "-o", "-I", "-w", "-F"]
                             + [x for y in syms for x in ("-e", y)] + ["--", "src"], capture_output=True, text=True)
        live = set(self.ledger.values()) - {self.ledger.get(w)}
        by = collections.defaultdict(set)
        for line in run.stdout.split("\n"):
            f, _, y = line.partition(":")
            if f in live:
                by[y].add(f)
        have = set(INC.findall(draft))
        score, texts = collections.Counter(), {}
        for y, fs in by.items():
            for f in sorted(fs)[:40]:
                if f not in texts:
                    texts[f] = set(INC.findall((ROOT / f).read_text(encoding="utf-8", errors="replace")))
                for i in texts[f] - have - BORING:
                    score[i] += 1 / len(fs)
        return [i for i, _ in score.most_common(5)]

    def page(self, w, draft):
        draft = strip(draft)
        lines = []
        # callees: the definition in src/ against what the draft declares
        for m, a in dict.fromkeys(REF.findall(draft)):
            x, name = where(m, int(a, 16)), "sub_%s_%s" % (m, a)
            if x == w or x not in self.ledger:
                continue
            real, mine = signature(self.src(x), name), signature(draft, name)
            if real and real != mine:
                lines.append("callee %s is matched as %s(%s)%s" % (
                    name, real[0] + " " + name, ", ".join(real[1]),
                    "; draft: %s(%s)" % (mine[0], ", ".join(mine[1])) if mine else ""))
        files = self.near(w)
        lines = lines[:6]
        shared = self.users(w, draft)
        if shared:
            lines.append("headers of matched sources using the same symbols: " + ", ".join(shared))
        n = len(files)
        if n:
            have = {Path(i).name for i in INC.findall(draft)}
            inc = collections.Counter(i for t in files.values() for i in set(INC.findall(t)) if i not in BORING and Path(i).name not in have)
            for i, k in inc.most_common(5):
                names = []
                p = ROOT / "include" / i
                if p.exists():
                    h = strip(p.read_text(encoding="utf-8", errors="replace"))
                    used = set(re.findall(r"[A-Za-z_]\w*", " ".join(files.values())))
                    names = [x for x in dict.fromkeys(re.findall(r"\b([A-Za-z_]\w*)\s*(?:\(|;|\[)", h))
                             if x in used and not re.match(r"(pad|unk|_pad|if|sizeof|return)", x)]
                lines.append('%d/%d include "%s"%s' % (k, n, i, ": " + " ".join(names[:8]) if names else ""))
            helpers = collections.Counter(" ".join(h.split()) for t in files.values() for h in set(HELPER.findall(t))
                                          if not re.search(r"M2C_|__usat|bitwise", h))
            for h, k in helpers.most_common(5):
                lines.append("helper (%d): %s" % (k, h[:120]))
            flags = collections.Counter(" ".join(sorted(" ".join(FLAGS.findall(t)).split())) for t in files.values())
            mine = " ".join(sorted(" ".join(FLAGS.findall(draft)).split()))
            f, k = flags.most_common(1)[0]
            if f != mine:
                lines.append("flags: %d/%d matched near use [%s], draft [%s]" % (k, n, f, mine))
            calls = collections.Counter(c for t in files.values() for c in set(CALL.findall(t)) if c not in draft)
            if calls:
                lines.append("methods called near: " + " ".join(c for c, _ in calls.most_common(15)))
        out = ""
        for line in lines:
            if len(out) + len(line) < LIMIT:
                out += line + "\n"
        return out


def main(argv):
    if not argv:
        print(__doc__)
        return 2
    opt = lambda k: argv[argv.index(k) + 1] if k in argv else None
    w, before = argv[0], opt("--before")
    path = Path(opt("--draft") or CACHE / "best" / (w + ".cpp"))
    draft = path.read_text(encoding="utf-8", errors="replace") if path.exists() else ""
    sys.stdout.write(Place(float(before) if before else None).page(w, draft))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
