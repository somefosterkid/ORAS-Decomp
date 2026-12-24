"""tablecheck: no copied game tables in src/ and include/ (project rule: the repo never holds the game's data).

  python3 -I tools/g6/tablecheck.py                     every file under src/ include/
  python3 -I tools/g6/tablecheck.py --added BASE        only hits that touch a line added since BASE (gate quick)
  python3 -I tools/g6/tablecheck.py --files F ...       the named files (landlint land)
  python3 -I tools/g6/tablecheck.py --gate quick [--base REF]   gate.sh: --added REF (default merge-base HEAD oras), with --data
  ... --data     also say where the values stand in the game's .rodata/.data (module of the file)

A hit: a brace initializer with 24 or more literal numbers, one with 8 or more string literals (string table),
or a string with 16 or more \\x / octal escapes (byte table). FAIL "copied game table?" unless config/g6/table_ok.tsv
(file, name, reason) names it. Good reasons: the values are the function's own immediates / literal pool words,
or a mask or table that the compiler or SDK standard makes. Values equal to the module's data and not in the code
are game data: declare them extern under their address name (extern const T data_xxxxxxxx[];) and define them nowhere.
Prints file, line, name and counts only, never values. Exit 1 on hits.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
MINNUM, MINSTR, MINESC = 24, 8, 16
OK_LIST = "config/g6/table_ok.tsv"
SUFFIX = (".cpp", ".c", ".h", ".hpp", ".inc")

LEX = re.compile(r"""//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|(?<![0-9A-Za-z_])'(?:\\.|[^'\\\n])*'""", re.S)
NUM = re.compile(r"(?<![\w.])(-\s*)?(0[xX][0-9a-fA-F]+|(?:\d+\.\d*|\.\d+)(?:[eE][-+]?\d+)?|\d+[eE][-+]?\d+|\d+)([uUlLfF]*)(?![\w.])")
ESC = re.compile(r"\\(?:x[0-9a-fA-F]{1,2}|[0-7]{1,3})")
OPEN = re.compile(r"(?:(?<![=!<>+\-*/&|^%])=|\])\s*\{")
NAME = re.compile(r"([A-Za-z_][\w:]*)\s*(?:\[[^\[\]]*\]\s*)*=?\s*$")


def clean(text):
    """(text with comments blanked, string literals as "" and char literals as numbers; [line of each byte-table string])"""
    escaped = []

    def sub(m):
        s = m.group(0)
        if s[0] == "/":
            return " " + "\n" * s.count("\n")
        if s[0] == '"':
            if len(ESC.findall(s)) >= MINESC:
                escaped.append(m.start())
            return '""'
        body = s[1:-1]
        return str(ord(body)) if len(body) == 1 else "0"

    out = LEX.sub(sub, text)
    return out, [text.count("\n", 0, at) + 1 for at in escaped]


def value(m):
    """the 32-bit pattern of a float literal, else the integer"""
    neg, num, suf = m.groups()
    if num[:2] in ("0x", "0X"):
        v = int(num, 16)
    elif "." in num or "e" in num or "E" in num or "f" in suf.lower():
        try:
            return struct.unpack("<I", struct.pack("<f", -float(num) if neg else float(num)))[0]
        except (OverflowError, struct.error):
            return 0
    else:
        v = int(num)
    return -v if neg else v


def hits_of(text):
    """[(first line, last line, name, numbers, strings, values)] of one source text"""
    src, escaped = clean(text)
    out, done = [], 0
    for m in OPEN.finditer(src):
        start = m.end() - 1
        if start < done:
            continue
        depth, i, n = 0, start, len(src)
        while i < n:
            c = src[i]
            if c == "{":
                depth += 1
            elif c == "}":
                depth -= 1
                if not depth:
                    break
            elif c == ";":
                break
            i += 1
        if depth:       # statements inside (a function body), or unbalanced: not an initializer
            continue
        done = i
        body = src[start:i + 1]
        if body.count(",") < MINSTR - 1:
            continue
        nums = [value(x) for x in NUM.finditer(body)]
        strs = body.count('""')
        if strs < MINSTR and (len(nums) < MINNUM or len(set(nums)) < 2):
            continue
        head = src[max(0, start - 200):m.start() + 1].rstrip("= \t\r\n")
        nm = NAME.search(head)
        first = src.count("\n", 0, m.start()) + 1
        out.append((first, src.count("\n", 0, i) + 1, nm.group(1) if nm else "?", len(nums), strs, nums))
    for line in escaped:
        if not any(a <= line <= b for a, b, *_ in out):
            out.append((line, line, "string", 0, 1, []))
    return out


def maybe(data):
    """cheap test on the raw bytes: could this file have a hit at all?"""
    if b"{" in data and (data.count(b",") >= MINNUM - 1 or data.count(b'"') >= 2 * MINSTR):
        return True
    return data.count(b"\\") >= MINESC


def tree_files(root):
    for top in ("src", "include"):
        for dp, _, fn in os.walk(os.path.join(root, top)):
            for f in fn:
                if f.endswith(SUFFIX):
                    yield os.path.relpath(os.path.join(dp, f), root)


def scan(files, root=ROOT):
    """{file: hits}"""
    out = {}
    base = str(root) + os.sep
    for f in files:
        p = f if os.path.isabs(f) else base + f
        try:
            with open(p, "rb") as h:
                data = h.read()
        except OSError:
            continue
        if maybe(data):
            got = hits_of(data.decode("utf-8", "replace"))
            if got:
                out[f] = got
    return out


def ok_list(root=ROOT):
    """{(file, name)} of the rows of the list that give a reason"""
    s = set()
    try:
        with open(os.path.join(root, OK_LIST), encoding="utf-8") as fh:
            for line in fh:
                c = line.rstrip("\n").split("\t")
                if len(c) >= 3 and c[2].strip() and not line.startswith("#"):
                    s.add((c[0], c[1]))
    except OSError:
        pass
    return s


def added_lines(base, root=ROOT):
    """{file: set of line numbers added since base} (untracked files: None = every line)"""
    def git(*a):
        return subprocess.run(["git", *a], cwd=root, capture_output=True, text=True, errors="replace", check=True).stdout
    out, cur = {}, None
    for line in git("diff", "-U0", "--no-color", "--no-renames", base, "--", "src", "include").splitlines():
        if line.startswith("+++ "):
            cur = line[6:] if line.startswith("+++ b/") else None
        elif cur and line.startswith("@@"):
            m = re.search(r"\+(\d+)(?:,(\d+))?", line)
            a, n = int(m.group(1)), int(m.group(2) or 1)
            out.setdefault(cur, set()).update(range(a, a + n))
    for f in git("ls-files", "--others", "--exclude-standard", "--", "src", "include").splitlines():
        out[f] = None
    return out


def data_segments(module):
    """[bytes] of .rodata and .data of a module (main: code.bin after its text), both games"""
    out = []
    for game in ("as_rev2", "or_rev2"):
        d = G6 / "dump" / game
        cro = d / "cro" / (module + ".cro")
        if cro.is_file():
            b = cro.read_bytes()
            off, n = struct.unpack_from("<II", b, 0xC8)
            for i in range(n):
                at, size, kind = struct.unpack_from("<III", b, off + 12 * i)
                if kind in (1, 2) and size:
                    out.append(b[at:at + size])
        elif module == "main" and (d / "code.bin").is_file():
            text_pages = struct.unpack_from("<I", (d / "exheader.bin").read_bytes(), 0x14)[0]
            out.append((d / "code.bin").read_bytes()[text_pages * 0x1000:])
    return out


def module_of(path, text):
    m = re.search(r"^//! (\w+):0x", text, re.M)
    if m:
        return m.group(1)
    parts = Path(path).parts
    for i, p in enumerate(parts[:-1]):
        if p in ("src", "include"):
            return parts[i + 1]
    return "main"


def in_data(values, segs):
    """how many of the values stand in a data segment in the same order: windows of 8 at width 1, 2 or 4"""
    covered = set()
    for w in (1, 2, 4):
        mask = (1 << 8 * w) - 1
        fits = [-(mask // 2) - 1 <= v <= mask for v in values]
        for i in range(len(values) - 7):
            win = values[i:i + 8]
            if not all(fits[i:i + 8]) or len(set(win)) < 3:
                continue
            key = b"".join((v & mask).to_bytes(w, "little") for v in win)
            if any(key in s for s in segs):
                covered.update(range(i, i + 8))
    return len(covered)


def check(files, root=ROOT, added=None, data=False):
    """FAIL lines"""
    ok, out, cache = ok_list(root), [], {}
    for f, hits in sorted(scan(files, root).items()):
        lines = added.get(f, set()) if added is not None else None
        for a, b, name, nn, ns, values in hits:
            if (f, name) in ok or (lines is not None and lines.isdisjoint(range(a, b + 1))):
                continue
            what = f"{nn} numbers" if nn >= MINNUM else (f"{ns} strings" if ns >= MINSTR else "byte string")
            extra = ""
            if data and values:
                p = f if os.path.isabs(f) else os.path.join(root, f)
                with open(p, encoding="utf-8", errors="replace") as fh:
                    mod = module_of(f, fh.read())
                if mod not in cache:
                    cache[mod] = data_segments(mod) or data_segments("main")
                extra = f", {in_data(values, cache[mod])}/{len(values)} values stand in the data of {mod}"
            out.append(f"copied game table? {f}:{a} {name}: {what}{extra}")
    return out


def main(argv):
    data = "--data" in argv
    argv = [a for a in argv if a != "--data"]
    added = None
    if argv[:1] == ["--gate"]:
        base = argv[argv.index("--base") + 1] if "--base" in argv else os.environ.get("G6_BASE")
        if not base:
            r = subprocess.run(["git", "merge-base", "HEAD", "oras"], cwd=ROOT, capture_output=True, text=True)
            base = r.stdout.strip() or "HEAD"
        argv, data = ["--added", base], True
    if argv[:1] == ["--added"]:
        added = added_lines(argv[1])
        files = [f for f in added if f.endswith(SUFFIX)]
    elif argv[:1] == ["--files"]:
        files = argv[1:]
    else:
        files = list(tree_files(str(ROOT)))
    fails = check(files, added=added, data=data)
    for line in fails:
        print("FAIL", line)
    if fails:
        print(f"tablecheck: {len(fails)} hit(s). Declare the table extern by address name, or add file<TAB>name<TAB>reason to {OK_LIST}.")
    else:
        print(f"tablecheck: PASS ({len(files)} files)")
    return 1 if fails else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
