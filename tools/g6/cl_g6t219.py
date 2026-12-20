"""cl_g6t219 (cluster round 7): Ghidra stack-frame recovery + diffcluster5 clusters (quirkfix variant source).

  python3 -I tools/g6/cl_g6t219.py side WHERE...        # game | draft asm side by side + the draft's C body
  python3 -I tools/g6/cl_g6t219.py --rescore [--jobs=N] [--members=FILE] [WHERE...]  # judge, offer to bestof
  python3 -I tools/g6/cl_g6t219.py --land                # kept matches into src/
  python3 -I tools/g6/cl_g6t219.py show WHERE...         # print the variants
  python3 -I tools/g6/cl_g6t219.py members RANK [DIR]   # members of a diffcluster cluster (default farm/diffcluster5)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import difflib
import pickle
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")


def members(rank, out=G6 / "farm/diffcluster5"):
    import diffcluster
    with open(Path(out) / "clusters.tsv", encoding="utf-8", newline="") as f:
        c = {int(r["rank"]): r for r in csv.DictReader(f, delimiter="\t")}[rank]
    with open(G6 / "cache/sweep/best.tsv", encoding="utf-8", newline="") as f:
        rows = [r for r in csv.DictReader(f, delimiter="\t") if r["status"] == "differ"]
    with open(G6 / "cache/diffcluster/hunks.pkl", "rb") as f:
        cache = pickle.load(f)
    res = []
    for r in rows:
        v = cache.get((r["where"], r.get("key") or r["path"], diffcluster.VERSION))
        if v and not v[2] and any(h[:3] == (c["kind"], c["game"], c["draft"]) for h in v[0]):
            res.append(r)
    return res


def side(where, width=44):
    import bestof
    import diffcluster
    import objcache
    r = bestof.get(where)
    v = objcache.build([r["path"]], log=False).get(r["path"])
    hs, tags, det = diffcluster.analyse(where, r["path"], str(v[0]), detail=True)
    print("#####", where, r["origin"], r["diffs"], r["path"])
    if det is None:
        print("stub"); return
    tl, ml, text = det
    a, b = [t[1] for t in tl], [t[1] for t in ml]
    for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes():
        for k in range(max(i2 - i1, j2 - j1)):
            x = a[i1 + k] if i1 + k < i2 else ""
            y = b[j1 + k] if j1 + k < j2 else ""
            print("%s %-*s | %s" % (" " if op == "equal" else "*", width, x[:width], y))
    i = text.find("\n{")
    print(text[max(0, text.rfind("\n", 0, max(0, i - 200))):][:2500])


_LAYOUT = {}
_REGS = re.compile(r"([rds])(\d+)(?:-[rds]?(\d+))?")


def _reglist(body):
    out = []
    for part in body.split(","):
        part = part.strip()
        m = _REGS.fullmatch(part)
        if m:
            lo = int(m.group(2))
            out += [(m.group(1), k) for k in range(lo, int(m.group(3) or lo) + 1)]
        else:
            out.append(("x", part))        # lr / r12 aliases: saved registers
    return out


def layout(where):
    """(top, total) of the game's local frame, as Ghidra stack offsets: the frame is entry_sp-top-total ..
    entry_sp-top. Frame bytes = 'sub sp, sp, #N', the r0-r3 slots of a push and d0-d7 of a vpush (armcc reserves
    small frames by pushing scratch registers); callee-saved registers above it. None: no frame / not contiguous."""
    if where in _LAYOUT:
        return _LAYOUT[where]
    out = None
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            top, total, cur = 0, 0, 0
            for k, v in enumerate(match.disasm(image.bytes(addr, min(ent[1], 48)), addr).values()):
                v = str(v)
                p = re.match(r"(v?)push \{([^}]*)\}$", v)
                f = re.match(r"sub sp, sp, #(0x[0-9a-f]+|\d+)$", v)
                if p:
                    regs = _reglist(p.group(2))
                    w = 8 if p.group(1) else 4
                    nscr = sum(1 for c, n in regs if (c == "r" and n < 4) or (c == "d" and n < 8))
                    nsav = len(regs) - nscr
                    if nsav and total:
                        return _LAYOUT.setdefault(where, None)
                    if not total:
                        top = cur + w * nsav
                    total += w * nscr
                    cur += w * len(regs)
                elif f:
                    if not total:
                        top = cur
                    total += int(f.group(1), 0)
                    cur += int(f.group(1), 0)
                    break
                elif k > 2:
                    break
            out = (top, total) if total else None
    except Exception:       # noqa: a where the judge cannot place: no layout
        out = None
    _LAYOUT[where] = out
    return out


_GSZ = {"undefined1": 1, "byte": 1, "char": 1, "bool": 1, "undefined2": 2, "short": 2, "ushort": 2,
        "undefined4": 4, "uint": 4, "int": 4, "float": 4, "undefined8": 8, "double": 8, "longlong": 8, "ulonglong": 8}
_INT4 = {"undefined4", "uint", "int"}
_GDECL = re.compile(r"(?m)^[ \t]+(\w+(?: \*+)?) (\w*Stack_([0-9a-f]+)|local_([0-9a-f]+))( \[(\d+)\])?;[ \t]*\n")


def _uses(name, body):
    return re.findall(r"(?<![\w.>])&?%s\b(?:\s*\[)?" % name, body)


def gmerge(text):
    """Ghidra stack frame -> the game's: each address-taken Ghidra stack object (&local_XX, or an array passed
    by name) is one object from its sp offset up to the next escaped object or the frame top (layout()); the
    Ghidra variables inside it (fields the callee filled, read back by sp offset) become its elements; write-only
    variables in pushed r0-r3 slots (armcc's push of scratch registers that reserves the frame) are dropped."""
    import scout_g6t211
    m = scout_g6t211._MARK.search(text)
    if not m or "Stack_" not in text and "local_" not in text:
        return text
    lb = text.find("\n{", m.end())
    if lb < 0:
        return text
    vs = []
    for d in _GDECL.finditer(text, lb):
        typ, name = d.group(1).strip(), d.group(2)
        esz = 4 if "*" in typ else _GSZ.get(typ)
        cnt = int(d.group(6)) if d.group(6) else 0
        if not esz:
            return text
        vs.append({"off": int(d.group(3) or d.group(4), 16), "name": name, "typ": typ, "esz": esz, "cnt": cnt,
                   "size": esz * (cnt or 1), "decl": d.group(0)})
    if not vs:
        return text
    lay = layout(scout_g6t211._where(m))
    if not lay:
        return text
    top, total = lay
    head, body = text[:lb], text[lb:]
    for v in vs:
        v["sp"] = top + total - v["off"]
        nodecl = body.replace(v["decl"], "", 1)
        us = _uses(v["name"], nodecl)
        v["esc"] = any(u.startswith("&") for u in us) or (v["cnt"] and any(not u.endswith("[") for u in us))
        v["sub"] = v["cnt"] and any(u.endswith("[") for u in us)
        v["wonly"] = (not v["cnt"] and len(re.findall(r"(?m)^[ \t]+%s = param_\d+;[ \t]*$" % v["name"], nodecl))
                      == len(us) > 0)
    fr = [v for v in vs if 0 <= v["sp"] and v["sp"] + v["size"] <= total]
    esc = sorted((v for v in fr if v["esc"]), key=lambda v: v["sp"])
    if not esc:
        return text
    orig = body
    for i, e in enumerate(esc):
        end = esc[i + 1]["sp"] if i + 1 < len(esc) else total
        inner = [v for v in fr if not v["esc"] and e["sp"] < v["sp"] < end]
        if any(v["sp"] < e["sp"] + e["size"] or v["sp"] + v["size"] > end for v in inner):
            continue                    # overlapping Ghidra variables: leave this object
        keep = []
        for v in inner:
            if v["wonly"] and v["sp"] >= total - 16:      # a pushed scratch register, never read
                body = body.replace(v["decl"], "", 1)
                body = re.sub(r"(?m)^[ \t]+%s = param_\d+;[ \t]*\n" % v["name"], "", body)
            else:
                keep.append(v)
        es, typ = e["esz"], e["typ"]
        if es == 1 and e["cnt"] and not e["sub"] and (end - e["sp"]) % 4 == 0 and e["sp"] % 4 == 0 \
                and all(v["esz"] == 4 and v["typ"] in _INT4 for v in keep):
            es, typ = 4, "int"          # a byte buffer only passed on: word-aligned like the game's (armcc 8-aligns
        if any(v["esz"] != es for v in keep) or (end - e["sp"]) % es:     # char arrays at sp+8k)
            if e["esz"] == 1 and not e["sub"] and all(v["esz"] == 4 and v["typ"] in _INT4 for v in keep) \
                    and (end - e["sp"]) % 4 == 0 and e["sp"] % 4 == 0:
                es, typ = 4, "int"
            else:
                continue
        if any((v["sp"] - e["sp"]) % es or v["cnt"] for v in keep):
            continue
        if any(v["typ"] != typ and not (v["typ"] in _INT4 and typ in _INT4) for v in keep):
            continue
        n = (end - e["sp"]) // es
        if n <= (e["cnt"] or 1) and not keep and es == e["esz"]:
            continue
        for v in keep:
            body = body.replace(v["decl"], "", 1)
            body = re.sub(r"(?<![\w.>])%s\b" % v["name"], "%s[%d]" % (e["name"], (v["sp"] - e["sp"]) // es), body)
        if e["cnt"]:
            body = body.replace(e["decl"], e["decl"].replace("%s %s [%d];" % (e["typ"], e["name"], e["cnt"]),
                                                                "%s %s [%d];" % (typ, e["name"], n)), 1)
        else:
            body = scout_g6t211._arrayize(body, e["name"], typ, n)
            body = body.replace("%s %s[%d];" % (typ, e["name"], n), "%s %s [%d];" % (typ, e["name"], n), 1)
    return text if body == orig else head + body


ORIGIN, LABEL = "cl_g6t219", "c219"
def sw(text):
    """cl_g6t179's if chain -> switch, with the g6t219 forms (nested switch/loop arms, a last '(v == K) && C' arm,
    Ghidra's negated nest) (diffcluster5 rank 33: game 'bne default; b case' where the draft has 'beq case')"""
    import cl_g6t179
    return cl_g6t179.ifchain_switch(text)


def swn(text):
    import cl_g6t179
    return cl_g6t179.negnest_switch(text)


EDITS = [("gmerge", gmerge), ("sw", sw), ("swn", swn)]


def histstats(origin=ORIGIN, since=""):
    """kept offers of ORIGIN in bestof's history: rows, matches, differ rows closer and by how many words"""
    n = mt = cl = words = 0
    with open(G6 / "cache/sweep/best_history.tsv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r.get("new_origin") != origin or (r.get("time") or "") < since:
                continue
            n += 1
            mt += r.get("new_status") == "match"
            if r.get("old_status") == "differ" and r.get("new_status") in ("differ", "match"):
                cl += 1
                words += int(r["old_diffs"] or 0) - (int(r["new_diffs"] or 0) if r["new_status"] == "differ" else 0)
    return "%s: %d kept, %d matches, %d differ rows closer by %d words" % (origin, n, mt, cl, words)


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "side":
        for w in a[1:]:
            side(w)
    elif a and a[0] == "show":
        import bestof
        for w in a[1:]:
            for lab, new in variants(Path(bestof.get(w)["path"]).read_text(errors="replace")):
                i = new.find("\n{")
                print("=====", w, lab, layout(w)); print(new[max(0, i - 200):][:1500])
    elif "--land" in a:                 # the kept matches into src/ (paths printed for landlint / record.py)
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:              # every differ/error bestof row (or the WHEREs / --members=FILE given)
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        for x in a:
            if x.startswith("--members="):
                only |= set(Path(x[10:]).read_text().split())
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])
    elif a and a[0] == "hist":
        print(histstats(*a[1:3]))
    elif a and a[0] == "members":
        for r in members(int(a[1]), *(a[2:3])):
            print(r["where"], r["origin"], r["diffs"], r["size"])


if __name__ == "__main__":
    main()
