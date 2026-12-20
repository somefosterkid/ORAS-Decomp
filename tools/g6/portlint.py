"""port-readiness lint for Gen 6 sources: what would break or mislead on a 64-bit host.

  python -I tools/g6/portlint.py FILE...          # counts per rule and file, lines with -v
  python -I tools/g6/portlint.py --dups           # also the top duplicate-class warnings (tools/g6/dupscan.py)
rules:
  ptr_in_int   a pointer or address cast to a 32-bit integer ((u32)&x, (u32)this, reinterpret_cast<u32>)
  raw_offset   a raw byte offset past a pointer ((u8*)p + 0x10, (char*)p + n)
  dup_struct   a struct/class defined (with a body) in a .cpp under src/: shared types belong in include/
  softfp_no_evidence   "__softfp" on a function without a "//softfp-evidence: <caller address>" comment
               on that line or the 3 lines above (docs/g6/IDIOMS.md, __softfp rule)
returns {file: {rule: count}}; gate.py fails a change that raises a file's count.
"""
import re
import sys
from pathlib import Path

RULES = {
    "ptr_in_int": re.compile(r"\(\s*(?:u32|s32|int|unsigned(?:\s+int)?|long|u16|s16|uint32_t|int32_t)\s*\)\s*(?:&\s*\w|this\b)"
                             r"|reinterpret_cast\s*<\s*(?:u32|s32|int|unsigned|uint32_t|int32_t)\s*>"),
    "raw_offset": re.compile(r"\(\s*(?:const\s+)?(?:u8|s8|char|unsigned\s+char|uint8_t)\s*\*\s*\)\s*\(?\s*[A-Za-z_][\w>.\-]*\s*\)?\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+)"),
    "dup_struct": re.compile(r"^\s*(?:typedef\s+)?(?:struct|class)\s+\w+\s*(?::[^;{]*)?\{", re.M),
}


# g6t180: raw_offset also covers the uncast form: a name DECLARED as a byte pointer (u8 *param_1, undefined *p) then
# reinterpreted at an offset, *(T *)(p + 0x10) / (T *)(p - 4) / *(T *)p, T not a byte type. The cast-only pattern above
# let Ghidra drafts with u8 *param_1 + raw hex offsets land (rev_g6t171).
BYTE_T = r"(?:const\s+)?(?:u8|s8|char|signed\s+char|unsigned\s+char|uint8_t|int8_t|undefined1?|byte|sbyte|uchar)"
BYTE_DECL = re.compile(r"(?<!\w)" + BYTE_T + r"\s*\*\s*(?:const\s+)?([A-Za-z_]\w*)\s*(?=[,;=)\[])")
PTR_CAST = r"\(\s*(?!" + BYTE_T + r"\s*\*\s*\))(?:const\s+)?[A-Za-z_][\w:<> ]*?\s*\*+\s*\)\s*"


def byte_ptr_offsets(text):
    names = set(BYTE_DECL.findall(text))
    if not names:
        return 0
    alt = "|".join(sorted(re.escape(n) for n in names))
    rx = re.compile(PTR_CAST + r"\(?\s*(?:" + alt + r")\b(?!\s*(?:\[|->|\.|\())(?:\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+|\w+))?\s*\)?")
    return len(rx.findall(text))


# g6t942: the int form is a raw offset too: (T *)(iVar1 + 0x10) with iVar1 declared as a 32-bit integer is a pointer held in
# an int plus a byte offset. Names also declared as byte pointers are counted by byte_ptr_offsets (no double count).
WORD_T = r"(?:int|uint|s32|u32|undefined4|long|ulong|unsigned(?:\s+int)?|int32_t|uint32_t)"
WORD_DECL = re.compile(r"(?<![\w*])" + WORD_T + r"\s+([A-Za-z_]\w*)\s*(?=[,;=)\[])")


def word_int_offsets(text):
    names = set(WORD_DECL.findall(text)) - set(BYTE_DECL.findall(text))
    if not names:
        return 0
    alt = "|".join(sorted(re.escape(n) for n in names))
    rx = re.compile(PTR_CAST + r"\(\s*(?:" + alt + r")\s*[+-]\s*(?:0x[0-9A-Fa-f]+|\d+)\s*\)")
    return len(rx.findall(text))


ABS_INCLUDE = re.compile(r'^\s*#\s*include\s*["<](?:/|[A-Za-z]:[\\/])', re.M)  # public push: a host path in an include (g6t1119)
SOFTFP = re.compile(r"\b__softfp\b")
EVIDENCE = re.compile(r"//\s*softfp-evidence:[^\n]*?(?:0x)?[0-9A-Fa-f]{6,8}\b")


def softfp_without_evidence(text):
    lines = text.splitlines()
    n = 0
    for i, line in enumerate(lines):
        code = line.split("//")[0]
        if SOFTFP.search(code) and not EVIDENCE.search("\n".join(lines[max(0, i - 3):i + 1])):
            n += 1
    return n


def lint_text(text, path=""):
    out = {}
    n = softfp_without_evidence(text)
    if n:
        out["softfp_no_evidence"] = n
    text = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    n = len(ABS_INCLUDE.findall(text))
    if n:
        out["abs_include"] = n
    for rule, rx in RULES.items():
        if rule == "dup_struct" and not (str(path).startswith("src/") and str(path).endswith((".cpp", ".c"))):
            continue
        n = len(rx.findall(text))
        if rule == "raw_offset":
            n += byte_ptr_offsets(text) + word_int_offsets(text)
        if n:
            out[rule] = n
    return out


def main():
    verbose = "-v" in sys.argv
    tot = {}
    for f in [a for a in sys.argv[1:] if a not in ("-v", "--dups")]:
        try:
            text = Path(f).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        got = lint_text(text, f)
        for k, v in got.items():
            tot[k] = tot.get(k, 0) + v
        if verbose and got:
            print(f, got)
    print("portlint:", " ".join(f"{k}={v}" for k, v in sorted(tot.items())) or "clean")
    if "--dups" in sys.argv:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import dupscan
        lines, n = dupscan.lint_warn(Path(__file__).resolve().parents[2], 10)
        print(f"dupscan warning: {n} duplicate-class candidates")
        for l in lines:
            print("  " + l)


if __name__ == "__main__":
    main()
