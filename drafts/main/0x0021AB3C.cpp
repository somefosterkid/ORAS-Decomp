//@flags: O2
//! 0x0021AB3C sub_main_0021AB3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
//! 0x0021AB3C sub_main_0021AB3C
extern "C" bool sub_main_0021AB3C(u8 *param_1)
{
  
  u8* param_1_c27;
  
  undefined1 uVar1;
  
  s32 iVar3;
  
  undefined1 uVar2;
  
  bool bVar4;
  undefined2 uStack_4;
  
  bVar4 = *(int *)(data_006124E0 + 0x150) == 0;
  param_1_c27 = param_1;
  s32 k78 = 3;
  if (bVar4) {
    uVar1 = *(undefined1 *)(param_1 + 0x1b);
    uVar2 = *(undefined1 *)(param_1 + 0x1a);
  }
  else {
    uVar1 = 3;
    uVar2 = 3;
  }
  if (bVar4) {
    if (!(*(int *)(param_1_c27 + 0x1c) == 0)) { if (!(*(int *)(param_1_c27 + 0x1c) == 1)) {
      iVar3 = 0;
    } else {
      iVar3 = 2;
    } } else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = k78;
  }
  uStack_4 = ((u32)(uVar1) << 8 | (u32)(u8)(uVar2));
  return (uint)uStack_4 | (s32)iVar3 << 0x10;
}

