//@flags: O2
//! 0x001958B0 sub_main_001958B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00100B7E(undefined4 param_1);
extern "C" void sub_main_00195A60(void);
extern "C" double sub_main_00195A78(int param_1,uint param_2,uint param_3);
extern "C" void sub_main_001958B0(double *param_1,undefined4 param_2)
{
  ulonglong uVar1;
  bool bVar2;
  undefined8 in_d0;
  u8 uVar3;
  double in_d9;
  undefined8 uStack_30;
  
  uStack_30 = *param_1;
  uVar3 = (uint)((ulonglong)uStack_30 >> 0x20);
  bVar2 = (~(uVar3 >> 0x14) & 0x7ff) != 0;
  if (bVar2) {
    in_d9 = 0.0;
  }
  if (bVar2 && uStack_30 != 0.0) {
    uStack_30 = (double)sub_main_00195A78(((u32)(ulonglong)(uStack_30)),uVar3,param_2);
    if (((int)0xFFE00000) == (uint)((ulonglong)uStack_30 >> 0x34) * 0x200000) {
      sub_main_00100B7E(2);
      uVar1 = (ulonglong)uStack_30 >> 0x20;
      uStack_30 = (undefined8)(((u64)uStack_30 & ~(0xFFFFFFFFULL << 0)) | (((u64)(((u32)(ulonglong)(((u32)0x0) * ((u32)0x0)))) & 0xFFFFFFFFULL) << 0));
      uStack_30 = (double)((ulonglong)((uint)((ulonglong)(((u32)0x0) * ((u32)0x0)) >> 0x20) &
                                   0x7fffffff | (uint)uVar1 & 0x80000000) << 32 | (ulonglong)(u32)((undefined4)uStack_30));
    }
    else if (uStack_30 == in_d9) {
      sub_main_00100B7E(2);
      uVar3 = (uint)((ulonglong)uStack_30 >> 0x20);
      sub_main_00195A60();
      uStack_30 = (undefined8)(((u64)uStack_30 & ~(0xFFFFFFFFULL << 0)) | (((u64)((undefined4)in_d0) & 0xFFFFFFFFULL) << 0));
      uStack_30 = (double)((ulonglong)((uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff |
                                   uVar3 & 0x80000000) << 32 | (ulonglong)(u32)((undefined4)uStack_30));
    }
  }
  *param_1 = uStack_30;
  return;
}

