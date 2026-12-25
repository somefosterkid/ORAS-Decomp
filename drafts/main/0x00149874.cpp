//! 0x00149874 sub_main_00149874
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_00149874(int *param_1,int param_2,uint param_3,int *param_4)
{
  uint uVar1;
  bool bVar2;
  
  if ((((*param_1 == param_2) && (*(short *)(param_1 + 1) == -0x101)) &&
      (uVar1 = param_1[2], param_3 >> 0x18 == uVar1 >> 0x18)) &&
     (((uVar1 & 0xffffff) >> 0x10 <= (param_3 & 0xffffff) >> 0x10 &&
      (param_3 * 0x1000000 <= uVar1 * 0x1000000)))) {
    bVar2 = (int)param_4 * 8 + 0x14U <= (uint)param_1[3];
    if (bVar2) {
      param_1 = (int *)(uint)*(ushort *)(param_1 + 4);
    }
    if (bVar2 && param_4 <= param_1) {
      return 1;
    }
  }
  return 0;
}

