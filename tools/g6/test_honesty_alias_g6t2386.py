"""g6t2386: alias_headers gives the same answer with the memo (GREP_CACHE a dict) as without it; it raised a TypeError with it."""
import re
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import honesty


def main():
    names = []
    for f in honesty._tracked(["include/proto"]):
        m = re.match(r"_Z(\d+)([A-Za-z_]\w*)", f.rsplit("/", 1)[-1])
        if m and int(m.group(1)) >= 6 and len(m.group(2)) >= int(m.group(1)):
            names.append(m.group(2)[:int(m.group(1))])
    names = sorted(set(names))[:20]
    assert names, "no include/proto/_Z header to test with"
    names += ["NoSuchFunction", "short"]
    honesty.GREP_CACHE = None
    plain = [honesty.alias_headers(n, "") for n in names]
    honesty.GREP_CACHE = {}
    try:
        memo = [honesty.alias_headers(n, "") for n in names]
    finally:
        honesty.GREP_CACHE = None
    norm = lambda r: [[(a, sorted(h)) for a, h in x] for x in r]
    assert norm(plain) == norm(memo), "memo and git grep differ"
    assert any(plain), "no alias found at all"
    assert not plain[-2] and not plain[-1]
    print("ok", sum(map(bool, plain)), "names")


if __name__ == "__main__":
    main()
