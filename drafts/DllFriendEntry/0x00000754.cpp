//! DllFriendEntry:0x00000754 sub_DllFriendEntry_00000754
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_00000198(...);
extern "C" ulonglong sub_DllFriendEntry_000001B0(...);
extern "C" int sub_DllFriendEntry_000001B8(...);
extern "C" int sub_DllFriendEntry_000001C0(...);
extern "C" longlong sub_DllFriendEntry_00001B5C(...);
extern "C" undefined4 sub_DllFriendEntry_00000754(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  u8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar5_c;
  longlong lStack_30;
  
  iVar1 = sub_DllFriendEntry_000001B8(*(undefined4 *)(param_1 + 0xb2c));
  if ((iVar1 == 0) ||
     (iVar1 = sub_DllFriendEntry_000001C0(*(undefined4 *)(param_1 + 0xb2c),param_1 + 0x58,0x228),
     iVar1 == 0)) {
    uVar4 = sub_DllFriendEntry_000001B0();
    uVar3 = (uint)(uVar4 >> 0x20);
    lStack_30 = (uVar4 & 0xffffffff) * 3 +
                ((ulonglong)
                 (uint)(((int)uVar3 >> 0x1f) * -0x452cb512 +
                       (int)((ulonglong)uVar3 * 0xbad34aee >> 0x20)) << 0x20 |
                (ulonglong)uVar3 * 0xbad34aee & 0xffffffff) +
                ((ulonglong)(uVar3 * 3) << 32 | (ulonglong)(u32)((int)((uVar4 & 0xffffffff) * 0xbad34aee >> 0x20)));
    uVar5 = sub_DllFriendEntry_00001B5C
                      (&lStack_30,(int)((ulonglong)lStack_30 >> 0x20),0xd7b634db,0x431bde82,0x12);
    uVar5_c = uVar5;
    if (-((int)((ulonglong)uVar5_c >> 0x20) -
         (*(int *)(param_1 + 0xb5c) + (uint)((uint)uVar5_c < *(uint *)(param_1 + 0xb58)))) <
        (uint)((uint)uVar5_c - *(uint *)(param_1 + 0xb58) < 0x7531)) {
      uVar2 = 1;
    }
    else {
      { u8 *sb0 = param_1 + 0xB2C; sub_DllFriendEntry_00000198(*(undefined4 *)(sb0 + 0x0));
      if (*(int **)(sb0 + 0x0) != (int *)0x0) {
        (**(code **)(**(int **)(sb0 + 0x0) + 4))(*(int **)(sb0 + 0x0));
        *(undefined4 *)(sb0 + 0x0) = 0;
      } }
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x10) = 1;
      uVar2 = 3;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}

