"""errfix3 slot conversions (g6t1545): spellings that armcc refuses -> reads and writes of the same bytes; correct code stays"""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import errfix3 as E


def main():
    p = E.pieces
    assert p("  u = ((u32)(u._1_3_) << 8 | (u32)(u8)(2));") == "  *(u8 *)&u = (u8)(2);"
    assert p("  u._0_3_ = uint3_(ushort)u;") == "  ((u8 *)&u)[2] = 0;"
    assert p("  u._0_2_ = 5;") == "  (*(u16 *)((u8 *)&u + 0)) = 5;"
    assert p("  abVar25 = *(byte (*) [4])(p + 7);") == "  *(u32 *)abVar25 = *(u32 *)(p + 7);"
    assert p("  x = a->_pad4;\n  y = v._x;") == "  x = a->_pad4;\n  y = v._x;"
    s = lambda c, m, t: [x for _, x in E.slot_sites(c, m, t)]
    assert "  *(float *)&p = (*(float *)&p + 3.6f);" in [x.replace("=  ", "= ") for x in s(171, "invalid type conversion", "  p = (int *)((float)p + 3.6f);")]
    assert "  q = *(int **)&af[i];" in s(171, "invalid type conversion", "  q = (int *)af[i];")
    assert "  if (*(float *)&p == 0.0f) {" in s(171, "invalid type conversion", "  if (p == (int ***)(0.0f)) {")
    assert "  *(float *)&p = f;" in s(513, 'a value of type "float" cannot be assigned to an entity of type "int *"', "  p = f;")
    assert not s(171, "x", "  *(int *)q = 1;") and not s(42, "x", "  p = f;")          # a plain access is left alone
    print("ok")


main()
