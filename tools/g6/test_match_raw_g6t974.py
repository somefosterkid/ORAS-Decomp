"""g6t974: match.symbol_address on a _Raw module image (executable_address) must not need image.version: a module
draft reading code.bin data_005xxxxx crashed check_parallel with '_Raw' object has no attribute 'version'."""
import importlib.util
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parents[1])]
spec = importlib.util.spec_from_file_location("match", Path(__file__).resolve().parents[1] / "match.py")
M = importlib.util.module_from_spec(spec)
spec.loader.exec_module(M)


class _Img:
    name = "DllX.cro"
    version = "as-rev2"
    data = b"\0" * 16

    def translate(self, a):
        return a + 4


def test_raw_data_word_keeps_main_address():
    assert M.symbol_address("data_005A56F8", M._Raw(_Img())) == (None, 0x005A56F8)


if __name__ == "__main__":
    test_raw_data_word_keeps_main_address()
    print("ok")
