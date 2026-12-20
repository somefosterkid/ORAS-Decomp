"""g6t792 (owner-approved keep rule A, 12-18): a game function with a v6K NOP inside its code (armcc -O3 -Otime
branch padding; reports/g6t772_nop.md: 0 of 508 matched -O2/-O1 rows have one, -O2 drops it 503 of 503 times) is
built at -O3. bestof.offer then keeps only -O3 drafts there: an -O2/-O1/-O0 draft is refused, and an -O3 draft
replaces a kept low-flag one whatever words/aligned say (the booked correction, ~+13.6k words on 1,055 rows).

Body NOP = E320F000 that is not the function's last word and not right before a literal-pool word (a pool/tail
alignment pad, which -O2 objects can carry too). Counts are cached in cache/sweep/game_nops.tsv (where, count).
  nopkeep.py --build             count every best.tsv row (once; rows are added on a miss anyway)
  nopkeep.py --rows OUT.tsv      the rows kept at a low flag set with game body NOPs, closest -O3 first
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = G6 / "cache" / "sweep" / "game_nops.tsv"
FLAGS = re.compile(r"^//@flags:[ \t]*([\w.-]+)", re.M)
LOW = {"O2": None, "fpregO2": "fpreg", "O1": None, "O0": None}      # low set -> its -O3 twin (None = default)
NOP = 0xE320F000
_MEMO = {}


def flagset(text):
    m = FLAGS.search(text or "")
    return m.group(1) if m else None


def is_low(text):
    """the draft is built below -O3 (its //@flags set is O2/fpregO2/O1/O0)"""
    return flagset(text) in LOW


def pool_index(words):
    """word indexes of literal-pool words: targets of ARM ldr/ldrb/vldr [pc, #imm] in WORDS"""
    out = set()
    for i, w in enumerate(words):
        if w >> 28 == 0xF:
            continue
        if (w & 0x0E5F0000) == 0x041F0000 and (w & 0x00100000):         # ldr/ldrb Rt, [pc, #+-imm12]
            off = (w & 0xFFF) * (1 if w & 0x00800000 else -1)
        elif (w & 0x0F3F0E00) == 0x0D1F0A00:                            # vldr Sd/Dd, [pc, #+-imm8*4]
            off = (w & 0xFF) * 4 * (1 if w & 0x00800000 else -1)
            if w & 0x100:
                out.add((i * 4 + 8 + off) // 4 + 1)
        else:
            continue
        b = i * 4 + 8 + off
        if b % 4 == 0:
            out.add(b // 4)
    return out


def body_nops(words):
    """v6K NOPs inside the code: not the last word, not right before a literal-pool word"""
    pool = pool_index(words)
    n = len(words)
    return sum(1 for i, w in enumerate(words) if w == NOP and i + 1 < n and (i + 1) not in pool and i not in pool)


def _load():
    if "t" not in _MEMO:
        t = {}
        try:
            with open(CACHE, encoding="utf-8") as f:
                for ln in f:
                    p = ln.rstrip("\n").split("\t")
                    if len(p) == 2 and p[1].lstrip("-").isdigit():
                        t[p[0]] = int(p[1])
        except OSError:
            pass
        _MEMO["t"] = t
    return _MEMO["t"]


def _count(where, images):
    import config
    import functable
    import match
    mod, main = match.split_where(where)
    m = mod[:-4] if mod.endswith(".cro") else mod
    e = functable.table().get(m, {}).get(main)
    if not e or e[2] != "arm":
        return -1
    name = mod if mod == "code.bin" or mod.endswith(".cro") else mod + ".cro"
    if name not in images:
        images[name] = config.Image(name, config.VERSION)
    img = images[name]
    return body_nops(match.game_words(img, img.translate(main), main))


def game_body_nops(where, images=None):
    """body NOPs of the game's function WHERE (0 none, None not an ARM function or unknown); cached on disk"""
    t = _load()
    if where not in t:
        try:
            n = _count(where, {} if images is None else images)
        except Exception:
            return None
        t[where] = n
        try:
            CACHE.parent.mkdir(parents=True, exist_ok=True)
            with open(CACHE, "a", encoding="utf-8", newline="\n") as f:
                f.write("%s\t%d\n" % (where, n))
        except OSError:
            pass
    n = t[where]
    return None if n < 0 else n


def verdict(where, new_text, old_text):
    """keep rule A for an offer at WHERE: 'refuse' (a low-flag draft on a NOP row), 'force' (an -O3 draft against a
    kept low-flag one on a NOP row) or None (the rule does not apply)"""
    if os.environ.get("BESTOF_NOPRULE") == "0":         # tests / measurements only, never in a sweep
        return None
    new_low, old_low = is_low(new_text), is_low(old_text)
    if not new_low and not old_low:
        return None
    if not game_body_nops(where):
        return None
    if new_low:
        return "refuse"
    return "force" if old_low else None


def build(wheres):
    t0, images, n = time.time(), {}, 0
    t = _load()
    for w in sorted(wheres, key=lambda w: w.split(":")[0]):
        if w not in t:
            game_body_nops(w, images)
            n += 1
    print("nopkeep: %d rows counted, %d cached, %.1f s" % (n, len(t), time.time() - t0))


def main():
    a = sys.argv[1:]
    import bestof
    t = bestof.table()
    if a[:1] == ["--build"]:
        build(t)
    elif a[:1] == ["--rows"]:
        t0, out = time.time(), []
        for w, r in t.items():
            if r["status"] not in ("differ", "match?"):
                continue
            try:
                txt = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            except OSError:
                continue
            if is_low(txt) and game_body_nops(w):
                out.append((w, r["origin"], flagset(txt), r["diffs"], r.get("aligned", "")))
        out.sort(key=lambda r: (int(r[3]) if str(r[3]).isdigit() else 9999))
        with open(a[1], "w", encoding="utf-8", newline="\n") as f:
            f.write("where\torigin\tflags\tdiffs\taligned\n")
            for r in out:
                f.write("\t".join(map(str, r)) + "\n")
        print("nopkeep: %d low-flag rows with game body NOPs -> %s (%.1f s)" % (len(out), a[1], time.time() - t0))
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
