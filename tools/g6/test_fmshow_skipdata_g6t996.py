"""g6t996: fm_show must disassemble with skipdata, or capstone stops at the first literal-pool word and a big body is
cut short (0x0037BC64: 'game words 253' of 1366). Run: $G6_ROOT/venv/bin/python -I tools/g6/test_fmshow_skipdata_g6t996.py"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]


def test_fm_show_disasm_skipdata():
    src = (HERE / "fm_show.py").read_text()
    calls = re.findall(r"match\.disasm\(([^\n]*)", src)
    assert len(calls) >= 2, calls
    assert all("skipdata=True" in c for c in calls), calls


def test_disasm_skipdata_decodes_past_pool_word():
    import match
    # mov r0, r0 ; a pool word capstone cannot decode in ARM mode ; mov r0, r0
    code = bytes.fromhex("0000a0e1") + bytes.fromhex("ffffffff") + bytes.fromhex("0000a0e1")
    stop = match.disasm(code, 0x100000, False)
    full = match.disasm(code, 0x100000, False, skipdata=True)
    if not full:       # no capstone here
        return
    assert 8 in full and len(full) >= len(stop)


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
