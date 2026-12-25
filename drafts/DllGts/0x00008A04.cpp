//! DllGts:0x00008A04 sub_DllGts_00008A04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000027C(...);
extern "C" int sub_DllGts_00000754(...);
static undefined4 sub_DllGts_00008A04_body(u8 *param_1, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar1 = sub_DllGts_00000754(*(undefined4 *)(iVar3 + 0x5c),1,0);
  if (iVar1 == 0) {
    uVar2 = 6;
  }
  else {
    sub_DllGts_0000027C(*(undefined4 *)(iVar3 + 0x5c),1,k0,0);
    uVar2 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar2;
}

extern "C" undefined4 sub_DllGts_00008A04(u8 *param_1) {
    return sub_DllGts_00008A04_body(param_1, 0);
}

