"""one-definition lint for shared class headers (g6t956).

  python3 -I tools/g6/onedef.py            # list every class defined in two or more headers (qualified name)
  python3 -I tools/g6/onedef.py --write    # rewrite the baseline (tools/g6/onedef_baseline.json) to today's set

A class (or struct) with a body defined in two headers is two classes to the tools that index include/ by name
(objtype, typeinfer, fhier, m2c typecontext) and one-or-the-other to a TU, depending on its includes: g6t940 typed a
vcall against the wrong layout and broke a match.  One shared definition per qualified name (namespace::Class); a
second header includes the owner.  Gate quick fails on a duplicate that is not in the baseline (ratchet: the
baseline only shrinks)."""
import json, re, sys, collections
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
BASE = ROOT / 'tools' / 'g6' / 'onedef_baseline.json'
_TOK = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|^[ \t]*#(?:[^\\\n]|\\[\s\S])*|'
                  r'\bnamespace\s+(\w+)\s*\{|\b(class|struct|union)\s+(\w+)\s*(?:final\s*)?(?::[^;{()]*)?\{|[{}]', re.M | re.S)


def defs(text):
    """qualified names of the class/struct/union definitions at namespace scope in one header, with line numbers."""
    stack, out = [], []
    for m in _TOK.finditer(text):
        g = m.group(0)
        if m.group(1):
            stack.append(m.group(1))
        elif m.group(2):
            if all(s is not None and s != '<c>' for s in stack):
                out.append(('::'.join(stack + [m.group(3)]), text.count('\n', 0, m.start()) + 1))
            stack.append('<c>')
        elif g == '{':
            stack.append(None)
        elif g == '}':
            if stack:
                stack.pop()
    return out


def scan(root=ROOT):
    d = collections.defaultdict(list)
    inc = root / 'include'
    for p in sorted(inc.rglob('*.h')):
        try:
            t = p.read_text(errors='replace')
        except OSError:
            continue
        for q, ln in defs(t):
            d[q].append('%s:%d' % (p.relative_to(root).as_posix(), ln))
    return {q: v for q, v in d.items() if len(v) > 1}


def baseline():
    try:
        return set(json.loads(BASE.read_text()))
    except (OSError, ValueError):
        return set()


def check(root=ROOT):
    """(fails, line) for gate quick: duplicates not in the baseline fail."""
    dup = scan(root)
    base = baseline()
    new = sorted(q for q in dup if q not in base)
    fails = ['onedef: %s defined in %s (one shared header per class: include the owner instead)' % (q, ' and '.join(dup[q])) for q in new]
    return fails, 'onedef: %d classes defined in two headers (baseline %d, new %d)' % (len(dup), len(base), len(new))


def main():
    dup = scan()
    if '--write' in sys.argv:
        BASE.write_text(json.dumps(sorted(dup), indent=0) + '\n')
    for q, v in sorted(dup.items()):
        print(q, ' '.join(v))
    print(check()[1])


if __name__ == '__main__':
    main()
