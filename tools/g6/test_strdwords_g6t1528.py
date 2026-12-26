"""g6t1528: a draft is accepted only when it is accepted with a strd / double vstr counted as one store key (the old count, which
hides a dropped word next to a strd: DllField:0x0003986C) AND as two word stores (which alone accepted 8 wrong drafts)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import sys
import unittest
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import gamemeaning as gm

BX = 0xE12FFF1E


def st(k, rd=0):
    return 0xE5840000 | rd << 12 | k            # str rd, [r4, #k]


def strd(k):
    return 0xE1C420F0 | (k & 0xF0) << 4 | k & 0xF       # strd r2, r3, [r4, #k]


def dec(*words):
    return gm.decode(b"".join(w.to_bytes(4, "little") for w in words + (BX,)))


def pair(game, kept, new, **job):
    """_judge_both() of two synthetic drafts against a synthetic game, the store fields as features() fills them"""
    g = dec(*game)
    d = []
    for words in (kept, new):
        m = dec(*words)
        d.append(dict(gm.dist(g, m), calls=0, fconv=0, stores_x=gm._stores_x(g[1], m[1]), words=gm._word_dist(g, m)))
    return gm._judge_both(d[0], d[1], job)


SIX = [st(k) for k in range(0, 24, 4)]


class BothCounts(unittest.TestCase):
    def test_dropped_store_behind_a_strd(self):
        kept, new = [strd(0), st(8), st(12)], [st(0), st(4), st(8)]
        game = [st(0), st(4), st(8), st(12)]
        d = [gm.dist(dec(*game), dec(*w))["stores"] for w in (kept, new)]
        self.assertEqual(d, [3, 1])                                # as today the draft with the dropped word looks nearer
        why = pair(game, kept, new)
        self.assertIn("stores 1 > 0", why)
        self.assertIn("(strd as words)", why)

    def test_strd_for_two_str(self):
        self.assertIsNone(pair(SIX, [], [strd(0)] + SIX[2:]))       # 6 -> 3 as today, 6 -> 0 as words
        self.assertIsNone(pair(SIX, [st(0)], [strd(0)] + SIX[2:]))

    def test_words_alone_do_not_accept(self):
        why = pair(SIX, SIX[:5], [strd(0)] + SIX[2:])              # words 1 -> 0, today 1 -> 3
        self.assertIn("stores 3 > 1", why)
        self.assertNotIn("(strd as words)", why)

    def test_no_strd_no_second_count(self):
        g, m = dec(*SIX), dec(*SIX[:4])
        self.assertEqual(gm._word_dist(g, m), {})

    def test_order_as_words(self):
        g, m = dec(st(0), st(4)), dec(strd(0))
        self.assertEqual(gm._word_dist(g, m), {"stores": 0, "order": 0, "smatch": 2, "stores_x": "([], [])"})


R = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep"
# (where, refused_txt key): the 8 wrong drafts of g6t1526 (accepted by the word count alone) and the 3986C draft with a dropped store
REAL = [("0x00463F68", "ef206b7aea1f3557"), ("0x00463FB0", "4b12da3a9b941e6a"),
        ("DllTrainingAppManager:0x00000884", "4c4dc7bad5587f48"), ("DllTrainingAppManager:0x00000884", "0dbafedba73dc715"),
        ("DllField:0x00037FA4", "4202e14caf53b733"), ("DllField:0x00037FA4", "468e143436084942"),
        ("0x003A63A8", "a23982afeebc4204"), ("DllSangoZukan:0x000263BC", "633ba19f7f49b7c9"),
        ("DllField:0x0003986C", "2cf44571bdd8dbe6")]


class Real(unittest.TestCase):
    def test_refused(self):
        if not (R / "best.tsv").exists():
            self.skipTest("no shared sweep data")
        best = {c[0]: c[6] for c in (l.rstrip("\n").split("\t") for l in open(R / "best.tsv", errors="replace")) if len(c) > 7 and c[2] != "error"}      # g6t2976: a kept draft that does not compile is no baseline
        reasons = {}
        for l in open(R / "best_refused.tsv", errors="replace"):
            c = l.rstrip("\n").split("\t")
            if len(c) > 6 and "GAME VERDICT" in c[6] and "; " in c[6]:
                reasons[c[1], c[5]] = c[6].split("; ", 1)[1]
        judged = 0
        for where, key in REAL:
            new = R / "refused_txt" / (key + ".cpp")
            if not new.exists() or where not in best:
                continue
            with self.subTest(where=where, key=key):
                r = gm.check([{"id": 0, "where": where, "old": Path(best[where]).read_text(errors="replace"),
                               "new": new.read_text(errors="replace"), "reasons": reasons.get((where, key), "")}])[0]
                if "err" not in r:          # a stored draft can stop compiling against newer headers
                    judged += 1
                    self.assertTrue(r["why"], "accepted")
        print("real drafts judged:", judged)


if __name__ == "__main__":
    unittest.main()
