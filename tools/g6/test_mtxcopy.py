"""mtxcopy selftest (g6t968): tilings, game block budget, CopyBlockTo retype, m2c alias + stack merge."""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mtxcopy  # noqa: E402


def test_selftest():
    mtxcopy.selftest()


if __name__ == "__main__":
    test_selftest()
