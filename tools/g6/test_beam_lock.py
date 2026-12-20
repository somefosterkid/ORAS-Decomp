"""g6t802: beam runs outside the sweep lock (own logs/beam.lock; second start exits), and autoport hands the non-picked
differ variants to bestof.offer_close (aligned decides). python3 tools/g6/test_beam_lock.py"""
import fcntl
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import sweep
import autoport

tmp = Path(tempfile.mkdtemp())
sweep.LOGS = tmp
held = open(tmp / "beam.lock", "w")
fcntl.flock(held, fcntl.LOCK_EX | fcntl.LOCK_NB)
assert sweep.beam_kick() is False, "lock held: no second start"
assert sweep.beam_loop(None) == 0, "second beam loop exits at once"
fcntl.flock(held, fcntl.LOCK_UN)
calls = []
sweep.st_beam = lambda a: (calls.append(1) or (1, "stub"))
stamps = iter(["a", "b", "b", "b"])
sweep.cron_stamp = lambda: next(stamps)
assert sweep.beam_loop(None) == 0 and len(calls) == 2, "reruns once while the stamp moved, then stops"
a = tmp / "a.cpp"; b = tmp / "b.cpp"
a.write_text("A"); b.write_text("B")
best = {("m", 1): (0, "differ", 3, 9, "n", "m:0x00000001", a, None, None)}
got = autoport.close_candidates(best, {("m", 1): [(3, 9, a), (5, 9, b)]})
assert [c[3] for c in list(got.values())[0]] == ["B"], got
print("test_beam_lock OK")
