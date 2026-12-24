"""tools/g6/reaper.py: event-triggered cleanup of stale agent processes (g6t572; never run from a timer).
  reaper.py --ids a,b[,..] [--dry-run]   kill every process whose cwd is $G6_ROOT/wt-ID (merge.sh calls it for the KEEP branches)
  reaper.py --landed [--dry-run]         same for every wt-ID whose branch is merged into oras, worktree clean, dir older than 1 h
  reaper.py --long [--hours 2]           list (never kill) nice-0 python processes older than HOURS with their cwd
Never touches itself, its ancestors, a running merge caller and its ancestors, processes younger than 15 min, or processes whose cwd is not inside a wt-ID tree."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os, re, subprocess, sys, time
from pathlib import Path

R = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
HZ = os.sysconf("SC_CLK_TCK")


def procs():
    boot = None
    for l in open("/proc/stat"):
        if l.startswith("btime"):
            boot = int(l.split()[1])
    out = []
    for d in Path("/proc").iterdir():
        if not d.name.isdigit():
            continue
        try:
            cwd = os.readlink(d / "cwd")
            st = (d / "stat").read_text()
            f = st[st.rindex(")") + 2:].split()
            ppid, nice, start = int(f[1]), int(f[16]), int(f[19])
            cmd = (d / "cmdline").read_bytes().replace(b"\0", b" ").decode(errors="replace").strip()
        except (OSError, ValueError, IndexError):
            continue
        out.append(dict(pid=int(d.name), ppid=ppid, nice=nice, cwd=cwd, cmd=cmd, age_h=(time.time() - boot - start / HZ) / 3600))
    return out


def ancestors():
    a, p = set(), os.getpid()
    while p > 1:
        a.add(p)
        try:
            st = Path("/proc/%d/stat" % p).read_text()
            p = int(st[st.rindex(")") + 2:].split()[1])
        except (OSError, ValueError):
            break
    return a


def wt_id(cwd):
    m = re.match(r"%s/wt-([^/]+)" % re.escape(str(R)), cwd)
    return m[1] if m else None


def landed_ids():
    ids = []
    for d in sorted(R.glob("wt-*")):
        i = d.name[3:]
        if i.startswith("gq-pool"):    # g6t1310: shared gate trees
            continue
        if time.time() - d.stat().st_mtime < 3600:
            continue
        g = lambda *a: subprocess.run(["git", "-C", str(d)] + list(a), capture_output=True, text=True)
        if g("merge-base", "--is-ancestor", "HEAD", "oras").returncode == 0 and not g("status", "--porcelain").stdout.strip():
            ids.append(i)
    return ids


MIN_AGE_H = 0.25   # younger processes are spared: the agent's own shell call (it is still reading the merge verdict)


def reap(ids, dry):
    me, n = ancestors(), 0
    allp = procs()
    by = {p["pid"]: p for p in allp}
    for p in allp:   # a running merge/mergeq caller and everything above it stays alive
        if re.search(r"mergeq\.py|merge\.sh|merge_serial|reaper\.py", p["cmd"]):
            q = p["pid"]
            while q in by and q > 1:
                me.add(q)
                q = by[q]["ppid"]
    for p in allp:
        i = wt_id(p["cwd"])
        if i in ids and p["pid"] not in me and p["age_h"] >= MIN_AGE_H:
            print("reaper: %s pid %d nice %d %.1f h cwd %s: %s" % ("would kill" if dry else "kill", p["pid"], p["nice"], p["age_h"], p["cwd"], p["cmd"][:100]))
            if not dry:
                try:
                    os.kill(p["pid"], 15)
                except OSError:
                    pass
            n += 1
    return n


def long_running(hours):
    for p in procs():
        if p["nice"] == 0 and p["age_h"] > hours and p["cwd"].startswith(str(R)) and re.search(r"python", p["cmd"].split(" ")[0] if p["cmd"] else ""):
            print("reaper: LONG nice-0 %.1f h pid %d cwd %s: %s" % (p["age_h"], p["pid"], p["cwd"], p["cmd"][:100]))


def main():
    a = sys.argv[1:]
    dry = "--dry-run" in a
    if "--ids" in a:
        reap(set(filter(None, a[a.index("--ids") + 1].split(","))), dry)
    if "--landed" in a:
        reap(set(landed_ids()), dry)
    if "--long" in a or "--ids" in a or "--landed" in a:
        long_running(float(a[a.index("--hours") + 1]) if "--hours" in a else 2.0)


if __name__ == "__main__":
    main()
