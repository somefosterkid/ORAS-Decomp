"""one line per pipeline step in $G6_ROOT/logs/timings.tsv: when, step, wall, cpu, items, note."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import shutil
import time

LOG = os.environ.get("G6_TIMINGS", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/logs/timings.tsv")


MAX_BYTES = int(os.environ.get("G6_TIMINGS_MAX", 5 * 2**20))      # rotate at 5 MB: one generation kept as timings.tsv.1


KEEP_PREFIX = ("sweep_",)       # g6t740: stage rows of the sweep survive a rotation (they were lost with timings.tsv.1's turnover)
KEEP_DAYS = 14


def rotate():
    """past MAX_BYTES: the live file is copied to timings.tsv.1 and the new live file starts with the sweep_* rows of the
    last KEEP_DAYS days (the stage yields; the bulk of the file is per-candidate step rows)."""
    try:
        if os.path.getsize(LOG) <= MAX_BYTES:
            return
        keep, cut = [], time.strftime("%Y-%m-%dT%H:%M:%S", time.localtime(time.time() - KEEP_DAYS * 86400))
        with open(LOG, encoding="utf-8") as f:
            for line in f:
                c = line.split("\t", 2)
                if len(c) > 2 and c[1].startswith(KEEP_PREFIX) and c[0] >= cut:
                    keep.append(line)
        shutil.copyfile(LOG, LOG + ".1")
        with open(LOG, "w", encoding="utf-8") as f:
            f.write("when\tstep\twall_s\tcpu_s\titems\tnote\n")
            f.writelines(keep)
    except OSError:
        pass


def log(step, wall, cpu, items, note=""):
    try:
        os.makedirs(os.path.dirname(LOG), exist_ok=True)
        rotate()
        new = not os.path.exists(LOG)
        with open(LOG, "a", encoding="utf-8") as f:     # one short write: atomic for O_APPEND
            if new:
                f.write("when\tstep\twall_s\tcpu_s\titems\tnote\n")
            f.write(f"{time.strftime('%Y-%m-%dT%H:%M:%S')}\t{step}\t{wall:.3f}\t{cpu:.3f}\t{items}\t{note}\n")
    except OSError:
        pass


class step:
    """with timing.step('name') as s: ...; s.items = n"""
    def __init__(self, name, note=""):
        self.name, self.note, self.items = name, note, 0

    def __enter__(self):
        self.t, self.c = time.time(), time.process_time()
        return self

    def __exit__(self, *exc):
        log(self.name, time.time() - self.t, time.process_time() - self.c, self.items, self.note)
