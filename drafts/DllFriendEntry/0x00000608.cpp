//@flags: fpreg
//! DllFriendEntry:0x00000608 sub_DllFriendEntry_00000608
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_000001A8(...);
extern "C" ulonglong sub_DllFriendEntry_000001B0(...);
extern "C" longlong sub_DllFriendEntry_00001B5C(...);
extern "C" undefined4 sub_DllFriendEntry_00000608(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  u8 *iVar6;
  int iVar7;
  ulonglong uVar8;
  ushort auStack_2c [2];
  longlong lStack_28;
  
  iVar7 = 0;
  do {
    iVar4 = 0x228;
    iVar6 = param_1 + iVar7 * 0x228 + 0x280;
    auStack_2c[0] = 0;
    iVar1 = sub_DllFriendEntry_000001A8
                      (*(undefined4 *)(param_1 + 0xb2c),iVar7,iVar6,0x228,auStack_2c);
    if (iVar1 != 0) {
      do {
        iVar4 = iVar4 - (uint)auStack_2c[0];
        iVar6 = iVar6 + (uint)auStack_2c[0];
        if (iVar4 <= 0) {
          if (iVar4 == 0) goto LAB_000006ac;
          break;
        }
        iVar1 = sub_DllFriendEntry_000001A8
                          (*(undefined4 *)(param_1 + 0xb2c),iVar7,iVar6,iVar4,auStack_2c);
      } while (iVar1 != 0);
      if (iVar4 != 0x228) {
LAB_000006ac:
        *(int *)(param_1 + 0xb60) = *(int *)(param_1 + 0xb60) + 1;
      }
    }
    iVar7 = iVar7 + 1;
    if (4 <= iVar7) {
      if (**(char **)(param_1 + 0x28) == '\0') {
        uVar5 = 2;
      }
      else {
        uVar5 = 4;
      }
      uVar8 = sub_DllFriendEntry_000001B0();
      uVar3 = (uint)(uVar8 >> 0x20);
      lStack_28 = (uVar8 & 0xffffffff) * 3 +
                  ((ulonglong)
                   (uint)(((int)uVar3 >> 0x1f) * -0x452cb512 +
                         (int)((ulonglong)uVar3 * 0xbad34aee >> 0x20)) << 0x20 |
                  (ulonglong)uVar3 * 0xbad34aee & 0xffffffff) +
                  ((ulonglong)(uVar3 * 3) << 32 | (ulonglong)(u32)((int)((uVar8 & 0xffffffff) * 0xbad34aee >> 0x20)));
      sub_DllFriendEntry_00001B5C(&lStack_28,0x12,0xd7b634db,0x431bde82,0x12);
      if (!(*(uint *)(param_1 + 0xb60) < uVar5)) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
  } while( true );
}

