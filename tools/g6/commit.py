"""commit.py [ID] -m MESSAGE [-a] [paths...]: the commit step (g6w238: a worker committed on a FAIL).
Runs gate.sh quick (shared caches, so an unchanged tree is cheap); REFUSES to commit unless its last line
ends in PASS; adds the 'Worker: ID' trailer, drops Co-Authored-By / Generated-with lines; stages the given paths
(or commits what is already staged). Never pushes.   --full runs the full gate instead.
"""
import argparse
import os
import re
import subprocess
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent.parent


def clean_message(msg, ident):
    keep = [l for l in msg.splitlines() if not re.match(r"\s*(co-authored-by:|.*generated with)", l, re.I) and not re.match(r"worker:", l, re.I)]
    while keep and not keep[-1].strip():
        keep.pop()
    return "\n".join(keep) + f"\n\nWorker: {ident}\n"


def gate_ok(output):
    """True only when the last non-empty line of the gate output is a PASS line."""
    lines = [l.strip() for l in output.splitlines() if l.strip()]
    return bool(lines) and lines[-1].endswith("PASS")


def honesty_refusals():
    """g6t183: refuse a commit whose staged sources redefine a class, declare variadic / already-prototyped functions,
    or define a symbol that a second matched source of the module defines too (tools/g6/honesty.py, oracle.dups)."""
    sys.path.insert(0, str(ROOT / "tools/g6"))
    import honesty
    r = subprocess.run(["git", "diff", "--cached", "--name-only", "--diff-filter=AM"], cwd=ROOT, capture_output=True, text=True)
    files = [f for f in r.stdout.split() if re.match(r"(src|include)/.*\.(cpp|h)$", f) and (ROOT / f).exists()]
    bad = []
    for f in files:
        # only NEW violations: a file that already had one at HEAD (an old clash) may still be edited
        old = subprocess.run(["git", "show", "HEAD:" + f], cwd=ROOT, capture_output=True, text=True)
        before = set(honesty.check_text(old.stdout, f)) if old.returncode == 0 else set()
        bad += [f"{f}: {w}" for w in honesty.check_text((ROOT / f).read_text(encoding="utf-8", errors="replace"), f) if w not in before]
    srcs = [f for f in files if f.endswith(".cpp")]
    if srcs:
        try:
            # only a NEW source counts: dups that already exist (flag variants of one class) are not this commit's
            added = subprocess.run(["git", "diff", "--cached", "--name-only", "--diff-filter=A"], cwd=ROOT, capture_output=True, text=True).stdout.split()
            staged = set(srcs) & set(added)
            for mod, sym, ss in (honesty.dup_symbols(sorted(staged)) if staged else []):
                if staged & set(ss):
                    bad.append(f"{mod}: {sym} is defined in more than one source: {', '.join(ss)}")
        except Exception as e:  # the check must not block a commit on a tooling error, but must say so
            print(f"commit.py: duplicate-symbol check skipped ({type(e).__name__}: {e})", file=sys.stderr)
    for b in bad:
        print("commit.py: REFUSED (honesty): " + b, flush=True)
    if bad:
        # g6w245: the LAST line of stdout (survives a pipe through tail); the caller exits non-zero
        print("commit.py: REFUSED (honesty): %d violation(s), NOTHING committed (exit 1)" % len(bad), flush=True)
    return bool(bad)


_LEDGER = None


def ledger_keys():
    """{(canonical where, source)} of every config/*/matched.csv row (read once)."""
    global _LEDGER
    if _LEDGER is None:
        sys.path.insert(0, str(ROOT / "tools/g6"))
        import ledger
        _LEDGER = set()
        for p in sorted((ROOT / "config").glob("*/matched.csv")):
            _LEDGER |= {(r["where"], r["source"]) for r in ledger.read(p)}
    return _LEDGER


def marker_wheres(text):
    """canonical wheres of the //! markers of a source text (a marker that does not parse is skipped)."""
    sys.path.insert(0, str(ROOT / "tools"))
    sys.path.insert(0, str(ROOT / "tools/g6"))
    import ledger
    out = []
    for m in re.finditer(r"^[ \t]*(?://|/\*)![ \t]*(\S+)", text, re.M):
        try:
            out.append(ledger.canon_where(m.group(1)))
        except (ValueError, IndexError):
            pass
    return out


def has_ledger_row(path, text=None):
    """(markers with a ledger row, markers without) of a source file, judged by (where, source) in the ledgers."""
    led = ledger_keys()
    text = text if text is not None else (ROOT / path).read_text(encoding="utf-8", errors="replace")
    ws = marker_wheres(text)
    return [w for w in ws if (w, path) in led], [w for w in ws if (w, path) not in led]


def unmatched_markers():
    """g6t220: staged src/ sources whose NEW //! markers (all of them in a new file) have no ledger row: an unmatched
    draft. Returns (refusals, warnings). A new source with markers but none matched is a refusal too; one without
    any marker only warns."""
    bad, warn = [], []
    st = subprocess.run(["git", "diff", "--cached", "--name-status", "--diff-filter=AM"], cwd=ROOT, capture_output=True, text=True).stdout
    for line in st.splitlines():
        flag, _, f = line.partition("\t")
        if not re.match(r"src/.*\.(cpp|c)$", f) or not (ROOT / f).exists():
            continue
        text = (ROOT / f).read_text(encoding="utf-8", errors="replace")
        old = marker_wheres(subprocess.run(["git", "show", "HEAD:" + f], cwd=ROOT, capture_output=True, text=True).stdout) if flag == "M" else []
        _, missing = has_ledger_row(f, text)
        new = [w for w in missing if w not in old]
        if new:
            bad.append(f"{f}: new //! marker(s) without a ledger row (unmatched draft?): {', '.join(new[:4])}{' ...' if len(new) > 4 else ''}")
        elif flag == "A" and not marker_wheres(text):
            warn.append(f"{f}: new source without any //! marker is being staged")
    return bad, warn


def header_overwrites():
    """g6t220: staged MODIFIED include/ headers whose new content is unrelated to the old (g6w265 overwrote
    Unk_KeyTrack.h): none of the old file's type names survive, or under a fifth of its lines do."""
    bad = []
    st = subprocess.run(["git", "diff", "--cached", "--name-only", "--diff-filter=M"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    for f in st:
        if not re.match(r"include/.*\.(h|hpp)$", f):
            continue
        old = subprocess.run(["git", "show", "HEAD:" + f], cwd=ROOT, capture_output=True, text=True).stdout
        new = (ROOT / f).read_text(encoding="utf-8", errors="replace")
        ol = {l.strip() for l in old.splitlines() if len(l.strip()) > 3}
        if len(ol) < 8:
            continue
        kept = len(ol & {l.strip() for l in new.splitlines()}) / len(ol)
        names = set(re.findall(r"\b(?:struct|class|union|enum)\s+(\w+)\s*(?:[:{]|final)", old))
        lost = bool(names) and not any(re.search(r"\b" + re.escape(n) + r"\b", new) for n in names)
        if lost or kept < 0.2:
            bad.append(f"{f}: overwrites an existing header with unrelated content ({kept:.0%} of its lines kept"
                       f"{', none of ' + ', '.join(sorted(names)[:3]) if lost else ''}); extend it instead")
    return bad


def untracked_includes():
    """g6t258: untracked files that the staged sources/headers include (resolved against the file dir, include/, src/)."""
    def run(*a):
        return subprocess.run(["git"] + list(a), cwd=ROOT, capture_output=True, text=True).stdout.split("\n")
    tracked = set(run("ls-files"))
    todo = [f for f in run("diff", "--cached", "--name-only", "--diff-filter=AM") if re.search(r"\.(cpp|c|h|hpp)$", f)]
    seen, found = set(todo), []
    while todo:
        f = todo.pop()
        if not (ROOT / f).exists():
            continue
        text = (ROOT / f).read_text(encoding="utf-8", errors="replace")
        for inc in re.findall(r'#\s*include\s*[<"]([^>"\n]+)[>"]', text):
            for base in (str(Path(f).parent), "include", "src", ""):
                c = os.path.normpath(os.path.join(base, inc)).replace("\\", "/")
                if (ROOT / c).is_file():
                    if c not in tracked and c not in seen:
                        seen.add(c)
                        found.append(c)
                        todo.append(c)
                    elif c not in seen:
                        seen.add(c)
                        todo.append(c) if c in tracked else None
                    break
    return found


def recorded_paths():
    """g6t302 (g6w326, g6w330 hit "nothing staged" after record.py): the files of newly recorded matches. The
    changed config/*/matched.csv ledgers, the sources named by their added rows (tracked-modified or untracked), and
    the modified tracked headers those sources include (transitively; the untracked ones are added later by
    untracked_includes). Used when commit.py gets neither paths nor -a."""
    def run(*a):
        return subprocess.run(["git"] + list(a), cwd=ROOT, capture_output=True, text=True).stdout
    leds = [f for f in run("diff", "--name-only", "--", "config").split() if re.match(r"config/[^/]+/matched\.csv$", f)]
    leds += [f for f in run("ls-files", "-o", "--exclude-standard", "--", "config").split() if re.match(r"config/[^/]+/matched\.csv$", f)]
    srcs = set()
    for f in leds:
        if run("ls-files", "--", f).strip():
            added = [l[1:] for l in run("diff", "-U0", "--", f).splitlines() if l.startswith("+") and not l.startswith("+++")]
        else:
            added = (ROOT / f).read_text(encoding="utf-8").splitlines()
        for line in added:
            parts = line.split(",")
            if len(parts) >= 4 and re.match(r"(src|include)/\S+\.(cpp|c)$", parts[2]) and (ROOT / parts[2]).exists():
                srcs.add(parts[2])
    changed = set(run("diff", "--name-only").split()) | set(run("ls-files", "-o", "--exclude-standard", "--", "src", "include").split())
    srcs = sorted(s for s in srcs if s in changed)
    hdrs, todo, seen = [], list(srcs), set(srcs)
    modified = set(run("diff", "--name-only", "--", "include", "src").split())
    while todo:
        f = todo.pop()
        text = (ROOT / f).read_text(encoding="utf-8", errors="replace")
        for inc in re.findall(r'#\s*include\s*[<"]([^>"\n]+)[>"]', text):
            for base in (str(Path(f).parent), "include", "src", ""):
                c = os.path.normpath(os.path.join(base, inc)).replace("\\", "/")
                if (ROOT / c).is_file():
                    if c not in seen:
                        seen.add(c)
                        todo.append(c)
                        if c in modified:
                            hdrs.append(c)
                    break
    return leds + srcs + hdrs


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("ident", nargs="?", help="worker id (default: the worktree directory name minus wt-)")
    ap.add_argument("-m", "--message", required=True)
    ap.add_argument("--full", action="store_true")
    ap.add_argument("-a", "--all", action="store_true", help="stage every tracked change first (new files need paths)")
    ap.add_argument("--allow-unmatched", action="store_true", help="commit new //! markers that have no ledger row")
    ap.add_argument("paths", nargs="*", help="paths to stage; with none (and no -a) and nothing staged, the newly recorded "
                    "files are staged: changed matched.csv ledgers, the sources of their added rows, changed headers they include")
    a = ap.parse_args()
    if a.ident and (ROOT / a.ident).exists() and not re.fullmatch(r"g6[a-z]\d+", a.ident):
        a.paths.insert(0, a.ident)  # a path given where the id goes
        a.ident = None
    if not a.ident:
        a.ident = re.sub(r"^wt-", "", ROOT.name)  # g6t252: never user.name (shared config)
    if a.all:
        subprocess.run(["git", "add", "-u"], cwd=ROOT, check=True)
        # g6w243: -a also adds NEW untracked sources/headers (src/, include/); other untracked files need explicit paths
        new = subprocess.run(["git", "ls-files", "-o", "--exclude-standard", "--", "src", "include"], cwd=ROOT, capture_output=True, text=True).stdout.split("\n")
        new = [f for f in new if re.search(r"\.(cpp|c|h|hpp)$", f)]
        # g6t220: only sources with a matched marker (a ledger row for that file) and the headers they or the tracked
        # sources include; unmatched drafts and their headers stay untracked
        srcs = [f for f in new if re.search(r"\.(cpp|c)$", f)]
        keep = [f for f in srcs if has_ledger_row(f)[0]]
        skipped = [f for f in srcs if f not in keep]
        inc = set()
        for f in keep + subprocess.run(["git", "diff", "--cached", "--name-only", "--diff-filter=AM"], cwd=ROOT, capture_output=True, text=True).stdout.split():
            if re.search(r"\.(cpp|c)$", f) and (ROOT / f).exists():
                inc |= set(re.findall(r'#\s*include\s*"([^"\n]+)"', (ROOT / f).read_text(encoding="utf-8", errors="replace")))
        hdrs = [f for f in new if re.search(r"\.(h|hpp)$", f) and any(f == i or f.endswith("/" + i) or f.startswith("include/") and f[8:] == i for i in inc)]
        left = [f for f in new if f not in keep and f not in hdrs]
        new = keep + hdrs
        if left:
            print("commit.py: NOT staged (no matched marker / not included by a staged source): " + ", ".join(left[:8]) + (" ..." if len(left) > 8 else ""))
        if new:
            subprocess.run(["git", "add", "--"] + new, cwd=ROOT, check=True)
            print("commit.py: added %d new untracked source/header file(s)" % len(new))
    if a.paths:
        subprocess.run(["git", "add", "--"] + a.paths, cwd=ROOT, check=True)
    elif not a.all and subprocess.run(["git", "diff", "--cached", "--quiet"], cwd=ROOT).returncode == 0:
        rec = recorded_paths()  # g6t302: nothing staged, no paths, no -a: stage the newly recorded files
        if rec:
            subprocess.run(["git", "add", "--"] + rec, cwd=ROOT, check=True)
            print("commit.py: staged %d newly recorded file(s) (ledger rows, their sources, changed headers): %s" % (len(rec), ", ".join(rec[:8]) + (" ..." if len(rec) > 8 else "")))
    # g6t385: symbols.py add writes config/*/symbols.d/*.txt: stage those (modified or new) with the commit; tracked
    # files that are staged AND edited again afterwards are re-staged (the commit would otherwise miss the last edit)
    sd = subprocess.run(["git", "ls-files", "-m", "-o", "--exclude-standard", "--", "config"], cwd=ROOT, capture_output=True, text=True).stdout.split("\n")
    sd = [f for f in sd if "/symbols.d/" in f]
    if sd and not a.paths:
        subprocess.run(["git", "add", "--"] + sd, cwd=ROOT, check=True)
        print("commit.py: staged %d symbols.d file(s): %s" % (len(sd), ", ".join(sd[:4])))
    # g6t977: imports.csv is regenerated by record.py / scope.py / the gate: stage it when modified
    im = subprocess.run(["git", "ls-files", "-m", "--", "config"], cwd=ROOT, capture_output=True, text=True).stdout.split()
    im = [f for f in im if f.endswith("/imports.csv")]
    if im and not a.paths:
        subprocess.run(["git", "add", "--"] + im, cwd=ROOT, check=True)
        print("commit.py: staged regenerated " + ", ".join(im))
    both = set(subprocess.run(["git", "diff", "--name-only"], cwd=ROOT, capture_output=True, text=True).stdout.split()) & \
        set(subprocess.run(["git", "diff", "--cached", "--name-only"], cwd=ROOT, capture_output=True, text=True).stdout.split())
    if both:
        subprocess.run(["git", "add", "--"] + sorted(both), cwd=ROOT, check=True)
        print("commit.py: re-staged %d file(s) edited after staging: %s" % (len(both), ", ".join(sorted(both)[:6])))
    ui = untracked_includes()
    if ui and (a.all or not a.paths):  # g6t258: headers included by staged headers (transitive) are staged too
        subprocess.run(["git", "add", "--"] + ui, cwd=ROOT, check=True)
        print("commit.py: also staged %d untracked included file(s): %s" % (len(ui), ", ".join(ui[:6])))
        ui = untracked_includes()
    if not subprocess.run(["git", "diff", "--cached", "--quiet"], cwd=ROOT).returncode:
        print("commit.py: REFUSED: nothing staged (pass paths, or -a for tracked changes + new src/include files)", flush=True)
        return 1
    if ui:
        print("commit.py: REFUSED: staged files include untracked file(s) (the gate would pass from the worktree but a clean checkout fails): " + ", ".join(ui[:8]) + "; pass them as paths", flush=True)
        return 1
    if honesty_refusals():
        return 1
    bad = header_overwrites()
    um, warn = unmatched_markers()
    if um and not a.allow_unmatched:
        bad += um
    for w in warn + (um if a.allow_unmatched else []):
        print("commit.py: WARNING: " + w, flush=True)
    for b in bad:
        print("commit.py: REFUSED: " + b, flush=True)
    if bad:
        print("commit.py: REFUSED: %d problem(s), NOTHING committed (exit 1)" % len(bad), flush=True)
        return 1
    t = time.time()
    r = subprocess.run(["bash", str(ROOT / "tools/g6/gate.sh"), "full" if a.full else "quick"], cwd=ROOT, capture_output=True, text=True)
    out = r.stdout + r.stderr
    print(out.rstrip()[-3000:])
    print(f"[gate {time.time() - t:.1f} s]")
    if not gate_ok(out):
        print("commit.py: REFUSED: the gate output does not end in PASS; fix it, do not commit on a FAIL", flush=True)
        return 1
    r = subprocess.run(["git", "-c", "user.name=" + a.ident, "-c", "user.email=" + a.ident + "@gen6.local", "commit", "-q", "-F", "-"], cwd=ROOT, input=clean_message(a.message, a.ident), text=True)
    return r.returncode


if __name__ == "__main__":
    sys.exit(main())
