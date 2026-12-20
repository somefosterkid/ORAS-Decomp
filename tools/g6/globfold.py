"""globfold.py (g6t903): M2C_FIELD(&data_X, T *, OFF) -> data_X.member when a tracked header declares data_X as a class
with a member at OFF (ownerclass.View lookup, ownerclass.compatible types).

m2c drafts address fields of a game global through the raw macro, and landlint fix refuses them ('base expression at
&data_...'): a global is ONE object shared by every function that touches it, so its class lives in one shared header.
Only a global whose every M2C_FIELD access resolves is rewritten (its local extern goes, the header is included).
  python3 -I tools/g6/globfold.py FILE...      # rewrite in place, print per file what changed (no judging)
"""
import re, subprocess, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE)]
import ownerclass as O

ACC = re.compile(r"M2C_FIELD\(&(data_\w+), ([^,()]+?(?:\s*\*)+)\s*, (0x[0-9A-Fa-f]+|\d+)\)")
_DECL = None


def decls():
    """{global: [(header rel to include/, class)]} from 'extern [\"C\"] Class data_X;' in tracked headers"""
    global _DECL
    if _DECL is None:
        _DECL = {}
        r = subprocess.run(["git", "grep", "-h", "-n", "-E", r"^extern (\"C\" )?[A-Za-z_]\w* data_\w+;", "--", "include"],
                           cwd=ROOT, capture_output=True, text=True).stdout
        r2 = subprocess.run(["git", "grep", "-l", "-E", r"^extern (\"C\" )?[A-Za-z_]\w* data_\w+;", "--", "include"],
                            cwd=ROOT, capture_output=True, text=True).stdout.split()
        for f in r2:
            for m in re.finditer(r'^extern (?:"C" )?([A-Za-z_]\w*) (data_\w+);', (ROOT / f).read_text(errors="replace"), re.M):
                _DECL.setdefault(m.group(2), []).append((f[len("include/"):], m.group(1)))
    return _DECL


def member(cls, off, want):
    """name of the member of cls (or a base) at exactly off whose type fits the draft's pointee type, else None"""
    try:
        kind, v, o = O.View(cls).lookup(off)
    except O.Refuse:
        return None
    if kind != "mem" or o != off:
        return None
    ty, name = v.mem[o][0], v.mem[o][1]
    if v.mem[o][3]:
        return None     # an array member: the draft's scalar access is element 0, left to a person
    return name if O.compatible(want, ty) else None


def rewrite(text):
    """(new text, [(global, header, class)]) or (text, []) when nothing resolves"""
    accs = {}; orig = text
    for m in ACC.finditer(text):
        want = m.group(2).strip()
        want = want[:-1].strip() if want.endswith("*") else want
        accs.setdefault(m.group(1), []).append((m.group(0), want, int(m.group(3), 0)))
    done = []
    for g, uses in accs.items():
        for hdr, cls in decls().get(g, []):
            names = [member(cls, off, want) for _, want, off in uses]
            if None in names:
                continue
            for (src, _, _), nm in zip(uses, names):
                text = text.replace(src, "%s.%s" % (g, nm))
            if re.search(r"M2C_FIELD\(&%s\b" % g, text) or re.search(r"&%s\b" % g, text):
                return orig, []     # another use of the global's address: leave the whole draft to a person
            text = re.sub(r"^extern (?:\"C\" )?[^;\n]*\b%s;\n" % g, "", text, flags=re.M)
            inc = '#include "%s"\n' % hdr
            if inc not in text:
                text = text.replace('#include "types.h"\n', '#include "types.h"\n' + inc, 1)
            done.append((g, hdr, cls))
            break
    return text, done


if __name__ == "__main__":
    for f in sys.argv[1:]:
        p = Path(f); t = p.read_text(errors="replace"); new, done = rewrite(t)
        if done:
            p.write_text(new)
        print(f, done)
