"""shapetag: tag unmatched game functions with the armcc shapes no worker has a source form for.

  python -I tools/g6/shapetag.py [--out-dir $G6_ROOT/queues] [--show CLASS] [--where W]

Workers lose most turns on a few shapes (docs/g6/IDIOMS.md, "unsolved"). Each function of
class "game" (config/scope.tsv, ARM) that is not in config/as-rev2/matched.csv is read from the
judged game (as-rev2) and its words tested with bit masks (only unconditional, cond=AL, words,
so pool words rarely look like code):
  vldm    a struct copy through VFP: vldmia rX + vstmia rY (rX, rY not sp), or vldr dN/vstr dN
          of one D register (an 8-byte pointer/POD copy)
  ldrd    ldrd/strd (immediate or register form)
  pmf     a member-function-pointer call: add rD, rN, rM, asr #1 + tst rM, #1 (ARM EABI PMF
          {ptr, adj*2+virtual})
  d0early the vtable literal is loaded before the push (ldr rX, [pc, #] then stmdb sp!)
  lronly  str lr, [sp, #-4]! with no sub sp that keeps 8-byte alignment
  vptrld  a ctor/dtor that stores the vtable (pool literal) to [rB] and loads [rB, #off]
          right after (armcc 4.1 hoists that load above the store)
  fpstack push {r0-r3,..} prologue together with vpush d8..: floats passed on the stack / varargs
          (no source form known)
  nohdr   body > 400 B in a vtable class that has no header under include/ (nothing to build on)
  nopnolr a mov r0, r0 inside a function that never saves lr (not idiom 7: an inlined bl
          needs lr saved), e.g. code.bin 004C2554: mov r3, #2; nop; ...; push {r4}
Tags are cached per function table + image ($G6_CACHE/shapetag_*.pkl); the matched filter is
applied after the cache. Writes $G6_ROOT/queues/shape_<class>.tsv (where, rev2, body, tags) and
shape_all.tsv (one row per tagged function); tagged() gives {(module, v1.4 start): tags} of
the SKIP classes to shares.py / claim.py nextshare, which skip them (ldrd is listed, not skipped).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import hashlib
import os
import pickle
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "tools"))
import timing

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
CACHE = Path(os.environ.get("G6_CACHE", str(G6 / "cache")))
QUEUES = Path(os.environ.get("G6_QUEUES", str(G6 / "queues")))
VER = "as-rev2"
TAG_VERSION = 3
NOP = 0xE1A00000
CLASSES = ("vldm", "ldrd", "pmf", "d0early", "lronly", "vptrld", "nopnolr", "fpstack", "nohdr")
# the classes share hand-out skips. ldrd is only listed: armcc 4.1 pairs two adjacent word
# loads/stores itself ("u32 a = args[1]; u32 b = args[2];" gives ldrd; 32 matched functions
# have one), so an ldrd alone does not mark a function as stuck.
SKIP = ("vldm", "d0early", "lronly", "vptrld", "nopnolr", "fpstack", "nohdr")
# solved by a flag set (g6t49): d0early and vldm come out of plain C++ under "//@flags: fpreg";
# a function in one of config/flagregions.tsv's runs is handed out again (ctxpack tells the
# worker to put the line in its file); elsewhere they stay skipped. pmf is solved by real
# pointer-to-member types (docs/g6/IDIOMS.md g6t47) and is not skipped any more.
FLAG_SOLVED = ("d0early", "vldm")


def stuck(module, rev2, tags, skip=SKIP):
    """whether tags still keep a function from being handed out."""
    left = set(tags) & set(skip)
    if left and left <= set(FLAG_SOLVED):
        import flagregions
        hit = flagregions.lookup(module, rev2)
        if hit and hit[1] == "in":
            return False
    return bool(left)


def canon(where):
    module, _, addr = where.rpartition(":")
    return (module or "code.bin", int(addr, 16))


def where_of(mod, main):
    return ("" if mod == "code.bin" else mod + ":") + f"0x{main:08X}"


def is_pool_ldr(w):
    """ldr rX, [pc, #+-imm] (AL): (rX, offset) else None."""
    if (w & 0xFF7F0000) == 0xE51F0000:
        return (w >> 12) & 15
    return None


def tag_words(words):
    """set of shape classes of a function's words (unconditional ones only)."""
    tags = set()
    vldm_src = vstm_dst = False
    dload = {}                                  # D register -> index of vldr dN
    asr1 = tst1 = False
    n = len(words)
    for i, w in enumerate(words):
        if w >> 28 != 0xE:
            continue
        op = (w >> 25) & 7
        cp = (w >> 8) & 15
        if op == 6 and cp in (10, 11):
            p, u, wb, l = (w >> 24) & 1, (w >> 23) & 1, (w >> 21) & 1, (w >> 20) & 1
            rn = (w >> 16) & 15
            if p == 1 and wb == 0:              # vldr/vstr
                if cp == 11:
                    d = ((w >> 22) & 1) << 4 | (w >> 12) & 15
                    if l:
                        dload[d] = i
                    elif d in dload and i - dload[d] <= 4:
                        tags.add("vldm")
            elif rn != 13 and (p, u) in ((0, 1),):  # vldmia/vstmia, not vpush/vpop
                if l:
                    vldm_src = True
                else:
                    vstm_dst = True
        if op == 0 and (w & 0x0E4000D0) == 0x004000D0 and (w >> 5) & 1 in (0, 1) and (w >> 20) & 1 == 0:
            tags.add("ldrd")                    # ldrd (1101) / strd (1111), imm form
        elif op == 0 and (w & 0x0E400FD0) == 0x000000D0 and (w >> 20) & 1 == 0:
            tags.add("ldrd")                    # register form
        if (w & 0x0FE00FF0) == 0x008000C0:      # add rD, rN, rM, asr #1
            asr1 = True
        if (w & 0x0FF0FFFF) == 0x03100001:      # tst rX, #1
            tst1 = True
    if vldm_src and vstm_dst:
        tags.add("vldm")
    if asr1 and tst1:
        tags.add("pmf")
    if n >= 2 and is_pool_ldr(words[0]) is not None and (words[1] & 0xFFFF0000) == 0xE92D0000:
        tags.add("d0early")
    if n and words[0] == 0xE52DE004:
        ok = False
        for w in words[1:4]:
            if (w & 0xFFFFF000) == 0xE24DD000:  # sub sp, sp, #imm (imm8 rotated)
                rot, imm = (w >> 8) & 15, w & 0xFF
                v = (imm >> (rot * 2)) | (imm << (32 - rot * 2)) & 0xFFFFFFFF if rot else imm
                if (v + 4) % 8 == 0:
                    ok = True
        if not ok:
            tags.add("lronly")
    # vptrld: within the first 8 words, ldr rV,=lit; str rV,[rB]; then ldr rX,[rB,#off>0] next
    pool = set()
    for i, w in enumerate(words[:10]):
        r = is_pool_ldr(w)
        if r is not None:
            pool.add(r)
            continue
        if (w & 0xFFF00FFF) == 0xE5800000 and (w >> 12) & 15 in pool:     # str rV, [rB]
            rb = (w >> 16) & 15
            for w2 in words[i + 1: i + 3]:
                if (w2 & 0xFFF00000) == 0xE5900000 and (w2 >> 16) & 15 == rb and w2 & 0xFFF:
                    tags.add("vptrld")
            break
    # fpstack: push {r0-r3, ...} in the first 3 words and vpush {d8..} in the first 10
    if any((w & 0xFFFF000F) == 0xE92D000F for w in words[:3]) and any((w & 0x0FBF0F00) == 0x0D2D0B00 and ((w >> 12) & 15) == 8 and (w >> 22) & 1 == 0 for w in words[:10]):
        tags.add("fpstack")
    # nopnolr: a NOP after word 0 (not a trailing one) and lr never saved
    if any(w == NOP for w in words[1:-1]):
        saves_lr = any((w & 0xFFFF4000) == 0xE92D4000 or w == 0xE52DE004 for w in words)
        if not saves_lr:
            tags.add("nopnolr")
    return tags


def header_classes():
    """names declared (class/struct NAME) in include/**/*.h, and a stamp of the headers."""
    import re
    names, st = set(), 0
    rx = re.compile(r"\b(?:class|struct)\s+([A-Za-z_]\w*)")
    for h in sorted((ROOT / "include").rglob("*.h")):
        names.update(rx.findall(h.read_text(encoding="utf-8", errors="replace")))
        st += h.stat().st_size
    return names, st


def all_tags():
    """{(module, v1.4 start): (rev2 start, body, tags)} of every game ARM function, cached."""
    fpath = ROOT / "config" / VER / "functions.csv"
    spath = ROOT / "config" / "scope.tsv"
    hdr, hst = header_classes()
    stamp = f"{TAG_VERSION}|{hst}|{fpath.stat().st_size}|{fpath.stat().st_mtime_ns}|{spath.stat().st_size}|{spath.stat().st_mtime_ns}"
    path = CACHE / f"shapetag_{hashlib.sha1(stamp.encode()).hexdigest()[:16]}.pkl"
    try:
        return pickle.loads(path.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        pass
    import config
    with open(spath, encoding="utf-8", newline="") as f:
        game = {canon(r["where"]) for r in csv.DictReader(f, delimiter="\t") if r["class"] in WORK_CLASSES and r["mode"] == "arm"}
    out, images = {}, {}
    with open(fpath, encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            if r["kind"] == "stub" or not r["main"] or r["mode"] != "arm":
                continue
            k = (r["module"], int(r["main"], 16))
            if k not in game:
                continue
            mod = r["module"]
            if mod not in images:
                try:
                    images[mod] = config.Image(mod, VER)
                except OSError:
                    images[mod] = None
            img = images[mod]
            if img is None:
                continue
            s, body = int(r["start"], 16), int(r["body"])
            raw = img.data[s - img.base: s - img.base + body]
            words = struct.unpack(f"<{len(raw) // 4}I", raw[: len(raw) // 4 * 4])
            t = tag_words(words)
            out[k] = (s, body, tuple(sorted(t)))
    # nohdr: a big function of a vtable class nobody wrote a header for
    cls_of = {}
    with open(ROOT / "config" / VER / "vtables.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            mod, _, a = r["target"].rpartition(":")
            if mod and a and (mod, int(a, 16)) not in cls_of:
                cls_of[(mod, int(a, 16))] = r["class"]
    for k, (s, body, t) in list(out.items()):
        c = cls_of.get((k[0], s))
        if c and body > 400 and c not in hdr:
            out[k] = (s, body, tuple(sorted(t + ("nohdr",))))
    out = {k: v for k, v in out.items() if v[2]}
    CACHE.mkdir(parents=True, exist_ok=True)
    tmp = path.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_bytes(pickle.dumps(out, protocol=5))
    os.replace(tmp, path)
    return out


def matched():
    p = ROOT / "config" / VER / "matched.csv"
    done = set()
    for led in (p, G6 / "oras" / "config" / VER / "matched.csv"):
        if led.exists():
            with open(led, encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f):
                    try:
                        done.add(canon(r["where"]))
                    except ValueError:
                        pass
    return done


def tagged(skip=SKIP):
    """{(module, v1.4 start): tags} of the unmatched functions with a tag in skip."""
    done = matched()
    return {k: v[2] for k, v in all_tags().items() if k not in done and stuck(k[0], v[0], v[2], skip)}


def read_queues(qdir=QUEUES, skip=SKIP):
    """{(module, v1.4 start): tags} with a tag in skip, from the shape_all.tsv a run wrote
    (claim.py: no image reads)."""
    p = Path(qdir) / "shape_all.tsv"
    out = {}
    if p.exists():
        with open(p, encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                t = tuple(r["tags"].split(","))
                k = canon(r["where"])
                if stuck(k[0], int(r["rev2"], 16), t, skip):
                    out[k] = t
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out-dir", default=str(QUEUES))
    ap.add_argument("--show", help="print the functions of one class")
    ap.add_argument("--where", help="print the tags of one function (module:0xADDR, v1.4)")
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    tags = all_tags()
    t1 = time.time()
    done = matched()
    left = {k: v for k, v in tags.items() if k not in done}
    if a.where:
        k = canon(a.where)
        print(a.where, ",".join(tags[k][2]) if k in tags else "-", "(matched)" if k in done else "")
        return 0
    out = Path(a.out_dir)
    out.mkdir(parents=True, exist_ok=True)
    cols = "where\trev2\tbody\ttags\n"
    rows = sorted(left.items())
    with open(out / "shape_all.tsv", "w", encoding="utf-8", newline="") as f:
        f.write(cols)
        for k, (s, body, t) in rows:
            f.write(f"{where_of(*k)}\t{s:08X}\t{body}\t{','.join(t)}\n")
    counts = {}
    for c in CLASSES:
        sel = [(k, v) for k, v in rows if c in v[2]]
        counts[c] = (len(sel), sum(v[1] for _, v in sel))
        with open(out / f"shape_{c}.tsv", "w", encoding="utf-8", newline="") as f:
            f.write(cols)
            for k, (s, body, t) in sel:
                f.write(f"{where_of(*k)}\t{s:08X}\t{body}\t{','.join(t)}\n")
        if a.show == c:
            for k, (s, body, t) in sel:
                print(f"{where_of(*k)}\t{body}\t{','.join(t)}")
    print(f"shapetag: {len(left)} unmatched tagged ({len(tags)} in the game incl. matched) -> {out}/shape_*.tsv")
    print("  " + ", ".join(f"{c} {n} ({b} B)" for c, (n, b) in counts.items()))
    print(f"steps (s): tags {t1 - t0:.2f}, filter+write {time.time() - t1:.2f}; total {time.time() - t0:.2f}")
    timing.log("shapetag", time.time() - t0, time.process_time() - c0, len(left), "unmatched tagged")
    return 0


if __name__ == "__main__":
    sys.exit(main())
