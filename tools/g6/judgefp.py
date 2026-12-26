"""judgefp.py (g6t838): the fingerprint of everything bestof.judge() reads to judge one draft, so a batch job's verdict can be
trusted locally without compiling again when the fingerprints agree (armcc and match.py are deterministic).
fp(text, root) = sha1 of: the draft text; the git blobs of every header its #include lines reach (all of them,
conditionals ignored = a superset); the judge environment (git blobs of tools/*.py, config/** but the ledgers that
judging never reads, project.toml, src/*/removed/*.cpp, the compiler's size). None = cannot be fingerprinted
(a dirty tracked file in the set, a header git does not know, a macro #include, no git): the caller judges.
  judgefp.py fp FILE.cpp [ROOT]     print the fingerprint
"""
import hashlib
import os
import re
import subprocess
import sys
from pathlib import Path

INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*([<"])([^>"\n]+)[>"]', re.M)
MACRO_INC = re.compile(r'^[ \t]*#[ \t]*include[ \t]+[A-Za-z_]', re.M)
# config files the judge never reads (ledgers rewritten by every merge / sweep)
SKIP_NAMES = ("matched.csv", "carry.tsv", "scope.tsv", "scope.key", "scope_summary.txt")
ENV_PATHS = ("tools", "config", "project.toml", "src")
_STATE = {}


def _git(root, *a):
    return subprocess.run(["git", "-C", str(root)] + list(a), capture_output=True, text=True, check=True).stdout


IMPORT = re.compile(r"^[ \t]*(?:import|from)[ \t]+([A-Za-z_]\w*)", re.M)
JUDGE_ROOTS = ("tools/match.py",)     # match.py _table: the compile + compare; bestof.judge itself goes in by its source text (judge_text)
JUDGE_FUNCS = ("judge", "_children", "_judge_children", "rank", "_short", "_words2", "_key")       # bestof.py functions a verdict row depends on


def judge_modules(root, tracked):
    """tools/*.py and tools/g6/*.py reached by static imports from JUDGE_ROOTS (a superset: every import line counts)"""
    # depth 2 (match.py, what it imports, what those import), bestof.py out (judge_text covers its judge): the full static
    # closure is 156 modules through lazy imports in other commands, so ANY tool merge would void every verdict. A deeper
    # module that changes a verdict is caught by the VERDICT_CHECK sample (the dir's verdicts are then dropped)
    seen, todo = set(), [(p, 0) for p in JUDGE_ROOTS]
    while todo:
        p, depth = todo.pop()
        if p in seen or p not in tracked or p == "tools/g6/bestof.py":
            continue
        seen.add(p)
        if depth >= 2:
            continue
        try:
            text = (Path(root) / p).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        for name in IMPORT.findall(text):
            for c in ("tools/%s.py" % name, "tools/g6/%s.py" % name):
                if c in tracked and c not in seen:
                    todo.append((c, depth + 1))
    return seen


def judge_text(root):
    """the source of bestof.judge and the helpers it calls (bestof.py changes daily; only these lines make a verdict)"""
    try:
        src = (Path(root) / "tools" / "g6" / "bestof.py").read_text(encoding="utf-8")
    except OSError:
        return None
    out = []
    for name in JUDGE_FUNCS:
        m = re.search(r"^def %s\(.*?(?=^\S)" % name, src, re.M | re.S)
        if not m:
            return None
        out.append(m.group(0))
    return "".join(out)


def _env_file(p, mods=None, modtext=""):
    if p.startswith("tools/"):
        return p in mods if mods is not None else p.endswith(".py")
    if p.startswith("src/"):
        return "/removed/" in p and p.endswith(".cpp")
    if p.startswith("config/g6/"):     # drafter metadata: only the files a judge module names
        return mods is None or p.rsplit("/", 1)[-1] in modtext
    if p.startswith("config/"):
        return p.rsplit("/", 1)[-1] not in SKIP_NAMES
    return p == "project.toml"


def cc_id(root):
    """the compiler set + default flags + armcc.exe size; None without a compiler (nothing to vouch for)"""
    sys.path.insert(0, str(Path(root) / "tools"))
    try:
        import config
        exe, _ = config.compiler(config.DEFAULT_CC)
        cc = "cc %s %s %d" % (config.DEFAULT_CC, config.DEFAULT_FLAGS, Path(exe).stat().st_size)
    except Exception:
        return None
    try:    # the aligned distance is capstone's disassembly: without it match.disasm returns {} and every aligned is 0
        import capstone
    except ImportError:     # (12-18: a batch job's system python3 had none; verdict aligned 0 vs local 9, caught by the sample)
        return None
    return cc + " capstone %s python %d.%d" % (capstone.__version__, sys.version_info[0], sys.version_info[1])


EPOCH_SECS = 5.0
_HEAD = {}


def head_moved(root, now=None, head_of=None):
    """g6t998: True when HEAD of ROOT differs from the one state(root) was computed at (throttled to EPOCH_SECS)"""
    import time
    t = time.time() if now is None else now
    last = _HEAD.get(root)
    if last is not None and t - last[1] < EPOCH_SECS:
        return False
    try:
        h = (head_of or (lambda: _git(root, "rev-parse", "HEAD").strip()))()
    except (OSError, subprocess.CalledProcessError):
        return False
    _HEAD[root] = (h, t)
    return last is not None and last[0] != h


def state(root):
    """(env digest or None, {include path: blob}, dirty include paths) of ROOT, computed once per process"""
    root = str(Path(root).resolve())
    # g6t998: computed once per process, but a lander/redraft lives for hours across merges: the blobs are re-read when HEAD moved
    # (checked at most every EPOCH_SECS; tests set _HEAD to a stub)
    if root in _STATE and not head_moved(root):
        return _STATE[root]
    try:
        ls = _git(root, "ls-files", "-s", "--", "include", *ENV_PATHS)
        dirty = set(_git(root, "diff", "--name-only", "HEAD", "--", "include", *ENV_PATHS).split())
    except (OSError, subprocess.CalledProcessError):
        _STATE[root] = (None, {}, set())
        return _STATE[root]
    inc, env, blobs = {}, [], {}
    for ln in ls.splitlines():
        meta, path = ln.split("\t", 1)
        blobs[path] = meta.split()[1]
    mods = judge_modules(root, blobs)
    modtext = "".join((Path(root) / m).read_text(encoding="utf-8", errors="replace") for m in sorted(mods))
    for path, blob in blobs.items():
        if path.startswith("include/"):
            inc[path[len("include/"):]] = blob
        elif _env_file(path, mods, modtext):
            env.append(path + " " + blob)
    h = hashlib.sha1("\n".join(sorted(env)).encode())
    cc = cc_id(root)
    jt = judge_text(root)
    cc = None if jt is None or cc is None else cc + "\0" + jt
    env_ok = cc is not None and not any(_env_file(p, mods, modtext) for p in dirty)
    h.update((cc or "").encode())
    _STATE[root] = (h.hexdigest() if env_ok else None, inc,
                    {p[len("include/"):] for p in dirty if p.startswith("include/")})
    return _STATE[root]


def _closure(text, root, inc, dirty):
    """sorted [(header, blob)] reached from TEXT, or None"""
    out, todo, seen = {}, [(text, "")], set()
    while todo:
        body, cur = todo.pop()
        if MACRO_INC.search(body):
            return None
        for kind, name in INCLUDE.findall(body):
            name = os.path.normpath(name.strip())
            cands = ([os.path.normpath(os.path.join(os.path.dirname(cur), name))] if cur and kind == '"' else []) + [name]
            hit = next((c for c in cands if c in inc), None)
            if hit is None:
                if any((Path(root) / "include" / c).exists() for c in cands):
                    return None             # a header git does not track
                out["<sys>/" + name] = "sys"    # the compiler's own header (part of the cc identity)
                continue
            if hit in dirty:
                return None
            if hit in seen:
                continue
            seen.add(hit)
            out[hit] = inc[hit]
            try:
                todo.append(((Path(root) / "include" / hit).read_text(encoding="utf-8", errors="replace"), hit))
            except OSError:
                return None
    return sorted(out.items())


def fp(text, root=None):
    root = root or Path(__file__).resolve().parents[2]
    env, inc, dirty = state(root)
    if env is None:
        return None
    cl = _closure(text, root, inc, dirty)
    if cl is None:
        return None
    h = hashlib.sha1(env.encode())
    h.update(b"\0" + text.encode("utf-8"))
    for k, v in cl:
        h.update(("\0%s %s" % (k, v)).encode())
    return h.hexdigest()[:20]


if __name__ == "__main__":
    if sys.argv[1:2] == ["fp"]:
        print(fp(Path(sys.argv[2]).read_text(encoding="utf-8"), sys.argv[3] if len(sys.argv) > 3 else None))
    else:
        print(__doc__)
