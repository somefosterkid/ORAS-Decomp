"""globmint.py (g6t903): a shared class for each game global that has no class header yet and whose M2C_FIELD
accesses agree in >= 2 staged held drafts (one data address = one object), then globfold the drafts and judge them.
  python3 -I tools/g6/globmint.py CANDS.json     # run in the staging tree after landlint collect; writes
                                                  # include/<mod>/Unk_<mod>_Global_<ADDR>.h and landlint_cands.json
Then landlint fix, proto --all, land BRANCH --perfunc.  Measured 12-18: 5 globals minted, 6 of 8 drafts match, 4 landed."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, json, os, collections, re, time
from pathlib import Path as _P
R = str(_P(__file__).resolve().parents[2]); os.chdir(R); sys.path[:0] = [R + "/tools/g6", R + "/tools", R + "/scripts"]
import globfold, landlint, workscope, ownerclass as O
from pathlib import Path
t0 = time.time()
listed = landlint.listed(Path(os.environ.get("G6_ORAS", f"{_G6_REPO}")))
cs = [c for c in json.load(open(sys.argv[1])) if c["where"] not in listed and workscope.in_work_scope(c["where"])]
acc = collections.defaultdict(lambda: collections.defaultdict(set)); rows = collections.defaultdict(set)
for c in cs:
    t = Path(c["path"]).read_text(errors="replace")
    for m in globfold.ACC.finditer(t):
        g = m.group(1)
        if globfold.decls().get(g): continue
        ty = re.sub(r"\s+", " ", m.group(2).strip())[:-1].strip()
        acc[g][int(m.group(3), 0)].add(O.canon(ty)); rows[g].add(c["where"])
W = {"u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4}
made = {}
for g, offs in acc.items():
    if len(rows[g]) < 2 or any(len(v) != 1 for v in offs.values()): continue
    tys = {o: next(iter(v)) for o, v in offs.items()}
    if any(ty not in W or o % W[ty] for o, ty in tys.items()): continue
    m = re.fullmatch(r"data_(?:(Dll\w+?)_)?([0-9A-F]{8})", g)
    if not m: continue
    mod = m.group(1) or "main"; cls = "Unk_%s_Global_%s" % (mod, m.group(2)); hdr = "%s/%s.h" % (mod, cls)
    lines, pos = [], 0
    for o in sorted(tys):
        if o < pos: break
        if o > pos: lines.append("    u8 unk_%X[0x%X];" % (pos, o - pos))
        lines.append("    %s m_%X;%s// +0x%X" % (tys[o], o, " " * max(1, 24 - len(tys[o]) - len("m_%X;" % o)), o)); pos = o + W[tys[o]]
    else:
        guard = "%s_%s_H" % (mod.upper(), cls.upper())
        txt = "\n".join(["#ifndef " + guard, "#define " + guard, "", '#include "types.h"', "",
                         "// The game global %s (address name: no RTTI), members at the offsets its users touch" % g,
                         "// (g6t903 globmint: %d functions agree on every width; pads between)." % len(rows[g]),
                         "struct %s {" % cls] + lines + ["};", "", 'extern "C" %s %s;' % (cls, g), "", "#endif", ""])
        Path("include/" + hdr).write_text(txt); made[g] = (hdr, cls)
        globfold.decls()[g] = [(hdr, cls)]
O.TEXT.clear() if hasattr(O, "TEXT") else None
print("minted", {g: v[1] for g, v in made.items()})
todo = []
for c in cs:
    t = Path(c["path"]).read_text(errors="replace")
    if not any(("&%s," % g) in t for g in made): continue
    new, done = globfold.rewrite(t)
    if not done: continue
    c["orig"] = t; Path(c["path"]).write_text(new); todo.append(c)
res = landlint.judge_rows(todo); keep = []
for c in todo:
    if all(x in ("MATCH", "match") for x in res[c["where"]]):
        c.pop("orig"); c.pop("fixed", None); keep.append(c)
    else:
        Path(c["path"]).write_text(c.pop("orig")); print("lost", c["where"], res[c["where"]])
json.dump(keep, open("landlint_cands.json", "w"))
print("kept", len(keep), "of", len(todo), [c["where"] for c in keep], "%.1f s" % (time.time() - t0))
