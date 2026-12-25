//@flags: fpreg
//! 0x0040F0DC sub_main_0040F0DC
#include "types.h"
#include "main/PointerEval.h"
extern "C" int sub_main_00201FB8(int, int, int, int, int, int, int);
extern "C" int sub_main_001461F4(int, int, int);
extern "C" PointerStamp sub_main_0040EE08(void)
{
  static bool s_init;
  static PointerStamp s_value;
  if (!s_init) {
    sub_main_00201FB8(1900, 1, 1, 0, 0, 0, 0);
    s_value.m_0 = (s64)sub_main_001461F4(1900, 1, 1) * 86400;
    s_init = true;
  }
  return s_value;
}

extern "C" PointerStamp sub_main_0040F0DC(void)
{
  static bool s_init;
  static PointerStamp s_value;
  if (!s_init) {
    sub_main_00201FB8(2150, 12, 31, 23, 59, 59, 0);
    s_value.m_0 = (s64)sub_main_001461F4(2150, 12, 31) * 86400 + 86399;
    s_init = true;
  }
  return s_value;
}
