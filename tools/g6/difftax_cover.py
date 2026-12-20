"""difftax_cover: rank farm/difftax.tsv by coarse bucket and mark which known rule covers it (g6t121).

  python3 -I tools/g6/difftax_cover.py [--tsv farm/difftax.tsv] [--quirks farm/quirks.tsv] [--out farm/difftax_cover.tsv]

Per coarse bucket: functions where it is the ONLY bucket, their bytes, functions where it occurs at all, the covering rule
(docs/g6/IDIOMS.md section / config/g6/rules/*.json / tool) and a verdict. Then the quirkscan tags (farm/quirks.tsv) crossed with
the bucket signature: a tag that fires on a function that is still a near miss is a rule that does not (yet) close it.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import os
from pathlib import Path

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
COVER = {
    "REG": ("tools/g6/permute.py (register search, permbest)", "tool, not a rule: permuter target"),
    "SCHED": ("permute.py; nop.json/vfp.json for special shapes", "no general rule: permuter target"),
    "SCHED_REG": ("permute.py; vfp.json (VFP scheduling)", "no general rule: permuter target"),
    "POOL_VALUE": ("match.py symbols to add / tools/g6/symbols.py, readdress.py", "data-reference naming (other global/literal), not codegen"),
    "POOL_ORDER": ("none", "uncovered: literal order, probably source order of constants"),
    "POOL_SIZE": ("none", "uncovered (comes with extra/missing ldr)"),
    "CALL": ("tools/g6/symbols.py, quirk.m2c_dropped_r0_arg (args only)", "wrong callee/tail target: naming/signature, not codegen"),
    "MODE": ("tools/g6/addstart.py, --thumb/--arm", "tool: mode of the draft"),
    "SHORT": ("m2c_draft/ghidra drafts; no rule", "stub draft (under half the game's code): not a near miss"),
    "LONG": ("none", "wrong function / twice the game's code"),
    "COND": ("quirk.condmov_return_order, quirkfix ret_split/ifelse_swap/float_cmp", "partly covered: only return cond-mov pairs and float compares"),
    "WIDTH": ("quirk.byte_flag_load (byte_load); --signed_chars", "partly covered: ldrb flag loads only"),
    "OFFSET": ("none (field layout / type)", "uncovered: other field offset, a type or struct fix"),
    "IMM": ("none", "uncovered: other constant"),
    "STACK": ("none (IDIOMS g6t14 frame notes)", "uncovered: frame size, locals/arrays"),
    "SAVEREGS": ("none", "uncovered: callee-saved set / register pressure"),
    "VFPREG": ("config/g6/rules/vfp.json", "partly covered"),
    "OP": ("none general", "uncovered: other opcode (see fine buckets)"),
    "OPERANDS": ("none", "uncovered"),
    "BRPRED": ("none (IDIOMS if-conversion notes)", "uncovered: branch vs predicated"),
    "EXTRA": ("copy.json (ldm/stm), nop.json, quirk.non_tail_bl_pop (unsolved)", "see fine bucket"),
    "MISSING": ("quirk.m2c_dropped_r0_arg (mov), copy.json, nop.v6k_pad", "see fine bucket"),
    "UNEXPLAINED": ("none", "tool gap"),
}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--tsv", default=str(G6 / "farm/difftax.tsv"))
    ap.add_argument("--quirks", default=str(G6 / "farm/quirks.tsv"))
    ap.add_argument("--out", default=str(G6 / "farm/difftax_cover.tsv"))
    a = ap.parse_args()
    rows = [l.split("\t") for l in open(a.tsv, encoding="utf-8").read().splitlines()[1:]]
    only = collections.defaultdict(lambda: [0, 0, 0])
    anyc = collections.Counter()
    sig = {}
    for r in rows:
        w, size, words, bk, sg = r[:5]
        sig[w] = sg
        for c in set(sg.split(",")):
            anyc[c] += 1
        if "," not in sg:
            only[sg][0] += 1
            only[sg][1] += int(size)
            only[sg][2] += int(words)
    tags = collections.defaultdict(lambda: collections.Counter())
    qn = collections.Counter()
    if os.path.exists(a.quirks):
        for l in open(a.quirks, encoding="utf-8").read().splitlines()[1:]:
            f = l.split("\t")
            if f[0] in sig:
                for t in f[5].split(","):
                    qn[t] += 1
                    tags[t][sig[f[0]]] += 1
    with open(a.out, "w", encoding="utf-8") as fo:
        fo.write("bucket\tonly_functions\tonly_bytes\tonly_words\tany_functions\tcovered_by\tverdict\n")
        for k, (nf, nb, nw) in sorted(only.items(), key=lambda kv: -kv[1][1]):
            c = COVER.get(k, ("?", "?"))
            fo.write(f"{k}\t{nf}\t{nb}\t{nw}\t{anyc[k]}\t{c[0]}\t{c[1]}\n")
        fo.write("#quirkscan tags that fire on a function still in the near-miss pool: tag, functions, top signatures\n")
        for t, n in qn.most_common():
            fo.write(f"{t}\t{n}\t" + "; ".join(f"{s} {c}" for s, c in tags[t].most_common(4)) + "\n")
    print(open(a.out, encoding="utf-8").read())


if __name__ == "__main__":
    main()
