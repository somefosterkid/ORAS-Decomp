"""port-readiness lint for Gen 6 sources: what would break or mislead on a 64-bit host.

  python -I tools/g6/portlint.py FILE...          # counts per rule and file, lines with -v
  python -I tools/g6/portlint.py --dups           # also the top duplicate-class warnings (tools/g6/dupscan.py)
rules:
  ptr_in_int   a pointer or address cast to a 32-bit integer ((u32)&x, (u32)this, reinterpret_cast<u32>)
  raw_offset   a raw byte offset past a pointer ((u8*)p + 0x10, (char*)p + n)
  member_offset   a constant byte offset on a byte-pointer MEMBER (m->data + 0x10, *p->root + 0x10); the gate refuses
               it in a new file and only counts it in a file the base already had
  dup_struct   a struct/class defined (with a body) in a .cpp under src/: shared types belong in include/
  softfp_no_evidence   "__softfp" on a function without a "//softfp-evidence: <caller address>" comment
               on that line or the 3 lines above (docs/g6/IDIOMS.md, __softfp rule)
returns {file: {rule: count}}; gate.py fails a change that raises a file's count.
"""
import functools
import re
import sys
from pathlib import Path

RULES = {
    "ptr_in_int": re.compile(r"\(\s*(?:u32|s32|int|unsigned(?:\s+int)?|long|u16|s16|uint32_t|int32_t)\s*\)\s*(?:&\s*\w|this\b)"
                             r"|reinterpret_cast\s*<\s*(?:u32|s32|int|unsigned|uint32_t|int32_t)\s*>"),
    "raw_offset": re.compile(r"\(\s*(?:const\s+)?(?:u8|s8|char|unsigned\s+char|uint8_t)\s*\*\s*\)\s*\(?\s*[A-Za-z_][\w>.\-]*\s*\)?\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+)"),
    "dup_struct": re.compile(r"^\s*(?:typedef\s+)?(?:struct|class)\s+\w+\s*(?::[^;{]*)?\{", re.M),
}


# g6t180: raw_offset also covers the uncast form: a name DECLARED as a byte pointer (u8 *param_1, undefined *p) then
# reinterpreted at an offset, *(T *)(p + 0x10) / (T *)(p - 4) / *(T *)p, T not a byte type. The cast-only pattern above
# let Ghidra drafts with u8 *param_1 + raw hex offsets land (rev_g6t171).
BYTE_T = r"(?:const\s+)?(?:u8|s8|char|signed\s+char|unsigned\s+char|uint8_t|int8_t|undefined1?|byte|sbyte|uchar)"
BYTE_DECL = re.compile(r"(?<!\w)" + BYTE_T + r"\s*\*\s*(?:const\s+)?([A-Za-z_]\w*)\s*(?=[,;=)\[])")
PTR_CAST = r"\(\s*(?!" + BYTE_T + r"\s*\*\s*\))(?:const\s+)?[A-Za-z_][\w:<> ]*?\s*\*+\s*\)\s*"


def byte_ptr_offsets(text):
    names = set(BYTE_DECL.findall(text))
    if not names:
        return 0
    alt = "|".join(sorted(re.escape(n) for n in names))
    rx = re.compile(PTR_CAST + r"\(?\s*(?:" + alt + r")\b(?!\s*(?:\[|->|\.|\())(?:\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+|\w+))?\s*\)?")
    return len(rx.findall(text))


# g6t942: the int form is a raw offset too: (T *)(iVar1 + 0x10) with iVar1 declared as a 32-bit integer is a pointer held in
# an int plus a byte offset. Names also declared as byte pointers are counted by byte_ptr_offsets (no double count).
WORD_T = r"(?:int|uint|s32|u32|undefined4|long|ulong|unsigned(?:\s+int)?|int32_t|uint32_t)"
WORD_DECL = re.compile(r"(?<![\w*])" + WORD_T + r"\s+([A-Za-z_]\w*)\s*(?=[,;=)\[])")


def word_int_offsets(text):
    names = set(WORD_DECL.findall(text)) - set(BYTE_DECL.findall(text))
    if not names:
        return 0
    alt = "|".join(sorted(re.escape(n) for n in names))
    rx = re.compile(PTR_CAST + r"\(\s*(?:" + alt + r")\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+)\s*\)")
    return len(rx.findall(text))


ABS_INCLUDE = re.compile(r'^\s*#\s*include\s*["<](?:/|[A-Za-z]:[\\/])', re.M)  # public push: a host path in an include (g6t1119)
SOFTFP = re.compile(r"\b__softfp\b")
EVIDENCE = re.compile(r"//\s*softfp-evidence:[^\n]*?(?:0x)?[0-9A-Fa-f]{6,8}\b")


def softfp_without_evidence(text):
    lines = text.splitlines()
    n = 0
    for i, line in enumerate(lines):
        code = line.split("//")[0]
        if SOFTFP.search(code) and not EVIDENCE.search("\n".join(lines[max(0, i - 3):i + 1])):
            n += 1
    return n


# g6t1380/g6t1393: byte-pointer MEMBERS are declared in the headers: m->data + 0x10 (u8* data), *p->root + 0x10 (u8** root).
# The member name alone is not enough (another struct's int m_4): the access chain is followed through the declared types,
# and a hit is dropped only when that proves the member is not a byte pointer. char* is left out (string buffers).
MEMBER = re.compile(r"(?<!\w)(?:u8|s8|uint8_t|undefined1?|byte)\s*(\*{1,2})\s*([A-Za-z_]\w*)\s*;")
INCLUDE = re.compile(r'(?m)^\s*#\s*include "([^"]+)"')
BYTE_NAMES = {"u8", "s8", "uint8_t", "undefined", "undefined1", "byte"}
_INC = Path(__file__).resolve().parents[2] / "include"
_COMMENT = re.compile(r"//[^\n]*|/\*.*?\*/", re.S)
_CLASS = re.compile(r"\b(?:struct|class)\s+([A-Za-z_]\w*)\s*(?:final\s*)?(?::\s*([^;{()]*))?\{")
_DECL = re.compile(r"^(?:(?:mutable|const|volatile|struct|class)\s+)*([A-Za-z_][\w:]*)(?:\s*<[^;()]*>)?(?:\s+const)?\s*((?:\*\s*(?:const\s+)?|&\s*)*)\s*(?<![\w])([A-Za-z_]\w*)$")


@functools.lru_cache(maxsize=None)
def _header(i):
    return _COMMENT.sub("", (_INC / i).read_text(errors="replace")) if (_INC / i).is_file() else None


def _closure(text):
    """the text plus every header it includes, directly or not"""
    seen, todo, out = set(), INCLUDE.findall(text), [text]
    while todo:
        i = todo.pop()
        h = None if i in seen else _header(i)
        if h is not None:
            seen.add(i)
            out.append(h)
            todo += INCLUDE.findall(h)
    return "\n".join(out)


def _close(text, i, o="{", c="}"):
    d = 0
    for j in range(i, len(text)):
        d += (text[j] == o) - (text[j] == c)
        if not d:
            return j
    return len(text)


def _classes(text):
    """{name: (bases, {member: (type, stars)})}; a name defined twice differently is None (unknown)"""
    out = {}
    for m in _CLASS.finditer(text):
        body = text[m.end():_close(text, m.end() - 1)]
        body = re.sub(r"\b(?:public|private|protected)\s*:", ";", body)
        body = re.sub(r"\)\s*(?:const)?\s*(?::[^{};]*)?\{[^{}]*(?:\{[^{}]*\}[^{}]*)*\}", ");", body)   # method bodies
        mem = {}
        for st in re.split(r"[;{}]", body):
            st = re.sub(r"\[[^\]]*\]", "", st).strip()
            parts = st.split(",")
            d = _DECL.match(parts[0].strip())
            if d:
                mem[d.group(3)] = (d.group(1).split("::")[-1], d.group(2).count("*"))
                for p in parts[1:]:
                    q = re.match(r"^\s*(\**)\s*([A-Za-z_]\w*)\s*$", p)
                    if q:
                        mem[q.group(2)] = (d.group(1).split("::")[-1], len(q.group(1)))
        bases = [b.split()[-1].split("::")[-1] for b in (m.group(2) or "").split(",") if b.split()]
        prev = out.get(m.group(1), False)
        out[m.group(1)] = (bases, mem) if prev is False or prev == (bases, mem) else None
    return out


def _lookup(classes, cls, name, depth=0):
    c = classes.get(cls)
    if not c or depth > 8:
        return None
    if name in c[1]:
        return c[1][name]
    for b in c[0]:
        r = _lookup(classes, b, name, depth + 1)
        if r:
            return r
    return None


def _primary_type(classes, text, end):
    """(class name, chain of members) of the expression that ends at END (the text before the last -> or .), else None"""
    chain, i = [], end
    while True:
        while i and text[i - 1].isspace():
            i -= 1
        if i and text[i - 1] == ")":
            d, j = 0, i - 1
            while j >= 0:
                d += (text[j] == ")") - (text[j] == "(")
                if not d:
                    break
                j -= 1
            cast = re.match(r"\s*\(*\s*\(\s*(?:const\s+)?(?:struct\s+)?([A-Za-z_]\w*)\s*\*\s*\)", text[j + 1:i - 1])
            if cast:                                  # ((T *)expr)
                return cast.group(1), chain
            before = re.search(r"\(\s*([A-Za-z_]\w*)\s*\*\s*\)\s*[\w:]*\s*$", text[max(0, j - 120):j])
            return (before.group(1), chain) if before else None      # (T *)call()
        w = re.search(r"([A-Za-z_]\w*)$", text[max(0, i - 200):i])
        if not w:
            return None
        name, i = w.group(1), i - len(w.group(1))
        sep = re.search(r"(->|\.)\s*$", text[max(0, i - 20):i])
        if sep:
            chain.insert(0, name)
            i -= len(sep.group(0))
            continue
        break
    scopes = re.findall(r"(?m)^[^\n;=]*?\b([A-Za-z_]\w*)::~?\w+\s*\([^;{]*\)[^;{]*\{", text[:end])
    if name == "this":
        return (scopes[-1], chain) if scopes else None
    decls = [d for d in re.finditer(r"(?<![\w.>:])([A-Za-z_]\w*)\s*(?:\*\s*(?:const\s+)?|&\s*|\s)\s*" + name + r"\b\s*(?=[,;=)\[:])", text[:end])
             if d.group(1) not in ("return", "else", "case", "delete", "new", "goto", "sizeof")]
    if decls:
        return decls[-1].group(1), chain
    if scopes and _lookup(classes, scopes[-1], name):     # a member of the enclosing class, without this->
        return scopes[-1], [name] + chain
    return None


def _not_byte_pointer(classes, text, sep, name, stars):
    """True only when the declared types prove that the member NAME accessed at SEP has another type"""
    got = _primary_type(classes, text, sep)
    if not got:
        return False
    cls, chain = got
    for member in chain:
        t = _lookup(classes, cls, member)
        if not t:
            return False
        cls = t[0]
    t = _lookup(classes, cls, name)
    return bool(t) and (t[0] not in BYTE_NAMES or t[1] != len(stars))


def member_offsets(text):
    whole = _closure(text)
    found = {}
    for stars, name in MEMBER.findall(whole):
        found.setdefault(name, set()).add(stars)
    if not found:
        return []
    classes = None
    hits = {}
    for name, kinds in found.items():
        for stars in sorted(kinds):
            lead = r"\*[\w.\->()]*?" if len(stars) == 2 else r"[\w)\]]\s*"
            for m in re.finditer(lead + r"(->|\.)" + name + r"\b\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+)", text):
                classes = _classes(whole) if classes is None else classes
                if m.start(1) not in hits and not _not_byte_pointer(classes, text, m.start(1), name, stars):
                    hits[m.start(1)] = stars + name
    return sorted(hits.items())


def lint_text(text, path=""):
    out = {}
    n = softfp_without_evidence(text)
    if n:
        out["softfp_no_evidence"] = n
    text = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    n = len(ABS_INCLUDE.findall(text))
    if n:
        out["abs_include"] = n
    for rule, rx in RULES.items():
        if rule == "dup_struct" and not (str(path).startswith("src/") and str(path).endswith((".cpp", ".c"))):
            continue
        n = len(rx.findall(text))
        if rule == "raw_offset":
            n += byte_ptr_offsets(text) + word_int_offsets(text)
        if n:
            out[rule] = n
    n = len(member_offsets(text))
    if n:
        out["member_offset"] = n          # its own rule: gate.py refuses it in new files only
    return out


def main():
    verbose = "-v" in sys.argv
    tot = {}
    for f in [a for a in sys.argv[1:] if a not in ("-v", "--dups")]:
        try:
            text = Path(f).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        got = lint_text(text, f)
        for k, v in got.items():
            tot[k] = tot.get(k, 0) + v
        if verbose and got:
            print(f, got)
    print("portlint:", " ".join(f"{k}={v}" for k, v in sorted(tot.items())) or "clean")
    if "--dups" in sys.argv:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import dupscan
        lines, n = dupscan.lint_warn(Path(__file__).resolve().parents[2], 10)
        print(f"dupscan warning: {n} duplicate-class candidates")
        for l in lines:
            print("  " + l)


if __name__ == "__main__":
    main()
