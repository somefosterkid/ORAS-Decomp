"""g6t1263 lesson fold: screen reasons, comma list, fm_show --body/callee, #513 caret on '='."""
import os, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import hand_judge  # noqa

lg = "x\n\"a.cpp\", line 3: Error:  #20: identifier \"q\" is undefined\n    q = 1;\n    ^\n"
assert hand_judge.first_error(lg).startswith("\"a.cpp\", line 3: Error")
assert "delete the unused" in hand_judge.hack_msg(["dummy"], '#177-D:  variable "xo_r0" was declared')
line = hand_judge.offer_line(False, "w", {"diffs": "2", "aligned": "1"}, 0, 0, hack="HACK: goto")
assert line.startswith("OFFER REFUSED") and "HACK: goto" in line

src = (HERE / "fm_show.py").read_text()
ns = {"re": __import__("re")}
exec(src[src.index("M2C_HDR = "):src.index("\n\n", src.index("    return M2C_HDR.sub"))], ns)
kept = "#include \"types.h\"\n/*\n * This header contains macros emitted by m2c in \"valid syntax\" mode,\n */\ntypedef s32 M2C_UNK;\n#define M2C_A(x) \\\n    (x)\n#define M2C_TAS_B(a) (0)\n\nvoid f() {}\n"
out = ns["body"](kept)
assert "M2C_UNK" not in out and "void f() {}" in out and out.startswith("#include")
assert ns["body"]("void g() {}\n") == "void g() {}\n"
print("ok")
