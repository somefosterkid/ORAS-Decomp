"""g6t807: farfix.zero3 alone on every in-scope differ row (the third zero of the assert idiom; judged aligned-aware, offered via bestof origin farfix, guard on)"""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import farfix
from workscope import in_work_scope
ORIGIN, LABEL = "farfix", "far"
EDITS = [("zero3", farfix.zero3)]


def variants(text):
    t = farfix.zero3(text)
    return [("farzero3", t)] if t != text else []


if __name__ == "__main__":
    farfix.rescore(16, src=sys.modules[__name__], why="*", rowpred=lambda r: in_work_scope(r["where"]), gen_workers=1)
