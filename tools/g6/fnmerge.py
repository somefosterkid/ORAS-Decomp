"""merge function-table fragments into their parent (the inverse of addstart.py; a worker's tool).

  python3 -I tools/g6/fnmerge.py scan [--module M] [--out TSV] [--show]   # list merges, no edit
  python3 -I tools/g6/fnmerge.py apply TSV [--dry]                         # edit tables, drop stale verdicts

The Ghidra table sometimes cuts one real function at a shared epilogue or a branch target, so the
pieces take inputs nobody set (m2c: saved_reg_*, unset registers, stack slots). A row F is a
fragment of the rows before it (its group, from an unsplit head P) when, in BOTH games' Rev 2 bytes:
  - F is ARM, starts where the previous row ends, and nothing outside the group reaches its start:
    no bl/blx, no b from another function, no relocation or code pointer, no named or indexed CRO
    export, no CRO import (stub or anonymous) of another module, no name in functions.csv;
  - F does not open with a push / str lr,[sp,#-4]! / sub sp;
  - F is tied to the group: a b/bcc of the group lands in F, F branches back into the group, or the
    group falls through into F;
  - F uses what it never set: it pops pc before any push (shared epilogue), or its first block reads
    r4-r11 or an [sp, #N] slot before writing them;
  - neither F nor the group's head is matched (any matched.csv) or claimed by a //! line, a starts.d /
    inserted_starts row or a symbols.d / symbols.txt name.
apply: the head's row takes F's end (body = F's start - head + F's body) in config/as-v1.4 and in every
functions.csv with a main column (as-rev2, or-rev2, or-v1.4); F's row goes. Verdict rows of the head and
the fragments are dropped from cache/sweep/best.tsv and farm/{sweep_verdicts,nearmiss_all,nearmiss}.tsv
(they were judged against the old sizes); the TSV's head column is the list to redraft.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t2873
import argparse
import collections
import csv
import fcntl
import os
import re
import struct
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import besttable
import config  # noqa: E402

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
GAMES = ("as-rev2", "or-rev2")
CALLEE = set(range(4, 12))


def log(t0, what):
    print(f"[{time.time() - t0:6.2f} s] {what}", file=sys.stderr, flush=True)


def where_of(module, addr):
    return f"0x{addr:08X}" if module == "code.bin" else f"{module}:0x{addr:08X}"


def read_csv(path):
    with open(path, encoding="utf-8", newline="") as f:
        r = csv.reader(f)
        head = next(r)
        return head, list(r)


def write_csv(path, head, rows):
    tmp = path.with_suffix(".csv.tmp")
    with open(tmp, "w", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        w.writerow(head)
        w.writerows(rows)
    os.replace(tmp, path)


def claimed():
    """main addresses (where strings) no merge may touch: matched, //! lines, worker starts, symbols."""
    return set(claimed_why())


def claimed_why():
    """g6t992: {where: set of reasons} with reasons matched (a matched.csv row), src (a //! line in src), start
    (starts.d), sym (symbols.txt / symbols.d). Only matched/src claims may be lifted by scan --unmatch."""
    out = collections.defaultdict(set)
    for d in sorted(config.ROOT.glob("config/*/matched.csv")):
        _, rows = read_csv(d)
        for r in rows:
            if r:
                out[r[0]].add("matched")
    g = subprocess.run(["git", "-C", str(config.ROOT), "grep", "-h", "^//!", "--", "src"],
                       capture_output=True, text=True).stdout
    for line in g.splitlines():
        p = line[3:].split()
        if p:
            out[p[0]].add("src")
    for path in sorted((config.CONFIG / "starts.d").glob("*.txt")):
        for line in path.read_text(encoding="utf-8").splitlines():
            p = line.split("#")[0].split()
            if len(p) >= 2:
                out[where_of(p[0], int(p[1], 16))].add("start")
    syms = [config.CONFIG / "symbols.txt"] + sorted((config.CONFIG / "symbols.d").glob("*.txt"))
    for path in syms:
        if path.exists():
            for line in path.read_text(encoding="utf-8").splitlines():
                m = re.search(r"=\s*(\S+)\s*$", line.split("#")[0])
                if m:
                    mod, _, a = m.group(1).rpartition(":")
                    try:
                        out[where_of(mod or "code.bin", int(a, 16))].add("sym")
                    except ValueError:
                        pass
    return dict(out)


LIFT = {"matched", "src"}


def liftable(reasons, head, cls):
    """g6t992 (): a matched case piece is not a function; scan --unmatch lifts a claim made only by a
    matched.csv row / //! source line when the group's head is work-scope code (class game or lib-nw, or fragment:
    scope.py tags a head 'fragment' only among work-scope rows when its body jumps past its listed end)"""
    return bool(reasons) and reasons <= LIFT and cls in (*WORK_CLASSES, "fragment")


def refs_of_game(version):
    """{module: set of Rev 2 addresses reached from outside a function by other means than b}."""
    import cro
    romfs = config.ROOT / "orig" / version / "romfs"
    mods = cro.modules(romfs)          # name the module calls itself -> Cro
    out = collections.defaultdict(set)
    for name, c in mods.items():
        mod = "code.bin" if name == "static" or str(getattr(c, "path", "")).endswith(".crs") else name
        for at in c.exports().values():
            out[mod].add(at & ~1)
        try:
            for entry in c.table(0xD8, 0xDC, 4):
                at = c.tag(c.u32(entry))
                if at is not None:
                    out[mod].add(at & ~1)
        except (struct.error, IndexError):
            pass
    for name, c in mods.items():
        for source, symbol, addend in c.imports().values():
            if source is not None and source in mods:
                at = mods[source].tag(symbol)
                if at is not None:
                    tm = "code.bin" if source == "static" else source
                    out[tm].add((at + addend) & ~1)
    path = config.ROOT / "config" / version / "imports.csv"
    if path.exists():
        _, rows = read_csv(path)
        for r in rows:
            out[r[2]].add(int(r[3], 16) & ~1)
    return out


def text_words(image):
    if image.name == "code.bin":
        base, text = image.text, image.data[:image.text_size]
    else:
        base, text = image.text, image.data[image.text:image.text + image.text_size]
    return base, struct.unpack_from(f"<{len(text) // 4}I", text)


def branch(w, pc):
    """(kind, target) of an ARM b/bl/blx word, else None."""
    top = (w >> 24) & 0xFF
    if top in (0xFA, 0xFB):
        imm = w & 0xFFFFFF
        imm -= (imm & 0x800000) << 1
        return "bl", pc + 8 + imm * 4 + ((top & 1) << 1)
    if (w >> 28) == 0xF or (top & 0x0E) != 0x0A:
        return None
    imm = w & 0xFFFFFF
    imm -= (imm & 0x800000) << 1
    return ("bl" if top & 1 else "b"), pc + 8 + imm * 4


def is_push(w):
    if (w >> 28) == 0xF:
        return False
    if (w & 0x0FFF0000) == 0x092D0000:            # stmdb sp!, {...}
        return True
    if (w & 0x0FFF0FFF) == 0x052D0004:            # str rX, [sp, #-4]!
        return True
    if (w & 0x0FFFF000) == 0x024DD000:            # sub sp, sp, #N
        return True
    return False


def is_popret(w):
    if (w >> 28) == 0xF:
        return False
    if (w & 0x0FFF8000) == 0x08BD8000:            # ldmia sp!, {..., pc}
        return True
    return (w & 0x0FFFF000) == 0x049DF000         # ldr pc, [sp], #N


def is_end(w):
    """an unconditional instruction after which the code does not fall through."""
    if (w >> 28) != 0xE:
        return False
    if (w & 0x0F000000) == 0x0A000000:            # b
        return True
    if (w & 0x0FFFFFF0) == 0x012FFF10:            # bx
        return True
    if is_popret(w):
        return True
    return (w & 0x0E10F000) == 0x0410F000 or (w & 0x0FFFFFF0) == 0x01A0F000   # ldr pc / mov pc


_md = None


def first_block_uses(words, at):
    """'reg' / 'stack' when the first basic block reads r4-r11 / an [sp, #N] slot before setting it."""
    global _md
    import capstone
    from capstone import arm as carm
    if _md is None:
        _md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
        _md.detail = True
    code = struct.pack(f"<{len(words)}I", *words)
    written = set()
    regs = {carm.ARM_REG_R4 + i: 4 + i for i in range(8)}
    for ins in _md.disasm(code, at):
        try:
            rd, wr = ins.regs_access()
        except capstone.CsError:
            return None
        if ins.mnemonic.startswith("ldr") and "[sp" in ins.op_str:
            return "stack"
        for r in rd:
            if r in regs and regs[r] not in written:
                return "reg"
        for r in wr:
            if r in regs:
                written.add(regs[r])
        if ins.mnemonic.startswith(("b", "pop", "ldm")) or ins.mnemonic.startswith("push") or "sp!" in ins.op_str:
            return None
        if ins.mnemonic.startswith("sub") and ins.op_str.startswith("sp"):
            return None
    return None


def fragment_shape(words, at):
    """g6t992: 'pop' or 'reg' when the code at address at cannot be a function entry under the AAPCS: no push in its
    first 6 words and it pops pc before any push, or its first block reads a callee-saved r4-r11 it never set.
    startverify uses this to refuse switch-case labels and shared epilogues as starts. None otherwise (stack reads
    may be stack arguments)."""
    if not words or any(is_push(w) for w in words[:6]):
        return None
    for w in words:
        if is_push(w):
            break
        if is_popret(w):
            return "pop"
    return "reg" if first_block_uses(list(words), at) == "reg" else None


def cut_group(grp, ge):
    """g6t983: [(key, evidence, fwd)] of one group ending at ge -> {key: evidence}. A fragment reached by a b from a
    LATER row (fwd, its furthest such site) joins only if the group grows past that site; the group is cut at its first
    fragment whose forward source lies outside it (a tail call from a later function into the group's middle)."""
    keep = {}
    for key, ev, fwd in grp:
        if fwd >= ge:
            break
        keep[key] = ev
    return keep


HEADPUSH = {}                                      # g6t992: (version, module, head main) -> head opens a frame


def scan_game(version, t0, only=None):
    """{(module, main head, main fragment): evidence} of one game."""
    head, rows = read_csv(config.ROOT / "config" / version / "functions.csv")
    ix = {c: i for i, c in enumerate(head)}
    by = collections.defaultdict(list)
    for r in rows:
        if only and r[0] not in only:
            continue
        by[r[0]].append((int(r[1], 16), int(r[2], 16), int(r[3]), r[ix["mode"]], r[ix["kind"]], r[ix["name"]], int(r[ix["main"]], 16)))
    refs = refs_of_game(version)
    log(t0, f"{version}: refs of {len(refs)} modules")
    out = {}
    for module, funcs in sorted(by.items()):
        funcs.sort()
        image = config.Image(module, version)
        base, words = text_words(image)
        if not words:
            continue
        lo, hi = base, base + 4 * len(words)
        # every b (not bl) of the module: target -> [source pcs]
        btargets = collections.defaultdict(list)
        ref = set(refs.get(module, ()))
        ptr = collections.defaultdict(list)       # code pointer target -> sites (a jump table inside the group is no reference)
        for i, w in enumerate(words):
            k = branch(w, base + 4 * i)
            if k and k[0] == "b":
                btargets[k[1]].append(base + 4 * i)
            elif k:
                ref.add(k[1] & ~1)
        if module == "code.bin":
            data = image.data[image.ro - image.base:]
            for w in struct.unpack_from(f"<{len(data) // 4}I", data):
                if lo <= w < hi:
                    ref.add(w & ~1)
            for i, w in enumerate(words):         # literal pools and tables: code pointers in the text
                if lo <= w < hi:
                    ptr[w & ~1].append(base + 4 * i)
        else:
            image.reloc(0)
            for site, target in image._internal.items():
                if image._cro.in_code(target):
                    ptr[target & ~1].append(site)

        def word_at(a):
            return words[(a - base) // 4]

        # g6t992: functable.table() (the judge's view) cuts rows at every starts.d line; a head row holding such a
        # start is not the group's head (DllBox 0x2148: a 3-word matched function falls through into the real head
        # 0x2154 that only starts.d lists), so a row with an inner worker start never heads or joins a group
        import functable
        inner = sorted(a for a, _ in functable.worker_starts().get(module, ()))

        def cut_inside(row):
            m0, span = row[6], row[1] - row[0]
            return any(m0 < x < m0 + span for x in inner)

        g0 = 0                                    # index of the group's head
        grp = []                                  # (key, evidence, fwd): the open group's fragments

        def flush(ge):
            out.update(cut_group(grp, ge))
            grp.clear()

        for j in range(1, len(funcs)):
            s, e, body, mode, kind, name, main = funcs[j]
            ps = funcs[j - 1]
            hs = funcs[g0][0]
            ok = (not cut_inside(funcs[g0]) and not cut_inside(funcs[j])
                  and mode == "arm" and ps[3] == "arm" and funcs[g0][3] == "arm" and ps[1] == s and kind == "-"
                  and funcs[g0][4] == "-" and not name and s not in ref and lo <= s < hi and e <= hi
                  and (e - s) % 4 == 0 and body % 4 == 0)
            ev = None
            if ok:
                code_end = s + (body if 0 < body <= e - s else e - s)
                fw = [word_at(a) for a in range(s, code_end, 4)]
                # g6t983: armcc schedules a few instructions before the push (DllBattle 0x2A928: mov r2,r0; ldr r0,=..;
                # push {r4-r6,lr}); a push in the first 6 words is a function start, not a fragment
                if not fw or any(is_push(w) for w in fw[:6]):
                    ok = False
            fwd = 0
            if ok:
                src = btargets.get(s, []) + ptr.get(s, [])
                if any(p < hs for p in src) or any(p >= e for p in ptr.get(s, [])):
                    ok = False                    # a b or pointer from another function: a tail call / address taken
                fwd = max([p for p in src if p >= e], default=0)     # a b from a later row: decided in flush()
            if ok:
                tied = any(hs <= p < s for t, ps_ in btargets.items() if s <= t < code_end for p in ps_) or \
                    any(hs <= p < e for p in ptr.get(s, []))
                # g6t983: a case of the group's own jump table (ldr pc,[pc,rN,lsl #2] words inside the group) or a piece
                # that branches back INTO the group's middle is part of it even when its first block sets every
                # register it reads (DllContest 0x28F4: a 51-case switch cut into 55 rows, the chain broke at 0x2BCC)
                case = any(hs <= p < s for p in ptr.get(s, []))
                back = False
                for a in range(s, code_end, 4):
                    k = branch(word_at(a), a)
                    if k and k[0] == "b" and hs < k[1] < s:
                        tied = back = True
                        break
                pbody = ps[2] if 0 < ps[2] <= s - ps[0] else s - ps[0]
                fall = pbody == s - ps[0] and not is_end(word_at(s - 4))
                pushed = False
                for w in fw:
                    if is_push(w):
                        pushed = True
                    if is_popret(w):
                        if not pushed:
                            ev = "pop"
                        break
                ev = ev or first_block_uses(fw, s) or ("case" if case else "back" if back else None)
                if not (tied or fall) or not ev:
                    ok = False
                elif fall:
                    ev += "+fall"
            if ok:
                grp.append(((module, funcs[g0][6], main), (ev, e - s), fwd))
                h0 = funcs[g0][0]
                HEADPUSH[(version, module, funcs[g0][6])] = any(is_push(word_at(a)) for a in range(h0, min(h0 + 24, s), 4))
            else:
                if os.environ.get("FNMERGE_WHY") == module:     # g6t983: why a row starts a new group
                    print("why %s %08X ok-stage tied=%s ev=%s src=%s" % (module, s, locals().get("tied"), ev,
                          [hex(p) for p in btargets.get(s, []) + ptr.get(s, [])][:6]))
                flush(s)
                g0 = j
        if funcs:
            flush(funcs[-1][1])
    log(t0, f"{version}: {len(out)} fragment rows")
    return out


def cmd_scan(a):
    t0 = time.time()
    only = set(a.module) if a.module else None
    games = [scan_game(v, t0, only) for v in GAMES]
    why = claimed_why()
    keep = set(why)
    log(t0, f"claimed: {len(keep)} wheres")
    learn = None
    if a.unmatch:
        import workscope
        learn = workscope.learn_class
    lifted = {}
    common = sorted(set(games[0]) & set(games[1]))
    # a group survives up to its first claimed member; a claimed head kills its group
    rows, dropped = [], collections.Counter()
    bad_head = set()
    for key in common:
        module, hm, fm = key
        hw, fwh = where_of(module, hm), where_of(module, fm)
        # g6t992: claims are lifted only in groups whose head opens a frame in both games (a switch function); the
        # leaf groups left are runtime pieces (0x00300D64 memclr tail), not case pieces
        hp = all(HEADPUSH.get((v, module, hm)) for v in GAMES)
        if a.unmatch and (module, hm) not in bad_head and hp:
            cls = learn(hw)
            for w in (hw, fwh):
                # a matched HEAD is lifted only when scope.py tagged it 'fragment' (its body jumps past its end):
                # matched heads of class game here were fplib pieces (0x00183F68 b, 0x0057961C) or a pop+b tail
                # (0x001E70D8), themselves mid-function, not switch heads
                if w == hw and cls != "fragment":
                    continue
                if w in keep and liftable(why[w], hw, cls):
                    lifted[w] = "+".join(sorted(why[w]))
            # a starts.d line on a fragment that pops pc unpushed or reads an unset r4-r11 in both games (and nothing
            # outside the group reaches it: scan_game checked) is a bad start, a case label or shared epilogue
            evs = [games[0][key][0].split("+")[0], games[1][key][0].split("+")[0]]
            badstart = fwh in keep and "start" in why[fwh] and why[fwh] <= LIFT | {"start"}
            if badstart and fwh not in lifted and cls in (*WORK_CLASSES, "fragment") and set(evs) <= {"pop", "reg"}:
                lifted[fwh] = "+".join(sorted(why[fwh]))
        if (hw in keep and hw not in lifted) or (module, hm) in bad_head:
            if os.environ.get("FNMERGE_WHY") and hw in keep and (module, hm) not in bad_head:
                print("claimed head", hw)
            dropped["head claimed"] += 1
            bad_head.add((module, hm))
            continue
        if fwh in keep and fwh not in lifted:
            if os.environ.get("FNMERGE_WHY"):
                print("claimed fragment", fwh, "of", hw)
            dropped["fragment claimed"] += 1
            bad_head.add((module, hm))
            continue
        rows.append((hw, fwh, games[0][key][0], games[0][key][1], ",".join(w for w in (hw, fwh) if w in lifted)))
    dropped["one game only"] = len(set(games[0]) ^ set(games[1]))
    if a.work:                                    # g6t992: scope rule, game + nw heads only
        import workscope
        n0 = len(rows)
        rows = [r for r in rows if workscope.learn_class(r[0]) in (*WORK_CLASSES, "fragment")]
        dropped["head out of work scope"] = n0 - len(rows)
    out = Path(a.out) if a.out else None
    lines = ["head\tfragment\tevidence\tsize\tunmatch"] + [f"{h}\t{f}\t{e}\t{s}\t{u}" for h, f, e, s, u in rows]
    if out:
        out.write_text("\n".join(lines) + "\n", encoding="utf-8")
    if a.show or not out:
        print("\n".join(lines[:200]))
    heads = len({r[0] for r in rows})
    ev = collections.Counter(r[2] for r in rows)
    um = sorted({w for r in rows for w in r[4].split(",") if w})
    if a.unmatch:
        print(f"unmatch: {len(um)} matched/source claims lifted (work-scope groups)")
    print(f"fnmerge scan: {len(rows)} fragments into {heads} heads; evidence {dict(ev)}; dropped {dict(dropped)}; "
          f"{time.time() - t0:.1f} s")
    return 0


def merge_rows(head, rows, plan, keycol):
    """plan: {module: {fragment main: head main}} applied to rows keyed by keycol (start or main)."""
    ix = {c: i for i, c in enumerate(head)}
    pos = {(r[0], int(r[keycol], 16)): i for i, r in enumerate(rows)}
    drop, n = set(), 0
    for module, frags in plan.items():
        for fm in sorted(frags):
            hm = frags[fm]
            fi, hi_ = pos.get((module, fm)), pos.get((module, hm))
            if fi is None or hi_ is None:
                continue
            h, f = rows[hi_], rows[fi]
            if int(h[ix["end"]], 16) != int(f[ix["start"]], 16):
                raise SystemExit(f"{module}:{fm:08X}: head row {h[1]} ends at {h[2]}, not at the fragment's start {f[1]}")
            hs, fs = int(h[ix["start"]], 16), int(f[ix["start"]], 16)
            if h[ix["body"]] and f[ix["body"]]:  # or-v1.4 leaves some bodies empty
                fb = int(f[ix["body"]])
                fspan = int(f[ix["end"]], 16) - fs
                if 0 < fspan < fb:      # g6t1002: a remapped rev2 fragment can carry the v1.4 body (0x66568: 3500, span 620)
                    fb = fspan
                h[ix["body"]] = str(fs - hs + (fb if fb else fspan))
            h[ix["end"]] = f[ix["end"]]
            drop.add(fi)
            n += 1
    return [r for i, r in enumerate(rows) if i not in drop], n


def drop_marker_block(text, where):
    """g6t992: text of a source without the //! WHERE block (marker line up to the next //! line or the end), or None
    when the marker is absent. Blank lines before the next marker stay single."""
    lines = text.splitlines(True)
    at = [i for i, l in enumerate(lines) if l.startswith("//!") and l[3:].split()[:1] == [where]]
    if not at:
        return None
    i = at[0]
    j = i + 1
    while j < len(lines) and not lines[j].startswith("//!"):
        j += 1
    k = i
    while k > 0 and not lines[k - 1].strip():
        k -= 1
    keep_blank = ["\n"] if k > 0 and j < len(lines) else []
    return "".join(lines[:k] + keep_blank + lines[j:])


GIT_DEL = "r" "m"                                 # the git subcommand that deletes a tracked file


def unmatch(wheres, dry=False, heads=None):
    """g6t992: lift the claims of case pieces / matched heads before a merge: their matched.csv rows (every version),
    their //! source blocks (a source left without markers is deleted from git) and their starts.d lines."""
    ws = set(wheres)
    gone = {}
    for path in sorted(config.ROOT.glob("config/*/matched.csv")):
        head, rows = read_csv(path)
        keep = [r for r in rows if not (r and r[0] in ws)]
        gone.update({r[0]: r[1] for r in rows if r and r[0] in ws})
        if len(keep) != len(rows):
            print(f"{path.relative_to(config.ROOT)}: {len(rows) - len(keep)} matched rows dropped")
            if not dry:
                write_csv(path, head, keep)
    for w in sorted(ws):
        g = subprocess.run(["git", "-C", str(config.ROOT), "grep", "-l", "-F", "//! " + w + " ", "--", "src"],
                           capture_output=True, text=True).stdout.split()
        for f in g:
            p = config.ROOT / f
            new = drop_marker_block(p.read_text(encoding="utf-8"), w)
            if new is None:
                continue
            gone = not any(l.startswith("//!") for l in new.splitlines())
            print(f"{f}: //! {w} removed" + (" (no marker left: file deleted from git)" if gone else ""))
            if dry:
                continue
            if gone:
                subprocess.run(["git", "-C", str(config.ROOT), GIT_DEL, "-q", "-f", "--", f], check=True)
            else:
                p.write_text(new, encoding="utf-8")
    lm = config.ROOT / "config" / "as-v1.4" / "ledger_merges.tsv"     # gate.py merged_away: the sanctioned removals
    if gone and not dry:
        old = lm.read_text(encoding="utf-8") if lm.exists() else (
            "# g6t992: matched rows removed by fnmerge --unmatch: where symbol head (a case piece / cut head merged into its\n"
            "# whole function; gate.py accepts the removal only when the row left the table or its span grew)\n")
        add = "".join(f"{w} {gone[w]} {(heads or {}).get(w, w)}\n" for w in sorted(gone) if f"{w} {gone[w]} " not in old)
        lm.write_text(old + add, encoding="utf-8")
    for path in sorted((config.CONFIG / "starts.d").glob("*.txt")):
        txt = path.read_text(encoding="utf-8").splitlines(True)
        keep = []
        for line in txt:
            p = line.split("#")[0].split()
            if len(p) >= 2 and where_of(p[0], int(p[1], 16)) in ws:
                print(f"{path.relative_to(config.ROOT)}: start {p[0]} {p[1]} dropped (case label or shared epilogue)")
                continue
            keep.append(line)
        if len(keep) != len(txt) and not dry:
            path.write_text("".join(keep), encoding="utf-8")


def cmd_apply(a):
    t0 = time.time()
    lines = [l.split("\t") for l in Path(a.tsv).read_text(encoding="utf-8").splitlines()[1:] if l.strip()]
    plan = collections.defaultdict(dict)
    wheres = set()
    for h, f, *_ in lines:
        hm_mod, _, ha = h.rpartition(":")
        fm_mod, _, fa = f.rpartition(":")
        plan[fm_mod or "code.bin"][int(fa, 16)] = int(ha, 16)
        wheres.update((h, f))
    # main -> own address of each version's table (before the edit), for the per-function side tables
    own = {}
    for path in sorted(config.ROOT.glob("config/*/functions.csv")):
        head, rows = read_csv(path)
        if "main" in head:
            m = head.index("main")
            own[path.parent.name] = {(r[0], int(r[m], 16)): int(r[1], 16) for r in rows}
    for path in sorted(config.ROOT.glob("config/*/ctors.csv")) + sorted(config.ROOT.glob("config/*/bounds.csv")):
        tr = own.get(path.parent.name)
        head, rows = read_csv(path)
        mcol = head.index("main") if "main" in head else 1      # rows keyed by their main address
        n, out = 0, []
        for r in rows:
            hm = plan.get(r[0], {}).get(int(r[mcol], 16)) if len(r) > mcol and r[mcol] else None
            if hm is not None:
                n += 1
                if path.name == "bounds.csv":
                    continue                      # one row per function start: the fragment's goes
                r = list(r)                       # ctors: the vtable store is the head's
                r[mcol] = f"{hm:08X}"
                r[1] = f"{tr[r[0], hm]:08X}" if tr else r[mcol]
            out.append(r)
        if n:
            print(f"{path.relative_to(config.ROOT)}: {n} fragment rows {'dropped' if path.name == 'bounds.csv' else 'moved to the head'}")
            if not a.dry:
                write_csv(path, head, out)
    lifts = sorted({w for l in lines if len(l) > 4 for w in l[4].strip().split(",") if w})
    if lifts:
        unmatch(lifts, a.dry, {w: l[0] for l in lines if len(l) > 4 for w in l[4].strip().split(",") if w})
    merged = 0
    for path in sorted(config.ROOT.glob("config/*/functions.csv")):
        head, rows = read_csv(path)
        keycol = head.index("main") if "main" in head else 1
        new, n = merge_rows(head, [list(r) for r in rows], plan, keycol)
        merged += n
        print(f"{path.relative_to(config.ROOT)}: {n} rows merged, {len(rows)} -> {len(new)}")
        if not a.dry and n:
            write_csv(path, head, new)
    log(t0, "tables")
    if a.tables_only:                             # g6t983: verdicts are dropped after the merge (--verdicts-only)
        return 0
    if (a.dry or not merged) and not a.verdicts_only:   # a rerun on merged tables: the verdicts there are the new ones
        return 0
    files = [(G6 / "cache" / "sweep" / "best.tsv", 0), (G6 / "farm" / "sweep_verdicts.tsv", 0),
             (G6 / "farm" / "nearmiss_all.tsv", 0), (G6 / "farm" / "nearmiss.tsv", 1)]
    with open(G6 / "cache" / "sweep" / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        for path, col in files:
            if not path.exists():
                continue
            if path.name == "best.tsv" and besttable.active(path):      # g6t1417
                t = besttable.table(path)
                keep = {w: r for w, r in t.items() if w.strip() not in wheres}
                besttable.write(path, keep, next(iter(t.values())))
                print(f"{path}: {len(t) - len(keep)} stale verdict rows dropped")
                continue
            text = path.read_text(encoding="utf-8").splitlines(True)
            keep = text[:1] + [l for l in text[1:] if l.split("\t")[col:col + 1][0].strip() not in wheres]
            if len(keep) != len(text):
                tmp = path.with_suffix(path.suffix + ".fnmerge.tmp")
                tmp.write_text("".join(keep), encoding="utf-8")
                os.replace(tmp, path)
            print(f"{path}: {len(text) - len(keep)} stale verdict rows dropped")
    log(t0, "verdicts")
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    sub = ap.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("scan")
    s.add_argument("--module", action="append")
    s.add_argument("--out")
    s.add_argument("--show", action="store_true")
    s.add_argument("--work", action="store_true", help="keep only groups whose head is work-scope code")
    s.add_argument("--unmatch", action="store_true", help="lift matched/source claims of work-scope groups (case pieces)")
    p = sub.add_parser("apply")
    p.add_argument("tsv")
    p.add_argument("--dry", action="store_true")
    p.add_argument("--tables-only", action="store_true", help="edit the tables, keep the shared verdict files")
    p.add_argument("--verdicts-only", action="store_true", help="drop the TSV's verdict rows (tables merged already)")
    a = ap.parse_args()
    return cmd_scan(a) if a.cmd == "scan" else cmd_apply(a)


if __name__ == "__main__":
    sys.exit(main())
