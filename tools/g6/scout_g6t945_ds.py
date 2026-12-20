"""g6t945: draftrules datascale applied to the kept draft as a bucketrun module (m2c '&data_X + K' on an s32 global is a
byte offset: C scales it by 4, a wrong address). Sample module for the guard's absolute store keys."""
import os
import sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import draftrules  # noqa


def variants(text):
    t = draftrules._datascale(text)
    return [("ds", t)] if t != text else []
