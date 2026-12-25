//@flags: fpreg
//! DllFriendEntry:0x00001560 sub_DllFriendEntry_00001560
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_00000248(...);
extern "C" int sub_DllFriendEntry_00000308(...);
extern "C" int sub_DllFriendEntry_00000310(...);
extern "C" int sub_DllFriendEntry_00000318(...);
extern "C" int sub_DllFriendEntry_00000320(...);
extern "C" undefined4 sub_DllFriendEntry_00001560(u8 *param_1)
{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  u8 *iVar7;
  longlong lVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0xb20) == '\0') {
    if (*(char *)(param_1 + 0xb28) != '\0') {
      return 4;
    }
    if (!(3 < *(uint *)(param_1 + 0xb24))) {
      iVar2 = sub_DllFriendEntry_00000308();
      if (iVar2 != 0) {
        uVar6 = 0;
        iVar7 = param_1 + *(int *)(param_1 + 0xb24) * 0x228;
        { u8 *sb0 = iVar7 + 0x280; lVar1 = *(longlong *)(sb0 + 0x0);
        do {
          iVar3 = *(int *)(param_1 + 8) + uVar6;
          if (((*(char *)(iVar3 + 0x8b) != '\0') && (*(char *)(iVar3 + 0x88) == '\0')) &&
             (lVar8 = sub_DllFriendEntry_00000248
                                (*(undefined4 *)(*(int *)(param_1 + 0x28) + uVar6 * 4 + 4)),
             lVar8 == lVar1)) {
            iVar3 = *(int *)(param_1 + 0x58);
            iVar4 = *(int *)(param_1 + 0x5c);
            if (((*(int *)(sb0 + 0xC) == iVar4 && *(int *)(sb0 + 0x8) == iVar3) ||
                (*(int *)(iVar7 + 0x290) == iVar3 && *(int *)(iVar7 + 0x294) == iVar4)) ||
               (iVar3 == *(int *)(iVar7 + 0x298) && iVar4 == *(int *)(iVar7 + 0x29c))) {
              uStack_2c = 6;
              uStack_30 = 0xfc23ac00;
              uVar6 = sub_DllFriendEntry_00000310
                                (iVar2,*(undefined4 *)(param_1 + 0x14),
                                 param_1 + *(int *)(param_1 + 0xb24) * 0x228 + 0x2a8,param_1 + 4,
                                 &uStack_30,0x11);
              if ((uVar6 & 0x80000000) == 0) {
                *(undefined1 *)(param_1 + 0xb20) = 1;
                return 3;
              }
              uVar5 = 0xe0e0c7f6;
              *(undefined1 *)(param_1 + 0xb67) = 1;
              if (uVar6 != 0xe0e0c7f6) {
                uVar5 = 0xd8a0c7f8;
              }
              if ((uVar6 != 0xe0e0c7f6 && uVar6 != uVar5) && (uVar6 == 0xd860c4f2)) {
                *(undefined1 *)(param_1 + 0xb66) = 1;
                *(undefined1 *)(param_1 + 0xb67) = 0;
              }
              break;
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 3); }
      }
      *(int *)(param_1 + 0xb24) = *(int *)(param_1 + 0xb24) + 1;
    }
    else {
      sub_DllFriendEntry_00000308();
      sub_DllFriendEntry_00000318();
      sub_DllFriendEntry_00000308();
      sub_DllFriendEntry_00000320();
      return 4;
    }
  }
  return 3;
}

