//! DllHologramMail:0x0000D330 sub_DllHologramMail_0000D330
#include "types.h"
extern "C" s32 sub_DllHologramMail_000001F0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllHologramMail_00000C00(void);
extern "C" s32 sub_DllHologramMail_00000CB8(...);
extern s32 data_DllHologramMail_0000E548;
extern "C" void sub_DllHologramMail_0000D330(u8 *a0, s32 a1, s32 x, s32 mode) {
  u8 *self = a0 - 4;
  if (mode != 0) {
    if (self[0x138] == 0) {
      sub_DllHologramMail_00000CB8(self + 0x38, 0x100, &data_DllHologramMail_0000E548, sub_DllHologramMail_00000C00());
    } else if (mode == 1) {
      sub_DllHologramMail_00000CB8(self + 0x38, 0x100, &data_DllHologramMail_0000E548, x);
    } else {
      sub_DllHologramMail_00000CB8(self + 0x38, 0x100, &data_DllHologramMail_0000E548, x);
      sub_DllHologramMail_000001F0(0, 0, 0);
    }
  }
  *(s32 *)(self + 0x34) = mode;
  self[0x2c] = 1;
}
