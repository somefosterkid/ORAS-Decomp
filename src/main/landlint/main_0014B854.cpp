//! 0x0014B854 sub_main_0014B854
#include "types.h"
#include "main/Unk_main_struct_0014B854_A1.h"
extern "C" s32 sub_main_0014B844(void);
extern "C" s32 sub_main_001528C0(u8 *, s32, u8, s32);
// the function after this one (a tail call the linker made a NOP)
extern "C" void sub_main_0014B8A4(s32);
//! 0x0014B854 sub_main_0014B854
extern "C" void sub_main_0014B854(s32 param_1, Unk_main_struct_0014B854_A1 *param_2, u8 param_3) {
  u8 param_3_c48;
  s32 param_1_c5;
  s32 v = sub_main_0014B844();
  param_1_c5 = param_1;
  param_3_c48 = param_3;
  if (param_2 != 0) {
    u8 *o = param_2->m_10;
    if (o != 0 && (o[0xB7] & 1) != 0) {
      v = sub_main_001528C0(o, v, param_3_c48, param_1_c5);
    }
  }
  sub_main_0014B8A4(v);
}
