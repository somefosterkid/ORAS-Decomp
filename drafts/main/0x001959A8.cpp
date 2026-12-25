//@flags: O2
//! 0x001959A8 sub_main_001959A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" double sub_main_001959A8(int param_1,uint param_2,int *param_3)
{
  uint uVar1;
  int iVar2;
  double dStack_8;
  
  dStack_8 = (double)((ulonglong)(param_2) << 32 | (ulonglong)(u32)(param_1));
  *param_3 = 0;
  uVar1 = param_2 & 0x7fffffff;
  if ((uVar1 < 0x7ff00000) && (param_1 != 0 || uVar1 != 0)) {
    if (uVar1 < 0x100000) {
      iVar2 = -0x36;
      dStack_8 = dStack_8 * 18014398509481984.0;
      *param_3 = -0x36;
      param_2 = (uint)((ulonglong)dStack_8 >> 0x20);
      uVar1 = param_2 & 0x7fffffff;
    }
    else {
      iVar2 = *param_3;
    }
    *param_3 = ((int)uVar1 >> 0x14) + -0x3fe + iVar2;
    dStack_8 = (double)(((ulonglong)(param_2) << 32 | (ulonglong)(u32)(((u32)((ulonglong)(dStack_8) >> 0)))) & 0x800fffffffffffff | 0x3fe0000000000000);
  }
  return dStack_8;
}

