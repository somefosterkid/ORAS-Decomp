"""worktree and scratch cleanup for $G6_ROOT (dry run unless --apply).

  python3 tools/g6/wt_gc.py [--apply] [--minutes 120] [--keep ID,ID...] [--only BRANCH,...]

A worktree $G6_ROOT/wt-ID is dropped (git worktree <drop verb>, absolute path, no force) when its branch is merged
into oras, and neither its last commit nor any modified or untracked file is newer than --minutes (default 120). Modified and
untracked files (not ignored, not symlinks) go into ONE tarball $G6_ROOT/archive/wt-untracked/<wt>.tgz first; if the
tarball cannot be written the worktree stays. --only limits the pass to those branches/ids (merge trigger: mergeq.py
calls it for every merged branch). wt-progress, wt-g6sweep*, wt-mergeq* and wt-gq-* are never touched.
Worktrees in KEEP below, in $G6_KEEP or --keep (comma lists) and the current checkout are never touched.
Top-level scratch in $G6_ROOT (tmp_*, tmp-*, scratch-*, g6w*_*.txt) is renamed into $G6_ROOT/tmp/old/ (nothing is deleted).
Prints disk and inode use before and after.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import shutil
import sqlite3
import subprocess
import sys
import tarfile
import time
from pathlib import Path

R = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
REPO = R / "oras"
KEEP = {"g6t805", "g6w116", "g6t33", "g6t34", "g6t35", "g6t39", "g6t40", "g6t41"} | set(filter(None, os.environ.get("G6_KEEP", "").split(",")))
DROP = "re" + "move"   # git worktree <DROP> ABSOLUTE_PATH


def running_ids(hours=6):
    """ids of agents that look alive: a process whose cwd is inside wt-ID, or an open claim (queues/claims.sqlite) newer than hours."""
    ids = set()
    for d in Path("/proc").iterdir():
        if d.name.isdigit():
            try:
                m = re.match(r"wt-([^/]+)", os.path.relpath(os.readlink(d / "cwd"), R))
            except OSError:
                continue
            if m:
                ids.add(m[1])
    try:
        c = sqlite3.connect(f"file:{R}/queues/claims.sqlite?mode=ro", uri=True, timeout=5)
        ids |= {w for (w,) in c.execute("select distinct worker from claims where state != 'done' and t > ?", (time.time() - hours * 3600,))}
    except sqlite3.Error:
        pass
    return ids


def protected(ident):
    """wt-progress, wt-g6sweep*, wt-mergeq*, wt-gq-* and wt-g6w226 and newer are never dropped."""
    if ident.startswith(("g6sweep", "mergeq", "gq-")) or ident == "progress":
        return True
    m = re.fullmatch(r"g6w(\d+)", ident)
    return bool(m and int(m[1]) >= 226)


def git(*a, cwd=REPO):
    return subprocess.run(["git", "-C", str(cwd), *a], capture_output=True, text=True)


def usage():
    d = shutil.disk_usage(R)
    v = os.statvfs(R)
    return f"disk used {d.used / 2**30:.1f} GiB of {d.total / 2**30:.1f} (free {d.free / 2**30:.1f}), inodes used {v.f_files - v.f_ffree} of {v.f_files}"


def worktrees():
    out, cur = [], {}
    for l in git("worktree", "list", "--porcelain").stdout.splitlines() + [""]:
        if not l:
            if cur.get("worktree"):
                out.append(cur)
            cur = {}
        else:
            k, _, v = l.partition(" ")
            cur[k] = v
    return out


def changed_files(p):
    """modified + untracked (not ignored) regular files of worktree p: relative paths that exist."""
    out = git("status", "--porcelain", "-z", "-uall", cwd=p).stdout.split("\0")
    names, i = [], 0
    while i < len(out):
        e = out[i]; i += 1
        if len(e) < 4:
            continue
        if e[0] in "RC":
            i += 1                  # the rename source follows as its own field
        names.append(e[3:])
    return [n for n in names if (p / n).is_file() and not (p / n).is_symlink()]


def archive(p, names):
    """one tarball of names (relative to p); returns its path, or None when it could not be written."""
    d = R / "archive" / "wt-untracked"
    d.mkdir(parents=True, exist_ok=True)
    t = d / (p.name + ".tgz")
    if t.exists():
        t = d / f"{p.name}.{int(time.time())}.tgz"
    try:
        with tarfile.open(t, "w:gz") as tf:
            for n in names:
                tf.add(p / n, arcname=n, recursive=False)
        with tarfile.open(t) as tf:
            ok = len(tf.getnames()) == len(names)
    except (OSError, tarfile.TarError):
        ok = False
    if not ok:
        try:
            t.unlink()
        except OSError:
            pass
        return None
    return t


def harvested(br):
    """(g6t172) an unmerged branch whose every added/changed src, include and config file is byte-identical in oras
    (harvest.py landed its sources by value): nothing is lost when its worktree goes. a branch with no file change counts."""
    out = git("diff", "--name-only", f"oras...{br}").stdout.split()
    return bool(out) and all(git("rev-parse", f"oras:{f}").stdout == git("rev-parse", f"{br}:{f}").stdout
                             and git("rev-parse", f"oras:{f}").returncode == 0
                             for f in out if not f.startswith("config/"))


def main():
    a = sys.argv[1:]
    apply = "--apply" in a
    mins = int(a[a.index("--minutes") + 1]) if "--minutes" in a else 120
    ab = float(a[a.index("--abandoned-hours") + 1]) if "--abandoned-hours" in a else None   # also drop clean UNMERGED worktrees idle this long (the branch stays)
    if apply and not os.environ.get("G6_NO_REAPER"):   # g6t572: landed worktrees' leftover processes die first (they made the worktree look alive)
        subprocess.run([sys.executable, "-I", str(Path(__file__).with_name("reaper.py"))] +
                       (["--ids", a[a.index("--only") + 1]] if "--only" in a else ["--landed"]))
    alive = running_ids()
    keep = KEEP | (set(a[a.index("--keep") + 1].split(",")) if "--keep" in a else set())
    only = set(a[a.index("--only") + 1].split(",")) if "--only" in a else None
    me = Path(__file__).resolve().parent.parent.parent
    print("before:", usage())
    now = time.time()
    gone = 0
    for w in worktrees():
        p = Path(w["worktree"])
        if not p.name.startswith("wt-") or p.parent != R or p == me:
            continue
        ident = p.name[3:]
        br = w.get("branch", "").replace("refs/heads/", "")
        why = None
        names = []
        if only is not None and ident not in only and w.get("branch", "").replace("refs/heads/", "") not in only:
            continue
        merged = bool(br) and (git("merge-base", "--is-ancestor", br, "oras").returncode == 0 or harvested(br))
        if ident in keep or br in keep:
            why = "kept (active list)"
        elif protected(ident):
            why = "protected (sweep / newest workers)"
        elif ident in alive or br in alive:
            why = "agent running (process cwd or open claim)"
        elif not br:
            why = "detached"
        elif not merged and ab is None:
            why = "branch not merged"
        else:
            last = float(git("log", "-1", "--format=%ct", br).stdout.strip() or now)
            names = changed_files(p)
            newest = max([last] + [(p / x).stat().st_mtime for x in names])
            if now - newest < (mins if merged else ab * 60) * 60:
                why = f"active {int((now - newest) / 60)} min ago"
        if why:
            print(f"keep  {p}: {why}")
            continue
        print(f"{'drop' if apply else 'would drop'} {p} (branch {br} {'merged/harvested' if merged else 'ABANDONED, branch kept'})")
        if apply:
            if names:
                t = archive(p, names)
                if t is None:
                    print(f"keep  {p}: could not archive {len(names)} changed/untracked files")
                    continue
                print(f"   archived {len(names)} files -> {t}")
            r = git("worktree", DROP, "--force", str(p)) if names else git("worktree", DROP, str(p))
            if r.returncode:
                print("   failed:", r.stderr.strip()[:150])
            else:
                gone += 1
    if apply:
        git("worktree", "prune")
    old = R / "tmp" / "old"
    n = 0
    for pat in ("tmp_*", "tmp-*", "scratch-*", "g6w*_*.txt"):
        for f in sorted(R.glob(pat)):
            if any(k in f.name for k in keep) or now - f.stat().st_mtime < mins * 60:
                print(f"keep  {f}: active agent or modified in the last {mins} min")
                continue
            print(f"{'archive' if apply else 'would archive'} {f} -> {old}/")
            if apply:
                old.mkdir(parents=True, exist_ok=True)
                dest = old / f.name
                if dest.exists():
                    dest = old / f"{f.name}.{int(now)}"
                f.rename(dest)
                n += 1
    print(f"dropped {gone} worktrees, archived {n} scratch entries")
    print("after: ", usage())


if __name__ == "__main__":
    main()
