"""g6t715: the one ordering every candidate picker uses (project decision 12-18): ALIGNED distance first, positional words
as the tiebreaker. An unknown aligned (None or < 0: no object, no game length) stands in with the words, which are an
upper bound of it, so a known-aligned candidate is never ranked behind an unknown one by accident.
The keep rule (bestof.keeps, rule C, SLACK 4) is separate and unchanged: this only chooses WHICH candidate to offer."""


import os


def key(words, aligned=None):
    """sort key, smaller is closer: (aligned or words, words). G6_RANK=words restores the old words-only order (A/B runs)."""
    w = int(words)
    if os.environ.get("G6_RANK") == "words":
        return (w, w)
    a = aligned if isinstance(aligned, int) and aligned >= 0 else (int(aligned) if str(aligned or "").isdigit() else None)
    return (w if a is None else a, w)


def best(cands, words, aligned):
    """the closest of CANDS under key(); WORDS(c) and ALIGNED(c) read a candidate"""
    return min(cands, key=lambda c: key(words(c), aligned(c))) if cands else None
