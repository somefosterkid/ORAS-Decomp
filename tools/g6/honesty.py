"""honesty guardrails for loop-landed sources (g6t183): what port-ready code must not do.

  python3 -I tools/g6/honesty.py FILE...        # exit 1 and one line per refusal

check_text(text, rel) returns the refusals for one source (empty = clean):
  - a class/struct DEFINITION whose name is already defined in include/ or src/ (another file): one shared header
  - a variadic prototype  f(...)  (typed prototypes only)
  - a prototype of a function that already has a prototype in include/: include that header
  - (g6t257) a header whose function definitions sit under #if/#ifdef of a per-TU macro (X_KEY_TU defined in one
    .cpp: inline in some TUs, out of line in another = two definitions, ODR), and the .cpp that #defines such a key
dup_symbols(sources) uses oracle.dups: a global function defined in more than one matched source of a module.
"""
import hashlib
import os
import pickle
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent
CLASS = re.compile(r"^[ \t]*(?:class|struct)[ \t]+(\w+)[ \t]*(?:final[ \t]*)?(?::[^;{]*)?\{", re.M)
PROTO = re.compile(r"^[ \t]*(?:extern[ \t]+\"C\"[ \t]+)?(?:static[ \t]+)?[\w:<>\*&]+(?:[ \t]+[\w:<>\*&]+)*?[ \t\*&]+(\w+)[ \t]*\(([^()]*)\)[ \t]*;", re.M)
SKIP_FIRST = {"typedef", "using", "return", "delete", "new", "goto", "else", "case", "friend"}


def strip(text):
    text = re.sub(r"/\*.*?\*/", "", text, flags=re.S)
    return re.sub(r"//[^\n]*", "", text)


EXTERN_C = re.compile(r'extern[ \t]+"C"[ \t\r\n]*(?=\{)')


def opened(text):
    """g6t4972: TEXT with the braces of its extern "C" { } blocks blanked: a declaration in one is at file level"""
    out = list(text)
    for m in EXTERN_C.finditer(text):
        depth = 0
        for i in range(m.end(), len(text)):
            depth += (text[i] == "{") - (text[i] == "}")
            if not depth:
                out[m.start():m.end()] = [c if c == "\n" else " " for c in text[m.start():m.end()]]
                out[m.end()] = out[i] = " "
                break
    return "".join(out)


def toplevel(text):
    """the text with everything inside braces blanked (prototypes only count at file/namespace level; class bodies too)."""
    out, depth = [], 0
    for ch in text:
        if ch == "{":
            depth += 1
        if depth == 0 or ch == "\n":
            out.append(ch)
        if ch == "}":
            depth = max(0, depth - 1)
    return "".join(out)


GREP_CACHE = None   # g6t285: a caller that checks many drafts while the tree is unchanged sets a dict here (opt-in memo;
                    # it also holds the one-pass prototype index of proto_headers, so a fresh dict rebuilds it)


_CALLISH = re.compile(r"\b(\w+)[ \t]*\(")
_PTAIL = re.compile(r"\)[ \t]*(const)?[ \t]*$")


def proto_headers(name, skip):
    """tracked include/ files with a line  NAME(...) [const];  -- git grep of that regex per name, or (c on,
    g6t285) one index of every such name built in one pass over the headers (same matches and file order)"""
    c = _cache()
    if c is None or not re.fullmatch(r"\w+", name):
        return git_grep(r"\b%s[ \t]*\([^;{]*\)[ \t]*(const)?[ \t]*;" % re.escape(name), ["include"], skip)
    if "proto index" not in c:
        idx = {}
        for f, t in _texts(c, "include"):
            seen = set()
            for line in t.split("\n"):
                if ";" not in line or "(" not in line:
                    continue
                for m in _CALLISH.finditer(line):
                    rest = line[m.end():]
                    k = min((i for i in (rest.find(";"), rest.find("{")) if i >= 0), default=-1)
                    if k >= 0 and rest[k] == ";" and _PTAIL.search(rest[:k]) and m.group(1) not in seen:
                        seen.add(m.group(1)); idx.setdefault(m.group(1), []).append(f)
        c["proto index"] = idx
    return [f for f in c["proto index"].get(name, ()) if f != skip]


# g6t2050: a match.py check ran up to 247 git greps (~0.4 s each; 107 near misses: 2478 greps, 939 s). One check_text call now builds the
# four indexes after SHARED_AFTER greps and keeps them in RAM for every later process, valid while include/ and src/ are unchanged
# (path, mtime, size of every tracked file). Only inside check_text: no file changes during one call.
SHARED_DIR, SHARED_AFTER = Path("/dev/shm/g6"), 3
INDEXES = ("proto index", "call index", "class index", "cond index")
_shared = None      # inside check_text: {"greps": uncached greps so far, "cache": the indexes or None, "key": the tree's}


def _tree_key():
    h = hashlib.sha1()
    for f in _tracked(["include", "src"]):
        try:
            s = os.stat(ROOT / f)
        except OSError:
            continue
        h.update(("%s %d %d\n" % (f, s.st_mtime_ns, s.st_size)).encode())
    return h.hexdigest()


def _shared_file():
    return SHARED_DIR / ("honesty_%s.pickle" % hashlib.sha1(str(ROOT).encode()).hexdigest()[:12])


def _build(key):
    c = {}
    _shared["cache"] = c
    proto_headers("x", ""), call_files("x"), class_files("x", ""), cond_files("x", "")
    if SHARED_DIR.is_dir():
        try:        # a reader that meets a half written file fails to load it and builds its own
            _shared_file().write_bytes(pickle.dumps((key, {k: c[k] for k in INDEXES}), pickle.HIGHEST_PROTOCOL))
        except OSError:
            pass
    return c


def _cache():
    """the dict the indexes are looked up in: the caller's GREP_CACHE, else (inside check_text) the shared one, else None: git grep"""
    if GREP_CACHE is not None or _shared is None:
        return GREP_CACHE
    if _shared["cache"] is None:
        if _shared["key"] is None:
            _shared["key"] = _tree_key()
            try:
                key, c = pickle.loads(_shared_file().read_bytes())
                if key == _shared["key"]:
                    _shared["cache"] = c
                    return c
            except Exception:       # absent, half written or another format
                pass
        _shared["greps"] += 1
        if _shared["greps"] > SHARED_AFTER:
            return _build(_shared["key"])
    return _shared["cache"]


def git_grep(pattern, paths, skip):
    key = (pattern, tuple(paths))
    if GREP_CACHE is not None and key in GREP_CACHE:
        return [f for f in GREP_CACHE[key] if f != skip]
    r = subprocess.run(["git", "grep", "-lE", "-e", pattern, "--"] + paths, cwd=ROOT, capture_output=True, text=True)
    if GREP_CACHE is not None:
        GREP_CACHE[key] = r.stdout.split()
    return [f for f in r.stdout.split() if f != skip]


_CALLTOK = re.compile(r"\b(\w+)[ \t]*\(")
_CLASSLINE = re.compile(r"^[ \t]*(?:class|struct)[ \t]+(\w+)[ \t]*(?:final[ \t]*)?(?::[^;{]*)?\{")


def _tracked(paths):
    r = subprocess.run(["git", "ls-files", "-z", "--"] + list(paths), cwd=ROOT, capture_output=True, text=True)
    return sorted(set(p for p in r.stdout.split("\0") if p))


def _read(f):
    try:
        return (ROOT / f).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return None


def _texts(cache, d):
    """(with a cache) [(path, text)] of the tracked files under d, read once per cache and shared by the indexes"""
    key = "texts " + d
    if key not in cache:
        out = []
        for f in _tracked([d]):
            t = _read(f)
            if t is not None:
                out.append((f, t))
        cache[key] = out
    return cache[key]


def call_files(name):
    """tracked include/ files with NAME[A-Za-z0-9_]{0,8}[ \\t]*\\( -- one git grep per name, or (c on, g6t293)
    one index of every word that precedes '(' in include/ (built once, 0.6 s) and a regex over the joined words"""
    c = _cache()
    if c is None or not re.fullmatch(r"\w+", name):
        return git_grep(r"%s[A-Za-z0-9_]{0,8}[ \t]*\(" % re.escape(name), ["include"], "")
    if "call index" not in c:
        idx = {}
        for f, t in _texts(c, "include"):
            for w in set(_CALLTOK.findall(t)):
                idx.setdefault(w, []).append(f)
        c["call index"] = (idx, "\n".join(idx) + "\n")
    idx, blob = c["call index"]
    out = set()
    for m in re.finditer(r"%s\w{0,8}\n" % re.escape(name), blob):
        a = blob.rfind("\n", 0, m.start()) + 1
        out.update(idx[blob[a:m.end() - 1]])
    return sorted(out)


def class_files(name, skip):
    """tracked include/ and src/ files defining class/struct NAME { -- git grep per name, or (c on, g6t293) one
    index of every class/struct definition line"""
    c = _cache()
    if c is None or not re.fullmatch(r"\w+", name):
        return git_grep(r"^[ \t]*(class|struct)[ \t]+%s[ \t]*(final[ \t]*)?(:[^;{]*)?\{" % re.escape(name), ["include", "src"], skip)
    if "class index" not in c:
        idx = {}
        for f, t in _texts(c, "include") + _texts(c, "src"):
            seen = set()
            for line in t.split("\n"):
                m = _CLASSLINE.match(line) if ("class" in line or "struct" in line) else None
                if m:
                    for k in {m.group(1)} | ({m.group(1)[:-5]} if m.group(1).endswith("final") and len(m.group(1)) > 5 else set()):
                        if k not in seen:
                            seen.add(k); idx.setdefault(k, []).append(f)
        c["class index"] = idx
    return [f for f in c["class index"].get(name, ()) if f != skip]


_CONDLINE = re.compile(r"^[ \t]*#[ \t]*(?:if|ifdef|ifndef|elif)\b(.*)$", re.M)


def cond_files(mac, skip):
    """tracked include/ and src/ files with an #if/#ifdef/#ifndef/#elif line naming MAC -- git grep per macro, or
    (c on, g6t293) one index of the words on every such line"""
    c = _cache()
    if c is None or not re.fullmatch(r"\w+", mac):
        return git_grep(r"^[ \t]*#[ \t]*(if|ifdef|ifndef|elif)\b.*\b%s\b" % re.escape(mac), ["include", "src"], skip)
    if "cond index" not in c:
        idx = {}
        for f, t in _texts(c, "include") + _texts(c, "src"):
            if "#" not in t:
                continue
            ws = set()
            for m in _CONDLINE.finditer(t):
                ws.update(re.findall(r"\w+", m.group(1)))
            for w in ws:
                idx.setdefault(w, []).append(f)
        c["cond index"] = idx
    return [f for f in c["cond index"].get(mac, ()) if f != skip]


def declaring_headers(name, skip=""):
    """g6t247: the include/ headers (include/proto/ first) with a typed (not (...)) prototype of name, so a worker
    includes one instead of re-declaring the callee."""
    pat = re.compile(r"(?<![A-Za-z0-9])(?:_Z\d+)?%s[A-Za-z0-9_]{0,8}[ \t]*\(([^;{]*)\)[ \t]*(const)?[ \t]*;" % re.escape(name))
    out = []
    for f in call_files(name):
        if f == skip:
            continue
        if GREP_CACHE is not None:      # g6t293: each header stripped once per cache
            st = GREP_CACHE.setdefault("stripped", {})
            if f not in st:
                t = _read(f)
                st[f] = None if t is None else strip(t)
            s = st[f]
        else:
            t = _read(f)
            s = None if t is None else strip(t)
        if s is not None and any("..." not in m.group(1) for m in pat.finditer(s)):
            out.append(f)
    return sorted(out, key=lambda f: (not f.startswith("include/proto/"), f))


COND = re.compile(r"^[ \t]*#[ \t]*(if|ifdef|ifndef|elif|else|endif)\b(.*)$")
FNDEF = re.compile(r"\)[ \t\n]*(?:const[ \t\n]*)?(?:override[ \t\n]*)?(?:\{|:[ \t\n]*[A-Za-z_]\w*[ \t\n]*[({])")
PREDEF = re.compile(r"^(?:__\w*|_[A-Z]\w*|defined|NULL)$")


def tu_macro_switches(code):
    """g6t257: [(macro, line)] of header conditionals whose branches hold a function definition and switch on a macro
    the header does not define itself (a per-TU key such as #define X_KEY_TU in one .cpp): the same function would get
    an inline definition in some TUs and an out-of-line one in another (ODR). Include guards and compiler/platform
    macros (__LP64__, _WIN64, ...) are not per-TU."""
    lines = code.split("\n")
    own = set(re.findall(r"^[ \t]*#[ \t]*define[ \t]+(\w+)", code, re.M))
    out, stack = [], []        # stack: [macros, start line, branch text]
    for i, ln in enumerate(lines):
        m = COND.match(ln)
        if not m:
            for fr in stack:
                fr[2].append(ln)
            continue
        kw, rest = m.group(1), m.group(2)
        if kw in ("if", "ifdef", "ifndef"):
            nxt = lines[i + 1] if i + 1 < len(lines) else ""
            guard = kw == "ifndef" and re.match(r"^[ \t]*#[ \t]*define[ \t]+%s\b" % re.escape(rest.strip()), nxt)
            ms = set() if guard else {x for x in re.findall(r"[A-Za-z_]\w*", rest) if not PREDEF.match(x)}
            stack.append([ms, i + 1, []])
        elif stack and kw in ("elif", "else"):
            stack[-1][0] |= {x for x in re.findall(r"[A-Za-z_]\w*", rest) if not PREDEF.match(x)}
        elif stack and kw == "endif":
            ms, at, body = stack.pop()
            bad = sorted(x for x in ms - own if x not in ("TRUE", "FALSE"))
            if bad and FNDEF.search("\n".join(body)):
                out.append((bad[0], at))
    return out


def check_text(text, rel=""):
    global _shared
    outer, _shared = _shared, _shared or {"greps": 0, "cache": None, "key": None}
    try:
        return _check_text(text, rel)
    finally:
        _shared = outer


def _check_text(text, rel):
    why = []
    code = strip(text)
    if rel.endswith((".h", ".hpp")):
        for mac, at in tu_macro_switches(code):
            why.append(f"function definitions switched by per-TU macro {mac} (#if/#ifdef {mac} around an inline vs "
                       f"out-of-line definition): one function, two definitions in different TUs (ODR); define it one way for every TU")
    for mac in re.findall(r"^[ \t]*#[ \t]*define[ \t]+(\w+)", code, re.M) if rel.endswith(".cpp") else ():
        for h in cond_files(mac, rel):
            if h.endswith((".h", ".hpp")):
                try:
                    hc = strip((ROOT / h).read_text(encoding="utf-8", errors="replace"))
                except OSError:
                    continue
                if any(x == mac for x, _ in tu_macro_switches(hc)):
                    why.append(f"#define {mac} switches function definitions in {h} for this TU only (ODR): define them one way for every TU")
    for name in dict.fromkeys(CLASS.findall(code)):
        other = class_files(name, rel)
        if other:
            why.append(f"class/struct {name} is already defined in {other[0]}: include that header, do not redefine it")
    for m in PROTO.finditer(toplevel(opened(code) if rel.endswith((".h", ".hpp")) else code)):
        name, args = m.group(1), m.group(2)
        head = m.group(0).split()[0]
        if head in SKIP_FIRST or name in ("if", "while", "for", "switch", "sizeof"):
            continue
        if "..." in args:
            hh = declaring_headers(name, rel)
            why.append(f"variadic prototype of {name}: write the real typed prototype"
                       + (f" (already declared in {', '.join(hh[:3])}: #include it)" if hh else ""))
            continue
        hdr = proto_headers(name, rel)
        if hdr:
            why.append(f"local declaration of {name}, which has a prototype in {hdr[0]}: include it")
            continue
        # g6t310: the same linker symbol under its other spelling (extern "C" _Z12sub_0014E380v vs the C++
        # sub_0014E380()): a new proto header that re-declares it is refused NAMING the header to include
        for alias, ahdr in alias_headers(name, rel):
            why.append(f"local declaration of {name}, which has a prototype in {ahdr[0]} (as {alias}, the same "
                       f"symbol): include that header, do not add a second declaration")
            break
    return why


_ZPLAIN = re.compile(r"_Z(\d+)([A-Za-z_]\w*)$")


def alias_headers(name, skip):
    """g6t310: [(other spelling, headers)] of a global function declared under its other spelling: the plain C++
    name of an extern "C" _Z<len><name><params> line, or the include/proto/_Z<len><name>*.h headers of a plain
    name. Only the unnested global form (_Z<digits>, no N...E) so the alias is one function, not a common word."""
    out = []
    m = _ZPLAIN.match(name)
    if m:
        n = int(m.group(1))
        plain = m.group(2)[:n]
        if len(plain) == n and n >= 6:
            hh = [h for h in proto_headers(plain, skip) if h != skip]
            if hh:
                out.append((plain, hh))
    elif len(name) >= 6 and not name.startswith("_Z"):
        pre = "include/proto/_Z%d%s" % (len(name), name)
        hh = [h for h in (_tracked(["include/proto"]) if GREP_CACHE is None else
                          [f for f, _ in _texts(GREP_CACHE, "include/proto")]) if h.startswith(pre) and h != skip]
        if hh:
            out.append(("_Z%d%s" % (len(name), name), hh))
    return out


def dup_symbols(sources):
    """oracle.dups over the matched rows of the modules of the given sources: [[module, symbol, [sources]]]"""
    sys.path.insert(0, str(ROOT / "tools"))
    sys.path.insert(0, str(ROOT / "tools/g6"))
    import csv
    import oracle
    import match
    mods = {s.split("/")[1] for s in sources if s.startswith("src/")}
    rows = []
    with open(ROOT / "config/as-v1.4/matched.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["where"].partition(":")[0] in mods:
                rows.append([r["source"], r["where"], r["symbol"]])
    return oracle.dups(match, rows)


def main():
    bad = 0
    for p in sys.argv[1:]:
        for w in check_text(Path(p).read_text(encoding="utf-8", errors="replace"), p):
            print(f"{p}: {w}")
            bad += 1
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
