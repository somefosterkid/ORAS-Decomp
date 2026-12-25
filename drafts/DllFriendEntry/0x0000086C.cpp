//! DllFriendEntry:0x0000086C sub_DllFriendEntry_0000086C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_000001C8(int);
extern "C" int sub_DllFriendEntry_000001D0(int, int);
extern "C" int sub_DllFriendEntry_000001D8(int);
extern "C" int sub_DllFriendEntry_000001E0(int);
extern "C" int sub_DllFriendEntry_000001E8(void);
extern "C" int sub_DllFriendEntry_000001F0(int);
extern "C" int sub_DllFriendEntry_000001F8(int, int, int);
extern "C" int sub_DllFriendEntry_00000200(int, int, int, int);
extern "C" int sub_DllFriendEntry_00000208(int);
extern "C" uint sub_DllFriendEntry_00000210(int);
extern "C" int sub_DllFriendEntry_00000218(int);
extern "C" uint sub_DllFriendEntry_00000220(int);
extern "C" int sub_DllFriendEntry_00000228(int);
extern "C" int sub_DllFriendEntry_00000230(int, int, int, int);
extern "C" int sub_DllFriendEntry_00000238(int);
extern "C" int sub_DllFriendEntry_00000240(int, int);
extern "C" void sub_DllFriendEntry_00000C90(int param_1);
extern "C" void sub_DllFriendEntry_00001AC0(int param_1);
extern "C" undefined4 sub_DllFriendEntry_0000086C(int param_1)
{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  bool bVar8;
  
  switch(*(undefined1 *)(param_1 + 0x2c)) {
  case 0:
    *(undefined1 *)(param_1 + 0x2d) = 0;
    sub_DllFriendEntry_00000C90(param_1);
    *(undefined1 *)(param_1 + 0x2c) = 1;
    break;
  case 1:
    iVar5 = *(int *)(param_1 + 0xc);
    if ((*(int *)(iVar5 + 0x7c) != 0) && (iVar7 = sub_DllFriendEntry_000001C8(param_1), iVar7 == 0)) {
      sub_DllFriendEntry_000001D0(*(undefined4 *)(iVar5 + 0x7c),0);
      iVar5 = *(int *)(param_1 + 8);
      if (*(int *)(iVar5 + 0x78) != 0) {
        uVar2 = 0;
        do {
          if ((*(int *)(iVar5 + uVar2 * 4 + 0x7c) != 0) &&
             (iVar7 = sub_DllFriendEntry_000001D8(*(undefined4 *)(iVar5 + 0x78)), iVar7 == 0)) {
            return 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 3);
      }
      sub_DllFriendEntry_000001E0(2);
      *(undefined1 *)(param_1 + 0x2c) = 2;
    }
    break;
  case 2:
    iVar5 = (uint)*(byte *)(param_1 + 0x34) * 8;
    pcVar6 = (code *)(iVar5 + 0x3014);
    uVar2 = *(uint *)(iVar5 + 0x3018);
    bVar8 = (uVar2 & 1) == 0;
    if (bVar8) {
      pcVar6 = *(code **)pcVar6;
    }
    if (!bVar8) {
      pcVar6 = *(code **)(*(int *)(param_1 + ((int)uVar2 >> 1)) + *(int *)pcVar6);
    }
    uVar1 = (*pcVar6)();
    *(undefined1 *)(param_1 + 0x34) = uVar1;
    sub_DllFriendEntry_000001E8();
    iVar5 = sub_DllFriendEntry_000001F0(param_1);
    if (iVar5 == 0) {
      sub_DllFriendEntry_000001E8();
      iVar5 = sub_DllFriendEntry_000001F8(param_1, 0, 0);
      if (iVar5 != 0) goto code_r0x000009b8;
      bVar8 = false;
    }
    else {
code_r0x000009b8:
      bVar8 = true;
    }
    if ((*(char *)(param_1 + 0x2d) != '\0' || bVar8) && (*(char *)(param_1 + 0xb20) == '\0')) {
      sub_DllFriendEntry_00000200(2,0,8, 0);
      *(undefined1 *)(param_1 + 0x2c) = 3;
      if (bVar8) {
        *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x10) = 1;
      }
    }
    *(undefined1 *)(param_1 + 0x54) = 0;
    break;
  case 3:
    iVar5 = *(int *)(param_1 + 0xc);
    sub_DllFriendEntry_00000208(*(undefined4 *)(iVar5 + 0x5c));
    uVar2 = sub_DllFriendEntry_00000210(*(undefined4 *)(iVar5 + 0x5c));
    if (*(int *)(iVar5 + 0x7c) != 0) {
      sub_DllFriendEntry_00000218(param_1);
      uVar3 = sub_DllFriendEntry_00000220(*(undefined4 *)(iVar5 + 0x7c));
      uVar2 = uVar2 & (uVar3 ^ 1);
    }
    if (uVar2 != 0) {
      iVar5 = *(int *)(param_1 + 8);
      if (*(int *)(iVar5 + 0x78) != 0) {
        uVar2 = 0;
        do {
          iVar7 = iVar5 + uVar2 * 4;
          if ((*(int *)(iVar7 + 0x7c) != 0) &&
             (iVar4 = sub_DllFriendEntry_00000228(*(undefined4 *)(iVar5 + 0x78)), iVar4 != 0)) {
            sub_DllFriendEntry_00000230
                      (*(undefined4 *)(iVar5 + 0x78),*(undefined4 *)(iVar7 + 0x7c),0, 0);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 3);
        iVar5 = sub_DllFriendEntry_00000238(*(undefined4 *)(iVar5 + 0x78));
        if (iVar5 == 0) {
          return 1;
        }
      }
      *(undefined1 *)(param_1 + 0x2c) = 4;
    }
    break;
  case 4:
    iVar5 = sub_DllFriendEntry_00000240(param_1, 0);
    if (iVar5 != 0) {
      *(undefined1 *)(param_1 + 0x2c) = 5;
    }
    break;
  case 5:
    sub_DllFriendEntry_00001AC0(param_1);
    *(undefined1 *)(param_1 + 0x2c) = 6;
  case 6:
    return 0;
  }
  return 1;
}

