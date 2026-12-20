"""scout_g6t227 (FAR scout, code.bin 100-500 B): a quirkfix variant source (as scout_g6t211) and a re-apply pass.
Classes found on 40 sampled main differ rows (game vs draft asm, register-normalized difflib):
  subbase  the game keeps a member's address in a register (add rX, rY, #K; then [rX, #o]) where the draft
           spells every access from the object (M2C_FIELD(arg0, T, K+o) / *(T *)(param_1 + K+o)) and armcc folds
           K into each offset. -> a local 'u8 *P_sK = P + K;' placed before the first access (subbase) or at the
           top of the body (subtop), the accesses rewritten to P_sK + o. K and the offsets o come from the game.
  unargs   several leading 'unused' parameters (beam/regfix shifts) that the body never reads while the game
           reads r0 as the object: 1..all of them dropped (scout_g6t211 unarg drops only the first, and only
           when the second is not unused too).
  qall     (--qall) every quirkfix variant (all tools) re-applied to the CURRENT best draft: each tool's rescore
           judged only the bests of its own day, and a later origin's best (cl_g6t193, regfix2, ...) never got the
           older tools' rewrites (sampled: pool word in image space, argfill gaps, spfill, unarg left on 9/40).
  python3 -I tools/g6/scout_g6t227.py --rescore [--qall [--bykey]] [--all|--main] [--size=A-B] [--anyrow] [WHERE...]
           --bykey: skip a row whose current draft key was judged at ANY module version (not only this one).
           --part=I/N: only the rows whose crc32 is I mod N (parallel instances).
           --main: code.bin rows (default); --all: every module; --size: the row's size range (default all);
           --anyrow: every differ/error bestof row, not only the fartriage FAR list.
  python3 -I tools/g6/scout_g6t227.py WHERE...    # print the variants
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_GAME = {}
_REG = r"(r\d+|sb|sl|fp|ip|lr)"


def _where(m):
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def _game_bases(where):
    """{K: {o, ...}}: member addresses the game keeps in a register (add rX, rY, #K, rY not sp/pc) and the offsets
    o it then reads/writes through rX ([rX], [rX, #o], [rX, #o]!, stm/ldm rX) before rX is redefined"""
    if where in _GAME:
        return _GAME[where]
    out = {}
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and ent[2] == "arm" and 0 < ent[1] < 1 << 16:
            ins = [str(v) for v in match.disasm(image.bytes(addr, ent[1]), addr).values()]
            for i, s in enumerate(ins):
                a = re.match(r"add %s, %s, #(0x[0-9a-f]+|\d+)$" % (_REG, _REG), s)
                if not a or a.group(2) in ("sp", "pc"):
                    continue
                rx, k, offs = a.group(1), int(a.group(3), 0), set()
                if k < 4 or k >= 0x10000:
                    continue
                for t in ins[i + 1:i + 40]:
                    for u in re.finditer(r"\[%s(?:, #(-?0x[0-9a-f]+|-?\d+))?\]" % rx, t):
                        offs.add(int(u.group(1), 0) if u.group(1) else 0)
                    if re.match(r"(?:stm|ldm)\w* %s!?, " % rx, t):
                        offs.add(0)
                    d = re.match(r"(\w+) %s(?:, |$)" % rx, t)
                    if d and not re.match(r"(str|cmp|cmn|tst|teq|stm|push|vstr|vstm)", d.group(1)):
                        break
                    if t.startswith(("bl", "b ", "bx", "pop")) and rx in ("r0", "r1", "r2", "r3", "ip", "lr"):
                        break
                if offs:
                    out.setdefault(k, set()).update(offs)
    except Exception:       # noqa: a where the judge cannot place: no hint
        out = {}
    _GAME[where] = out
    return out


def _body(text):
    """(start of the function body '{', its name) of the marker's own function, or (-1, None)"""
    m = _MARK.search(text)
    if not m:
        return -1, None
    fn = m.group(3)
    for d in re.finditer(r"\b%s\(([^;{}]*)\)\s*\{" % re.escape(fn), text):
        return d.end() - 1, fn
    return -1, None


def _u8_params(text, lb):
    """names of 'u8 *NAME' parameters / locals the body never reassigns"""
    head = text[text.rfind("\n", 0, lb):lb]
    names = set(re.findall(r"\bu8 \*(\w+)\s*[,)]", head))
    body = text[lb:]
    names |= set(re.findall(r"^\s+u8 \*(\w+);", body, re.M))
    return {n for n in names if not re.search(r"\b%s\s*(?:[-+*/|&]?=(?!=)|\+\+|--)" % n, body)
            or re.findall(r"\b%s\s*=(?!=)" % n, body) and len(re.findall(r"\b%s\s*=(?!=)" % n, body)) == 1
            and n not in head}


def _sub(text, top, only=None):
    out = text
    m = _MARK.search(text)
    lb, fn = _body(text)
    if not m or lb < 0:
        return text
    bases = _game_bases(_where(m))
    if not bases:
        return text
    names = _u8_params(text, lb)
    if not names:
        return text
    for k in sorted(bases):
        if only is not None and k != only:
            continue
        offs = bases[k]
        lb, fn = _body(out)
        if lb < 0:
            break
        for p in sorted(names):
            # M2C_FIELD(P, T, N) / M2C_FIELD((P + K), T, o) / *(T *)(P + N) / (P + N)
            rx = re.compile(r"M2C_FIELD\(\(?%s(?: \+ (0x[0-9A-Fa-f]+|\d+))?\)?, ([^,()]+), (0x[0-9A-Fa-f]+|\d+)\)"
                            r"|\(%s \+ (0x[0-9A-Fa-f]+|\d+)\)" % (p, p))
            nm = "%s_s%X" % (p, k)
            hits = []
            for a in rx.finditer(out, lb):
                if a.group(3) is not None:
                    n = int(a.group(1), 0) if a.group(1) else 0
                    n += int(a.group(3), 0)
                    if n - k in offs:
                        rep = "M2C_FIELD(%s, %s, 0x%X)" % (nm, a.group(2), n - k)
                        hits.append((a.start(), a.end(), rep))
                else:
                    n = int(a.group(4), 0)
                    if n - k in offs:
                        hits.append((a.start(), a.end(), "(%s + 0x%X)" % (nm, n - k) if n != k else nm))
            if not hits:
                continue
            new = out
            for s, e, rep in reversed(hits):
                new = new[:s] + rep + new[e:]
            decl = "u8 *%s = %s + 0x%X;" % (nm, p, k)
            if top:
                b = new.find("\n", lb) + 1
                lines = new[b:].split("\n")
                j = 0
                while j < len(lines) and (re.match(r"\s+[\w ]+[\w\*]+ \**\w+(\[\w*\])?;\s*$", lines[j])
                                          or not lines[j].strip()):
                    j += 1
                ind = re.match(r"\s*", lines[j]).group(0) if j < len(lines) else "    "
                lines.insert(j, ind + decl)
                new = new[:b] + "\n".join(lines)
            else:
                f = hits[0][0]
                ls = new.rfind("\n", 0, f) + 1
                ind = re.match(r"[ \t]*", new[ls:]).group(0)
                if new[ls:ls + len(ind) + 2].lstrip().startswith(("}", "else", "case", "default")):
                    continue
                new = new[:ls] + ind + decl + "\n" + new[ls:]
            out = new
    return out


def subbase(text):
    return _sub(text, False)


def subtop(text):
    return _sub(text, True)


def _unargs(text, k):
    lb, fn = _body(text)
    if lb < 0:
        return text
    d = re.search(r"\b%s\(((?:(?:s32|int|undefined4) unused\d*, ){2,})" % re.escape(fn), text)
    if not d:
        return text
    ps = re.findall(r"(?:s32|int|undefined4) (unused\d*), ", d.group(1))
    if k > len(ps) or any(re.search(r"\b%s\b" % p, text[lb:]) for p in ps[:k]):
        return text
    cut = sum(len(x) for x in re.findall(r"(?:s32|int|undefined4) unused\d*, ", d.group(1))[:k])
    return text[:d.start(1)] + text[d.start(1) + cut:]


def unargs(text):
    """all leading unused parameters dropped (the single drop is scout_g6t211 unarg)"""
    lb, fn = _body(text)
    if lb < 0:
        return text
    d = re.search(r"\b%s\(((?:(?:s32|int|undefined4) unused\d*, ){2,})" % re.escape(fn), text)
    return _unargs(text, len(re.findall(r"unused\d*", d.group(1)))) if d else text


def unargs2(text):
    return _unargs(text, 2)


ORIGIN, LABEL = "scout227", "s227"
EDITS = [("subbase", subbase), ("subtop", subtop), ("unargs", unargs), ("unargs2", unargs2)]


def variants(text):
    """[(label, new text)]: each class alone, then all together (labels joined with +)."""
    out, seen, cur, labs = [], {text}, text, []
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (ValueError, re.error, IndexError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
        if lab in ("subtop", "unargs2"):
            continue                        # alternatives of subbase / unargs
        nc = ed(cur)
        if nc != cur:
            cur = nc
            labs.append(lab)
    if len(labs) > 1 and cur not in seen:
        out.append((LABEL + "+".join(labs), cur))
    m = _MARK.search(text)
    ks = sorted(_game_bases(_where(m))) if m and "subbase" in labs else []
    for k in ks[:4] if len(ks) > 1 else []:     # one member base alone
        for top in (False, True):
            new = _sub(text, top, k)
            if new not in seen:
                seen.add(new)
                out.append((LABEL + ("subtop" if top else "subbase") + "K%X" % k, new))
    return out


class _QAll:
    """every quirkfix variant (all variant tools) and this module's, labelled s227q.<label>"""
    ORIGIN, LABEL = ORIGIN, LABEL
    EDITS = EDITS + [("q", None)]
    crashed = []

    @staticmethod
    def variants(text):
        import quirkfix
        out, seen = [], {text}
        try:
            qv = quirkfix.variants(text)
        except Exception as e:      # noqa: one tool's crash must not hide the others' variants
            _QAll.crashed.append("%s: %s" % (type(e).__name__, e))
            qv = []
        for lab, new in qv + variants(text):
            if new not in seen:
                seen.add(new)
                out.append((lab if lab.startswith(LABEL) else LABEL + "q." + lab.replace("+", "&"), new))
        return out


def main():
    import os
    import time
    if "--rescore" in sys.argv:
        import bestof
        import farfix
        t0 = time.time()
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        sz = [a[7:].split("-") for a in sys.argv if a.startswith("--size=")]
        lo, hi = (int(sz[0][0]), int(sz[0][1])) if sz else (0, 1 << 30)
        only = {a for a in sys.argv[1:] if not a.startswith("--")}
        if not only:
            only = {w for w, r in bestof.table().items() if r["status"] in ("differ", "error")
                    and ("--all" in sys.argv or ":" not in w) and lo <= int(r["size"] or 0) <= hi}
        qall = "--qall" in sys.argv
        done_f, stamp, done = None, "", set()
        if qall and "--redo" not in sys.argv:      # g6t236: (where, draft key, module version) pairs already judged
            import beam
            files = ["quirkfix", "scout_g6t227", "farfix"] + [m for _, fs, _ in beam.modules() for m in fs]
            stamp = beam.mod_stamp(sorted(set(files)))
            done_f = farfix.G6 / "cache" / "scout227" / "qall_done.tsv"
            done_f.parent.mkdir(parents=True, exist_ok=True)
            if done_f.is_file():
                done = set(done_f.read_text().splitlines())
        tab = bestof.table()
        key = lambda w: "%s\t%s\t%s" % (w, tab[w].get("key", ""), stamp)
        if "--bykey" in sys.argv:   # g6t281: a row is done when its CURRENT draft key was judged at any module version
            dk = {tuple(l.split("\t")[:2]) for l in done}
            todo = sorted(w for w in only if w in tab and (w, tab[w].get("key", "")) not in dk)
        else:
            todo = sorted(w for w in only if w in tab and key(w) not in done)
        pt = [a[7:].split("/") for a in sys.argv if a.startswith("--part=")]
        if pt:      # g6t281: --part=I/N, the rows whose crc32 is I mod N (parallel instances share one done file)
            import zlib
            todo = [w for w in todo if zlib.crc32(w.encode()) % int(pt[0][1]) == int(pt[0][0])]
        chunk = ([int(a[8:]) for a in sys.argv if a.startswith("--chunk=")] or [1500])[0]
        print("scout227: %d rows picked, %d not yet done at this version (%.1f s)" % (len(only), len(todo), time.time() - t0),
              flush=True)
        for i in range(0, len(todo), chunk):
            part = todo[i:i + chunk]
            farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(part), every=True,
                           src=_QAll if qall else sys.modules[__name__], prefix=None,
                           why="*" if "--anyrow" in sys.argv else "regsched")
            if done_f:      # the pre-run key: a better best (new key) is judged again next run
                with open(done_f, "a") as f:
                    f.write("".join(key(w) + "\n" for w in part))
            print("scout227: chunk %d-%d of %d done (%.1f s)" % (i, i + len(part), len(todo), time.time() - t0), flush=True)
        tc = os.times()
        import timing
        timing.log("scout227", time.time() - t0, sum(tc[:4]), len(todo), "qall" if qall else "")
        print("scout227: total %.1f s, %.0f CPU-s" % (time.time() - t0, sum(tc[:4])))
        return
    import bestof
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        row = bestof.get(w)
        if row:
            for lab, new in (_QAll.variants if "--qall" in sys.argv else variants)(
                    Path(row["path"]).read_text(errors="replace")):
                if not lab.startswith(LABEL + "q."):
                    import difflib
                    old = Path(row["path"]).read_text(errors="replace")
                    print("=====", lab)
                    print("".join(list(difflib.unified_diff(old.splitlines(1), new.splitlines(1), n=0))[2:40]))
                else:
                    print("=====", lab)


if __name__ == "__main__":
    main()
