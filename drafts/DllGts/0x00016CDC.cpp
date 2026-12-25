//! DllGts:0x00016CDC sub_DllGts_00016CDC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003B4(...);
extern "C" int sub_DllGts_000003BC(...);
//! DllGts:0x00016CDC sub_DllGts_00016CDC
extern "C" undefined4 sub_DllGts_00016CDC(u8 *param_1)
{
  u8*param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_20[4];
  
  iVar1 = *(int *)(*(int *)(param_1_c + 0x20) + 0xa8);
  if (!(iVar1 == 3 || iVar1 == 0)) {
    uVar2 = 1;
  } else {
    auStack_20[0] = 0;
    auStack_20[1] = 0;
    auStack_20[2] = 0;
    auStack_20[3] = 0x3f800000;
    sub_DllGts_000003B4(2,auStack_20, 0, 0);
    sub_DllGts_000003BC(2,8);
    *(undefined4 *)(param_1_c + 0x1c) = 4;
  }
  return uVar2;
}

