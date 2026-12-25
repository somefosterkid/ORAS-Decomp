//@flags: fpreg
//! DllFriendEntry:0x00000B0C sub_DllFriendEntry_00000B0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_DllFriendEntry_000001B0(...);
extern "C" int sub_DllFriendEntry_000001D0(...);
extern "C" undefined8 sub_DllFriendEntry_00000248(...);
extern "C" int sub_DllFriendEntry_00000250(...);
extern "C" undefined4 sub_DllFriendEntry_00000258(...);
extern "C" int sub_DllFriendEntry_00000260(...);
extern "C" int sub_DllFriendEntry_000019B4(...);
extern "C" int sub_DllFriendEntry_00001B5C(...);
extern "C" undefined1 sub_DllFriendEntry_00000B0C(u8 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lStack_30;
  undefined4 uStack_28 [2];
  
  uVar1 = 0;
  if (*(char *)(param_1 + 0x55) != '\0') {
    uVar4 = 4;
    uVar3 = 0;
    do {
      iVar2 = *(int *)(param_1 + 8) + uVar3;
      if ((*(char *)(iVar2 + 0x8b) == '\0') || (*(char *)(iVar2 + 0x88) != '\0')) {
        if (*(char *)(iVar2 + 0x88) != '\0') {
          iVar2 = *(int *)(*(int *)(param_1 + 0x28) + uVar3 * 4 + 4);
          goto joined_r0x00000b6c;
        }
      }
      else {
        uVar4 = 2;
        iVar2 = *(int *)(*(int *)(param_1 + 0x28) + uVar3 * 4 + 4);
joined_r0x00000b6c:
        if (iVar2 != 0) {
          uVar5 = sub_DllFriendEntry_00000248();
          *(undefined8 *)(param_1 + uVar3 * 8 + 0x60) = uVar5;
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    sub_DllFriendEntry_000019B4(*(undefined4 *)(param_1 + 0xc),uVar4,0);
    if ((iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x7c)) != 0) {
      sub_DllFriendEntry_000001D0(iVar2,1);
    }
    uStack_28[0] = 4;
    uStack_28[1] = *(undefined4 *)(param_1 + 0x14);
    iVar2 = sub_DllFriendEntry_00000250(0x468,*(undefined4 *)(param_1 + 0x14));
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = sub_DllFriendEntry_00000258(iVar2,uStack_28,0);
    }
    *(undefined4 *)(param_1 + 0xb2c) = uVar4;
    s32 afret0 = sub_DllFriendEntry_00000260();
    uVar6 = sub_DllFriendEntry_000001B0(afret0);
    uVar3 = (uint)(uVar6 >> 0x20);
    lStack_30 = (uVar6 & 0xffffffff) * 3 +
                ((ulonglong)
                 (uint)(((int)uVar3 >> 0x1f) * -0x452cb512 +
                       (int)((ulonglong)uVar3 * 0xbad34aee >> 0x20)) << 0x20 |
                (ulonglong)uVar3 * 0xbad34aee & 0xffffffff) +
                ((ulonglong)(uVar3 * 3) << 32 | (ulonglong)(u32)((int)((uVar6 & 0xffffffff) * 0xbad34aee >> 0x20)));
    uVar5 = sub_DllFriendEntry_00001B5C
                      (&lStack_30,(int)((ulonglong)lStack_30 >> 0x20),0xd7b634db,0x431bde82,0x12);
    *(undefined8 *)(param_1 + 0xb58) = uVar5;
    uVar1 = 1;
  }
  return uVar1;
}

