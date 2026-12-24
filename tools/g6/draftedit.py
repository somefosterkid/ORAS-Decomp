"""draftedit.py: small edits of a draft's text, and the repairs a compiler message names (used by hunkmix.py and alike.py)."""
import functools
import glob
import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
EDIT_LINES = 12
GHIDRA = dict(uint="unsigned int", byte="unsigned char", ushort="unsigned short", ulong="unsigned long", undefined="unsigned char", undefined1="unsigned char",
              undefined2="unsigned short", undefined4="unsigned int", undefined8="unsigned long long", longlong="long long",
              ulonglong="unsigned long long", sbyte="signed char", uchar="unsigned char")
MATH = ("fabsf", "fabs", "sqrtf", "sqrt", "floorf", "ceilf", "sinf", "cosf", "atan2f", "fmodf", "powf", "acosf")
VALUE_FOR_POINTER = re.compile(r'value of type "(.+?)" cannot .*entity of type "(.+?) ?\*"')
_PROTO = re.compile(r'(?m)^[ \t]*((?:extern\s+(?:"C"\s+)?|static\s+|inline\s+|virtual\s+)*[A-Za-z_][\w:<>]*[\w:<>,\s\*&]*?[\s\*&]'
                    r'(sub_(?:\w+?_)?[0-9A-F]{8})\s*\([^;{}]{0,200}?\))\s*(?:const\s*)?([;{])')


@functools.lru_cache(maxsize=None)
def proto_index(root=None):
    """{sub_ name: declaration}: a definition in src/ first, then a header declaration, then an extern in src/"""
    root = Path(root or ROOT)
    out = {}
    for d, pat in (("src", "**/*.cpp"), ("include", "**/*.h")):
        for p in sorted(glob.glob(str(root / d / pat), recursive=True)):
            with open(p, errors="replace") as f:
                text = f.read()
            if "sub_" not in text:
                continue
            for m in _PROTO.finditer(re.sub(r"//[^\n]*", "", text)):
                decl, name, end = m.group(1), m.group(2), m.group(3)
                if "..." in decl or "M2C_" in decl or re.match(r"(?:return|else)\b", decl):
                    continue
                rank = 0 if d == "src" and end == "{" else 1 if d == "include" else 2
                if name not in out or rank < out[name][0]:
                    out[name] = (rank, " ".join(decl.replace('extern "C"', "").split()))
    return {k: v[1] for k, v in out.items()}


def place(lines, old):
    """(first, after last) index of the only place where the old lines stand, spacing and blank lines ignored; else a reason"""
    flat = lambda l: re.sub(r"\s+", "", l)
    want = [flat(l) for l in old if l.strip()]
    have = [(i, flat(l)) for i, l in enumerate(lines) if l.strip()]
    at = [k for k in range(len(have) - len(want) + 1) if [h[1] for h in have[k:k + len(want)]] == want]
    if len(at) != 1:
        return "its old lines stand %d times in the draft" % len(at)
    return have[at[0]][0], have[at[0] + len(want) - 1][0] + 1


def edit_fault(base, old, new, limit=EDIT_LINES):
    """why an edit is not tried, '' when it is"""
    if len(old) > limit or len([l for l in new.split("\n") if l.strip()]) > limit:
        return "a rewrite: more than %d lines" % limit
    at = place(base.split("\n"), old) if old else ()
    return at if isinstance(at, str) else ""


def apply_edits(base, sym, edits):
    """(text or None, why not)"""
    import twinforms
    lines, spans = base.split("\n"), []
    for old, new in edits:
        at = place(lines, old) if old else (twinforms.Func(base, sym).head,) * 2
        if isinstance(at, str):
            return None, at
        spans.append((at[0], at[1], new))
    spans.sort(key=lambda x: x[:2])
    if any(a[1] > b[0] for a, b in zip(spans, spans[1:])):
        return None, "it overlaps another edit"
    for a, b, new in reversed(spans):
        lines[a:b] = new.split("\n") if new else []
    return "\n".join(lines), ""


def forward(n):
    """'ns::X' or 'X' as an opaque declaration"""
    *ns, c = n.split("::")
    return "".join("namespace %s { " % s for s in ns) + "class %s;" % c + " }" * len(ns)


def after_includes(text, line):
    at = [m.end() for m in re.finditer(r"(?m)^(?:#include[^\n]*|//</header>|#define M2C_[^\n]*)\n", text)]
    at = at[-1] if at else text.index("\n") + 1
    return text[:at] + line + "\n" + text[at:]


def used_as_pointer(text, comma):
    """the M2C_FIELD call whose second comma is at comma is indexed, or is itself the base of another M2C_FIELD"""
    depth, i = 1, comma + 1
    while i < len(text) and depth:
        depth += {"(": 1, ")": -1}.get(text[i], 0)
        i += 1
    if text[i:].lstrip().startswith("["):
        return True
    k = text.rfind("M2C_FIELD(", 0, comma)
    return text[:k].rstrip().endswith("M2C_FIELD(")


def pointer_fields(text, errs=()):
    """M2C_FIELD calls written with the value type in the middle get the pointer type: all of them when one has no '*' (that one cannot
    compile), else those the compiler refuses as 'value of type T, entity of type T *'"""
    spans = []                          # the middle argument of every call, by its own commas
    for m in re.finditer(r"(?<!define )\bM2C_FIELD\(", text):
        depth, commas, i = 1, [], m.end()
        while i < len(text) and depth:
            depth += {"(": 1, ")": -1}.get(text[i], 0)
            if text[i] == "," and depth == 1:
                commas.append(i)
            i += 1
        if len(commas) == 2:
            spans.append((commas[0] + 1, commas[1]))
    bad = set(spans) if any(not text[x:y].rstrip().endswith("*") for x, y in spans) else set()        # one convention per answer
    starts = [0] + [m.end() for m in re.finditer("\n", text)]
    flat = lambda t: re.sub(r"\s", "", t)
    for ln, _, msg in errs:
        here = [s for s in spans if 0 < ln < len(starts) and starts[ln - 1] <= s[0] < starts[ln]]
        if "pointer-to-object" in msg or "complete object type" in msg or VALUE_FOR_POINTER.search(msg):
            # the field's value is used as a pointer (indexed, or the base of another field) and was typed as what it points at
            bad.update([s for s in here if used_as_pointer(text, s[1]) or flat(text[s[0]:s[1]]) == "void*"][:1])
        m = VALUE_FOR_POINTER.search(msg)
        if m and flat(m.group(1)) == flat(m.group(2)) and 0 < ln < len(starts):
            bad.update([s for s in spans if starts[ln - 1] <= s[0] < starts[ln] and flat(text[s[0]:s[1]]) == flat(m.group(1)) + "*"][:1])
    for x, y in sorted(bad, reverse=True):
        y = x + len(text[x:y].rstrip())
        text = text[:y] + " *" + text[y:]
    return text


def fix_known(text, log, kept):
    """one repair round from the compiler's own messages; the text unchanged when none is known"""
    import errfix3
    errs = errfix3.errs_of(log)[:40]
    if any(c in (75, 142, 144, 852) for _, c, _ in errs) and "M2C_FIELD" in text:
        new = pointer_fields(text, errs)
        if new != text:
            return new
    inc, lines, drop, add = errfix3.class_headers(), text.split("\n"), set(), []
    protos = proto_index()
    if any(c in (393, 852) for _, c, _ in errs):      # incomplete type: the header that defines it, when the tree has one
        for n in dict.fromkeys(re.findall(r"\b([A-Z]\w+)\s*\*", text)):
            if n in inc and '"%s"' % inc[n] not in text and "//<header %s>" % inc[n] not in text and not re.search(r"\b(?:class|struct)\s+%s\b[^;{]*\{" % n, text):
                add.append('#include "%s"' % inc[n])
    if any(c == 20 and '"f64"' in m for _, c, m in errs):
        add.append("typedef double f64;")
    if any(c == 384 and "operator new" in m for _, c, m in errs) and "#include <new>" not in text:
        add.append("#include <new>")
    for ln, code, msg in errs:
        here = lines[ln - 1] if 0 < ln <= len(lines) else ""
        names = re.findall(r'"([^"]+)"', msg)
        if code == 5 and names:
            base = names[0].rsplit("/", 1)[-1]
            hit = sorted(p for p in (ROOT / "include").rglob(base))
            drop.add(ln - 1)
            if hit:
                add.append('#include "%s"' % hit[0].relative_to(ROOT / "include"))
        elif code == 135 and len(names) == 2 and msg.startswith("namespace"):
            full = names[0] + "::" + names[1]
            if re.search(r"\b%s\s*[\*&]" % re.escape(names[1]), text):
                add.append(forward(full))
        elif code in (20, 70, 276, 393, 757) and names:
            for n in re.findall(r"[A-Za-z_]\w*", names[0]):
                if n in GHIDRA:
                    add.append("typedef %s %s;" % (GHIDRA[n], n))
                elif n in inc:
                    add.append('#include "%s"' % inc[n])
                elif n in MATH:
                    add.append("#include <math.h>")
                elif code == 20 and re.match(r"Unk_\w+\Z", n) and re.search(r"\b%s\s*[\*&]" % n, text) and not re.search(r"\b%s\s*(?:::|\w+\s*[;\[])" % n, text):
                    add.append(forward(n))
                elif n in ("memcpy", "memset", "memcmp", "memmove", "strlen", "strcpy", "strcmp"):
                    add.append("#include <string.h>")
                elif re.match(r"(?:sub|data)_\w*[0-9A-F]{8}\Z", n):
                    k = re.search(r'(?m)^(?:extern|EXTERN)[^\n{}]*\b%s\b[^\n{}]*;' % re.escape(n), kept)
                    if k and "..." not in k.group(0):
                        add.append(k.group(0))
                    elif n in protos:
                        add.append('extern "C" %s;' % protos[n])
                    elif k:
                        add.append(k.group(0))
        elif code in (101, 147, 256, 311, 337, 338) and re.match(r"\s*(?:extern|typedef|struct|class)\b[^{}]*;\s*(?://.*)?\Z", here):
            drop.add(ln - 1)                    # a header already declares it
    text2 = "\n".join(l for i, l in enumerate(lines) if i not in drop)
    for l in dict.fromkeys(add):
        if l not in text2.split("\n"):
            text2 = after_includes(text2, l) if not l.startswith("#include") else re.sub(r'(?m)\A(//!.*\n)', lambda m: m.group(1) + l + "\n", text2, count=1)
    if any(l.startswith("#include") for l in add):        # types.h stays first
        text2 = re.sub(r'(?m)^#include "types.h"\n', "", text2)
        text2 = re.sub(r"\A(//![^\n]*\n)", lambda m: m.group(1) + '#include "types.h"\n', text2, count=1)
    return text2


def kept_item(where, row, answers=(), edits=()):
    """a row for hunkmix.py: the kept draft with other drafts of the function or edits of it; None when it cannot be read"""
    import match
    try:
        kept = Path(row["path"]).read_text(errors="replace")
    except OSError:
        return None
    sym = match.marker_symbol(row["path"], where)
    if not sym or sym == "__sti__":
        return None
    return dict(where=where, sym=sym, aligned=int(row["aligned"]), kept=kept, row={k: v for k, v in row.items() if isinstance(k, str)},
                answers=list(answers), edits=list(edits))
