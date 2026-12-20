"""background jobs must never slow interactive work: move this process (and every child it forks, the policy is
inherited) to SCHED_IDLE and the idle I/O class. Called at the start of the background loops (permbest --loop,
permfarm, sweep loop) so a restart from any launcher keeps it. G6_NOIDLE=1 disables."""
import os
import subprocess


def become_idle():
    if os.environ.get("G6_NOIDLE") or not hasattr(os, "SCHED_IDLE"):
        return False
    try:
        os.sched_setscheduler(0, os.SCHED_IDLE, os.sched_param(0))
    except OSError:
        return False
    try:
        subprocess.run(["ionice", "-c3", "-p", str(os.getpid())], check=False, capture_output=True)
    except OSError:
        pass
    return True
