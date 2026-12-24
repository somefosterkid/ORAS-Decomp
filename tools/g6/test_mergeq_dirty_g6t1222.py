"""merge.sh refuses a branch with uncommitted work in its worktree (g6t1222)"""
import os, subprocess, sys, tempfile
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import mergeq
def sh(*a, cwd): subprocess.run(a, cwd=cwd, check=True, capture_output=True)
def test_dirty():
    with tempfile.TemporaryDirectory() as t:
        r, w = t + "/r", t + "/w"; os.makedirs(r + "/src")
        sh("git", "init", "-q", "-b", "oras", cwd=r); open(r + "/src/a.cpp", "w").write("1")
        sh("git", "add", "-A", cwd=r); sh("git", "-c", "user.name=t", "-c", "user.email=t@t", "commit", "-qm", "x", cwd=r)
        sh("git", "worktree", "add", "-q", "-b", "b1", w, cwd=r)
        assert mergeq.dirty(["b1", "nobranch"], r) == []
        open(w + "/notes.txt", "w").write("n"); assert mergeq.dirty(["b1"], r) == []
        os.makedirs(w + "/src/new"); open(w + "/src/new/b.cpp", "w").write("2")
        bad = mergeq.dirty(["b1"], r); assert len(bad) == 1 and bad[0].startswith("REFUSED b1: 1 uncommitted")
if __name__ == "__main__":
    test_dirty(); print("ok")
