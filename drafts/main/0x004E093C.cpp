//! 0x004E093C sub_main_004E093C
#include "types.h"
extern "C" void sub_main_003EAA9C(u8 *, u8 *, f32, f32);
extern f32 data_005A4310;
extern "C" void sub_main_004E093C(u8 *arg0)
{
  f32 k = data_005A4310;
  sub_main_003EAA9C(arg0 + 0xbc, arg0 + 0x90, k, k);
}
