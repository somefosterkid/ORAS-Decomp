//! DllFriendEntry:0x000029C8 sub_DllFriendEntry_000029C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllFriendEntry:0x000029C8 sub_DllFriendEntry_000029C8
extern "C" void sub_DllFriendEntry_000029C8(u8 *param_1,uint *param_2)
{
  uint *param_2_c = param_2;
  u8* param_1_c55 = param_1;
  u8 *iVar1;
  undefined4 uVar2;
  u8 *iVar3;
  
  if (!((*param_2_c & 0x80000000) == 0)) {
    *(undefined1 *)(param_1_c55 + 0xb24) = 1;
  } else {
    iVar3 = param_1_c55 + -4 + *(int *)(param_1_c55 + 0xb20) * 8;
    iVar1 = param_1_c55 + -4 + *(int *)(param_1_c55 + 0xb20) * 0x228;
    u8 *iVar1_s280 = iVar1 + 0x280;
    *(undefined4 *)(iVar3 + 0xb38) = *(undefined4 *)iVar1_s280;
    uVar2 = *(undefined4 *)(iVar1 + 0x284);
    *(undefined4 *)(iVar3 + 0xb3c) = uVar2;
  }
  *(int *)(param_1_c55 + 0xb20) = *(int *)(param_1_c55 + 0xb20) + 1;
  *(undefined1 *)(param_1_c55 + 0xb1c) = 0;
  return;
}

