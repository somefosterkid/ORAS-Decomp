"""g6t2627: without --screen a second FILE is refused, not silently dropped."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import hand_judge


class Past(Exception):
    pass


def prep(*a):
    raise Past()


hand_judge.bestof.main_checkout_guard = lambda *a: None
hand_judge.canon = lambda w: w
hand_judge.prep = prep


def run(*args):
    sys.argv = ["hand_judge.py"] + list(args)
    try:
        hand_judge.main()
    except SystemExit as e:
        return e.code
    except Past:
        return "judged"


assert run("0x1", "a.cpp", "b.cpp") == 2
assert run("0x1", "a.cpp", "--offer", "b.cpp") == 2
assert run("0x1", "a.cpp") == "judged"
assert run("0x1", "a.cpp", "--offer") == "judged"
assert run("0x1", "a.cpp", "--note", "from b.cpp") == "judged"
print("ok")
