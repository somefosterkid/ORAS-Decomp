//@flags: O2
//! 0x001F53D0 sub_main_001F53D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }

static inline uint ihget_ub_main_001F53D0_0_c(u8 * p) { return *(uint *)(p + 8); }
static inline uint ihget_ub_main_001F53D0_1_c(u8 * p) { return *(uint *)(p + 0x10); }
static inline int ihget_ub_main_001F53D0_2_c(u8 * p) { return *(int *)(p + 0x14); }
static inline int ihget_ub_main_001F53D0_3_c(u8 * p) { return *(int *)(p + 0xc); }
static inline int ihget_ub_main_001F53D0_4_c(u8 * p) { return *(int *)(p + 0x18); }
static inline int ihget_ub_main_001F53D0_5_c(u8 * p) { return *(int *)(p + 4); }
extern "C" void sub_main_001F53D0(u8 *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5, uint param_6)
{
  undefined4 param_2_c = param_2;
  uint param_6_c = param_6;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  u8 iVar5;
  bool bVar6;
  
  uVar2 = ihget_ub_main_001F53D0_0_c(param_1);
  uVar3 = ihget_ub_main_001F53D0_1_c(param_1) - uVar2;
  iVar4 = ihget_ub_main_001F53D0_2_c(param_1) -
          (ihget_ub_main_001F53D0_3_c(param_1) + (uint)(ihget_ub_main_001F53D0_1_c(param_1) < uVar2));
  iVar5 = param_4 + (uint)(u32)(((u64)(u32)(param_3) + (u32)(param_6_c)) >> 32);
  bVar6 = uVar3 < param_3 + param_6_c;
  if ((int)(iVar4 - (iVar5 + (uint)bVar6)) < 0 !=
      (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar6))) {
    param_6_c = uVar3 - param_3;
  }
  iVar5 = ihget_ub_main_001F53D0_4_c(param_1);
  iVar4 = iVar5;
  if (iVar5 == 0) {
    iVar4 = 2;
  }
  if (iVar5 < 0) {
    if (!(!(iVar4 < -8))) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
  }
  else if (0 < iVar5) {
    if (iVar4 < 9) {
      iVar4 = 3;
    }
    else {
      iVar4 = 4;
    }
  }
  puVar1 = *(undefined4 **)(ihget_ub_main_001F53D0_5_c(param_1) + iVar4 * 4 + 0xc);
  (**(code **)*puVar1)
            (puVar1,param_2_c,param_3 + uVar2,
             param_4 + ihget_ub_main_001F53D0_3_c(param_1) + (uint)(u32)(((u64)(u32)(param_3) + (u32)(uVar2)) >> 32),param_5,param_6_c);
  return;
}

