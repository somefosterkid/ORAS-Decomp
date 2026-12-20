"""scout_g6t881_poolword (g6t881, sig:poolword-rev2shift): pool constants a drafter read at the wrong address.

Census 12-18: 89 work-scope differ drafts (4.6k aligned, 10.8k words) hold a constant that is an ARM instruction word
(0xE1A01105 'lsl r1, r5, #2', 0xE12FFF1E 'bx lr', 0xE8BD8FF0 'pop'): a literal-pool word folded into the draft from
the wrong place. For code.bin 77 of 82 such constants are exactly  rev2_image[P - d]  where P is a pool slot of the
game function and d = WHERE address - rev2 address (config/scope.tsv): the address was shifted between the tree's
and the Rev 2 address space twice. 0x0039C5F4: the draft stores 0xE1A01105 into a Vec3, the game's slot holds 0.0f.

Edit: every instruction-like constant K of the draft with a slot P (read by a pc-relative ldr / vldr of the game function) where
image[P - d] == K is rewritten to image[P], when all such slots agree and the true word is not itself an image
address. A true word that IS an image address (most of them) becomes the tree symbol of that address:
(u32)data_XXXXXXXX with 'extern u8 data_XXXXXXXX[];' added (poolglob.untranslate gives the tree address; left alone
when the name is already in the draft or the address has no inverse). code.bin rows only (a CRO needs its own image).
Label: pw.
  python3 -I tools/g6/scout_g6t881_poolword.py FILE...     prints per file: constants seen / fixed
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import re
import struct
import sys
from pathlib import Path

ORIGIN, LABEL = "scout_g6t881_poolword", "pw"
HERE = Path(__file__).resolve().parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BASE = 0x00100000
_K = re.compile(r"\b0x(E(?:1A0|12F|59F|92D|8BD|3A0|280|240|580|590|1D0|350|08[0-9A-F]|5[89][0-9A-F]|B00|A00)[0-9A-F]{4})(?=U?\b)", re.I)
_WHERE = re.compile(r"^//! (0x[0-9A-Fa-f]{8}) ", re.M)
_state = {}


def _scope():
    if "scope" not in _state:
        rows = {}
        with open(HERE.parents[1] / "config" / "scope.tsv", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if ":" not in r["where"]:
                    rows[r["where"].upper()] = (int(r["rev2"], 16), int(r["body"] or 0))
        _state["scope"] = rows
    return _state["scope"]


def _image():
    if "image" not in _state:
        _state["image"] = (G6 / "dump" / "as_rev2" / "code.bin").read_bytes()
    return _state["image"]


def tree_address(t):
    """the tree (main version) address of Rev 2 address t, or None"""
    if "untr" not in _state:
        sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
        import poolglob
        im = poolglob.img("code.bin", "as-rev2")
        _state["untr"] = lambda a: poolglob.untranslate(im, a)
    return _state["untr"](t)


def pool_slots(rev2, body, image):
    """addresses the function's pc-relative loads read (ARM 'ldr rX, [pc, #imm]' and 'vldr', any condition)"""
    out = set()
    # scope.tsv bodies of split rows are a fragment (0x001110F8: 26 bytes): read on past the end, the constant
    # still has to equal image[slot - d] to count
    for pc in range(rev2, rev2 + body + 0x800, 4):
        o = pc - BASE
        if not 0 <= o <= len(image) - 4:
            break
        w = struct.unpack_from("<I", image, o)[0]
        if w & 0x0F7F0000 == 0x051F0000:                      # ldr rX, [pc, #+-imm12]
            off = w & 0xFFF
        elif w & 0x0F3F0E00 == 0x0D1F0A00:                    # vldr sX / dX, [pc, #+-imm8 * 4]
            off = (w & 0xFF) * 4
        else:
            continue
        out.add(pc + 8 + (off if w & 0x00800000 else -off))
    return out


def true_word(k, rev2, body, d, image):
    """(word the slot really holds, is an image address), or None (no slot, or slots disagree)"""
    got = set()
    size = len(image)
    for p in pool_slots(rev2, body, image):
        o = p - d - BASE
        if 0 <= o <= size - 4 and struct.unpack_from("<I", image, o)[0] == k:
            t = p - BASE
            if 0 <= t <= size - 4:
                got.add(struct.unpack_from("<I", image, t)[0])
    if len(got) != 1:
        return None
    t = got.pop()
    if t == k:
        return None
    return t, BASE <= t < BASE + size + 0x200000


def fix(text, scope=None, image=None, tree=None):
    """(new text, constants seen, constants fixed)"""
    m = _WHERE.search(text)
    if not m:
        return text, 0, 0
    scope = _scope() if scope is None else scope
    row = scope.get("0X" + m.group(1)[2:].upper()) or scope.get(m.group(1).upper()) or scope.get(m.group(1))
    if not row:
        return text, 0, 0
    image = _image() if image is None else image
    rev2, body = row
    d = int(m.group(1), 16) - rev2
    seen, fixed = set(), {}
    for k in _K.finditer(text):
        v = int(k.group(1), 16)
        seen.add(v)
        if v not in fixed:
            fixed[v] = true_word(v, rev2, body, d, image) if d else None
    tree = tree_address if tree is None else tree
    done, externs = {}, []
    for v, got in fixed.items():
        if got is None:
            continue
        t, pointer = got
        if not pointer:
            done[v] = "0x%08X" % t
            continue
        ta = tree(t)
        name = "data_%08X" % ta if ta is not None else None
        if name is None or re.search(r"\b%s\b" % name, text):
            continue
        done[v] = "(u32)" + name
        externs.append("extern u8 %s[];\n" % name)
    if not done:
        return text, len(seen), 0
    new = re.sub(_K.pattern + r"U?\b", lambda k: done.get(int(k.group(1), 16), k.group(0)), text, flags=re.I)
    if externs:
        last = None
        for last in re.finditer(r"^#include [^\n]*\n", new, re.M):
            pass
        at = last.end() if last else 0
        new = new[:at] + "".join(sorted(externs)) + new[at:]
    return new, len(seen), len(done)


def variants(text):
    new, _, n = fix(text)
    return [("pw", new)] if n and new != text else []


def main():
    for p in sys.argv[1:]:
        _, seen, n = fix(open(p, errors="replace").read())
        print("%s\tseen %d\tfixed %d" % (p, seen, n))


if __name__ == "__main__":
    main()
