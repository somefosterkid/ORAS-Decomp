"""g6t3702: poolsize.imap ends when a worker is killed (multiprocessing.Pool waits for ever)"""
import os
import signal
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import poolsize  # noqa: E402


def work(x):
    if x == 3:
        os.kill(os.getpid(), signal.SIGKILL)
    return x * 2


def test_killed_worker_is_one_lost_item():
    got = list(poolsize.imap(work, range(9), 2, 4, dead=lambda i, why: (i, why)))
    assert sorted(r for r in got if isinstance(r, int)) == [0, 2, 4, 8, 10, 12, 14, 16]
    assert [r[0] for r in got if isinstance(r, tuple)] == [3]


def test_order_and_errors():
    assert poolsize.pmap(abs, [-3, 1, -2], 2, 1) == [3, 1, 2]
    for f, items in ((work, [3]), (len, [1])):
        try:
            poolsize.pmap(f, items, 2)
        except RuntimeError:
            continue
        raise AssertionError("no error")


if __name__ == "__main__":
    test_killed_worker_is_one_lost_item()
    test_order_and_errors()
    print("OK")
