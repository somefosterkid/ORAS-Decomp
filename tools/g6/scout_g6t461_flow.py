"""g6t461 flow-shape scout (variants(text) module for bucketrun.py): condition/ternary spellings never tried by the
other flow scouts. Each kind: site i (first NMAX) and 'all'. Labels s461<kind><i>.
  z0   'if (X != 0)' -> 'if (X)'  and  'if (X == 0)' -> 'if (!X)'   (X a plain identifier / member chain, no call)
  z1   the reverse: 'if (X)' -> 'if (X != 0)', 'if (!X)' -> 'if (X == 0)'
  asp  'if (A && B) {body}' (no else, one-line cond, A/B call-free)  ->  'if (A) { if (B) {body} }'
  nest the reverse: 'if (A) { if (B) {body} }' (both no else) -> 'if (A && B) {body}'
  t2i  'X = C ? A : B;' -> 'if (C) { X = A; } else { X = B; }'
  i2t  'if (C) { X = A; } else { X = B; }' -> 'X = C ? A : B;'
Meaning is kept for each (C-conditions are evaluated once, in the same order)."""
import re

LABEL = "s461"
NMAX = 4
X = r"[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*"
IFZ = re.compile(r"^([ \t]*(?:\} else )?if \()(!?)(%s)( != 0| == 0)?(\) \{[ \t]*)$" % X, re.M)
IFAND = re.compile(r"^(?P<i>[ \t]*)if \((?P<a>[^\n&|?]*?) && (?P<b>[^\n&|?]*?)\) \{[ \t]*\n(?P<body>(?:(?P=i)[ \t]+[^ \t\n][^\n]*\n)*)(?P=i)\}[ \t]*\n(?![ \t]*else)", re.M)
NEST = re.compile(r"^(?P<i>[ \t]*)if \((?P<a>[^\n&|?]*)\) \{[ \t]*\n(?P=i)(?P<j>[ \t]+)if \((?P<b>[^\n&|?]*)\) \{[ \t]*\n(?P<body>(?:(?P=i)(?P=j)[ \t]+[^ \t\n][^\n]*\n)*)(?P=i)(?P=j)\}[ \t]*\n(?P=i)\}[ \t]*\n(?![ \t]*else)", re.M)
TERN = re.compile(r"^(?P<i>[ \t]*)(?P<x>%s) = (?P<c>[^\n?;]+?) \? (?P<a>[^\n?:;]+?) : (?P<b>[^\n?:;]+?);[ \t]*$" % X, re.M)
IFE = re.compile(r"^(?P<i>[ \t]*)if \((?P<c>[^\n]*)\) \{[ \t]*\n[ \t]+(?P<x>%s) = (?P<a>[^;\n]+);[ \t]*\n"
                 r"(?P=i)\} else \{[ \t]*\n[ \t]+(?P=x) = (?P<b>[^;\n]+);[ \t]*\n(?P=i)\}[ \t]*$" % X, re.M)
CALL = re.compile(r"\b(?!sizeof\b)[A-Za-z_]\w*\s*\(")


def _ind(body, d):
    return "".join((d + l if l.strip() else l) for l in body.splitlines(True))


def _un(body, d):
    return "".join((l[len(d):] if l.startswith(d) else l) for l in body.splitlines(True))


def _sub(rx, text, fn):
    """list of (start, end, replacement) for every match fn() accepts"""
    out = []
    for m in rx.finditer(text):
        r = fn(m)
        if r is not None:
            out.append((m.start(), m.end(), r))
    return out


def _z(text, want_short):
    def f(m):
        pre, neg, x, suf, post = m.groups()
        if want_short and suf:
            return pre + ("!" if suf == " == 0" else "") + x + post
        if not want_short and not suf:
            return pre + x + (" == 0" if neg else " != 0") + post
        return None
    return _sub(IFZ, text, f)


def _fnz0(m):
    return None


def sites(text):
    s = {}
    s["z0"] = _z(text, True)
    # !x forms only count for z1 (neg and no suffix); fix: the plain x already shows no neg
    s["z1"] = _z(text, False)
    s["asp"] = _sub(IFAND, text, lambda m: None if CALL.search(m["a"] + m["b"]) else
                    "%sif (%s) {\n%s  if (%s) {\n%s%s  }\n%s}\n" % (m["i"], m["a"], m["i"], m["b"], _ind(m["body"], "  "), m["i"], m["i"]))
    s["nest"] = _sub(NEST, text, lambda m: "%sif (%s && %s) {\n%s%s}\n" % (m["i"], m["a"], m["b"], _un(m["body"], m["j"]), m["i"]))
    s["t2i"] = _sub(TERN, text, lambda m: "%sif (%s) {\n%s  %s = %s;\n%s} else {\n%s  %s = %s;\n%s}" % (
        m["i"], m["c"], m["i"], m["x"], m["a"], m["i"], m["i"], m["x"], m["b"], m["i"]))
    s["i2t"] = _sub(IFE, text, lambda m: "%s%s = %s ? %s : %s;" % (m["i"], m["x"], m["c"], m["a"], m["b"])
                    if "?" not in m["c"] + m["a"] + m["b"] else None)
    return s


def _apply(text, edits):
    for a, b, r in sorted(edits, reverse=True):
        text = text[:a] + r + text[b:]
    return text


def variants(text):
    out = []
    for k, ed in sites(text).items():
        for i, e in enumerate(ed[:NMAX]):
            out.append(("%s%s%d" % (LABEL, k, i), _apply(text, [e])))
        if len(ed) > 1:
            out.append(("%s%sall" % (LABEL, k), _apply(text, ed)))
    return [(l, t) for l, t in out if t != text]
