"""ll_fixcallers.py (g6t214): landed callers of a header retyped to void *: their int/undefined4 parameter that is passed
becomes void *; a pointer then passed on to an s32 parameter of another header retypes that header too (closure).
Prints what changed; judging is ll_validate.py."""
import sys, re, subprocess, collections
sys.path[:0] = ['tools/g6', 'tools', 'scripts']
import landlint_retype as R, objcache, landlint_proto as P
from pathlib import Path
E2 = re.compile(r'^"([^"]+)", line (\d+): Error:\s+#167: argument of type "([^"]*)" is incompatible with parameter of type "([^"]*)"\n(.*)\n(\s*)\^', re.M)
INTT = {"undefined4", "s32", "u32", "int", "uint", "undefined", "unsigned int", "ulong"}
hs = set(subprocess.run(["git", "diff", "--name-only", "include"], capture_output=True, text=True).stdout.split())
srcs = set(R.landed_rows(sorted(hs))[1])
done = set(); log = []
for rnd in range(5):
    res = objcache.build(sorted(srcs), log=False, batch=1)
    nerr = 0; newh = set()
    for s, (o, l) in res.items():
        for m in E2.finditer(l):
            path, ln, at, pt, line, car = m.groups(); nerr += 1
            col = len(car); r = R.which_call(line, col)
            if not r: log.append(("unresolved", s, line.strip()[:80])); continue
            name, idx = r
            if pt.endswith("void *") and at in INTT:
                # the caller's own parameter
                call = P.calls(Path(s).read_text(), name)
                # arg text at the caret: from the line
                st = line[col:]; arg = re.match(r"\w+", st)
                if not arg: log.append(("argexpr", s, line.strip()[:80])); continue
                t = Path(s).read_text()
                nt = re.sub(r"(\b(?:undefined4|s32|u32|int|uint)\s+)(%s\b)(?=\s*[,)])" % arg.group(0), lambda mm: "void *" + mm.group(2), t, count=1)
                if nt == t: log.append(("noparam", s, arg.group(0))); continue
                Path(s).write_text(nt, newline="\n", encoding="utf-8"); log.append(("param", s, arg.group(0)))
            elif pt in ("s32", "u32", "int") and "*" in at:
                hp = R.header_path(name)
                if not hp: log.append(("nohdr", s, name)); continue
                t = Path(hp).read_text(); nt = R.retype_text(t, name, idx, "void *")
                if nt is None: log.append(("noretype", s, name)); continue
                Path(hp).write_text(nt, encoding="utf-8", newline="\n"); log.append(("header", hp, idx)); newh.add(hp)
    if newh:
        srcs |= set(R.landed_rows(sorted(newh))[1])
    print("round", rnd, "errors", nerr, "new headers", len(newh), "sources", len(srcs), flush=True)
    if not nerr: break
for x in log: print(*x)
