//! 0x003FECFC sub_main_003FECFC
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined4; typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef int code(...); typedef unsigned long long undefined8;
extern "C" int sub_main_004C7224(...);
extern "C" int sub_main_003FECFC(u8 *param_1)
{
  bool ok;
  int i;
  u16 *p;
  ok = true;
  p = M2C_FIELD(param_1, u16 **, 0x24);
  for (i = 0; *p > i; i++) {
    u8 *e = M2C_FIELD(p, u8 **, 4) + i * 0xc;
    if (sub_main_004C7224(M2C_FIELD(p, u8 **, 8), e) == 0) {
      ok = false;
    }
  }
  if (ok) {
    param_1[0x30] = 1;
  }
  return (s8)param_1[0x30];
}
