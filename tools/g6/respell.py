"""respell.py: bring a cached draft's field spellings up to the current headers (g6t210).

Cached drafts (cache/sweep/best/, best_prev/, best_hist/) keep the member names of the day they were drafted. Two
header-wide renames broke them: g6t204 spelled rawoff fields m_%x (was m_%X: m_C -> m_c), g6t192 folded typed fields
into class pads (unk_18 pad -> m_18 field). A member access ->N / .N is respelled only when N is declared nowhere in the
draft's header closure (nor in the draft) and the new spelling is: m_%X -> m_%x, unk_%X -> m_%x.

  python3 -I tools/g6/respell.py FILE...      print what would change
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
_INC = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)
_ACC = re.compile(r'(->|\.)\s*((?:m|unk)_[0-9A-Fa-f]+)\b')
_ID = re.compile(r'\b(?:m|unk)_[0-9A-Fa-f]+\b')
_NAMES = {}


def _closure_names(rel, root):
    key = (rel, str(root))
    if key not in _NAMES:
        seen, st, names = set(), [rel], set()
        while st:
            x = st.pop()
            if x in seen:
                continue
            seen.add(x)
            f = root / "include" / x
            if not f.exists():
                continue
            t = f.read_text(encoding="utf-8", errors="replace")
            names.update(_ID.findall(t))
            for m in _INC.finditer(t):
                inc = m.group(1)
                st.append(str(Path(x).parent / inc) if (root / "include" / Path(x).parent / inc).exists() else inc)
        _NAMES[key] = names
    return _NAMES[key]


def respell(text, root=ROOT, force=()):
    """text -> (new text, {old: new}) under the headers of ROOT; FORCE: names the compiler says a class lacks
    (respelled even if another class in the closure still has them)"""
    root = Path(root)
    names = set()
    for m in _INC.finditer(text):
        names |= _closure_names(m.group(1), root)
    own = set(re.findall(r'^\s*[A-Za-z_][\w:<>\s\*]*[\s\*]((?:m|unk)_[0-9A-Fa-f]+)\s*(?:\[[^\]]*\])?\s*(?:;|:\s*\d)',
                         text, re.M))      # the draft's own field declarations (not p->unk_18[2] uses)
    ren = {}
    for _, n in _ACC.findall(text):
        if (n in names and n not in force) or n in own or n in ren:
            continue
        new = "m_" + n.split("_", 1)[1].lower().lstrip("0").rjust(1, "0")
        if n.startswith("unk_") and re.search(r'(?:->|\.)\s*%s\s*[\[+-]' % n, text):
            continue        # the draft indexes the pad (an array): a scalar field would change its meaning
        if new != n and new in names:
            ren[n] = new
    if not ren:
        return text, ren
    out = _ACC.sub(lambda m: m.group(1) + ren.get(m.group(2), m.group(2)), text)
    return out, ren


def main():
    for p in sys.argv[1:]:
        t = Path(p).read_text(encoding="utf-8")
        _, ren = respell(t)
        print(p, ren)


if __name__ == "__main__":
    main()
