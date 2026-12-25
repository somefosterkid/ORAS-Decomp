//! DllFriendEntry:0x00000F2C sub_DllFriendEntry_00000F2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_DllFriendEntry_000001B0(...);
extern "C" int sub_DllFriendEntry_000001D0(...);
extern "C" int sub_DllFriendEntry_00000248(...);
extern "C" int sub_DllFriendEntry_00000288(...);
extern "C" int sub_DllFriendEntry_000002C0(...);
extern "C" int sub_DllFriendEntry_000002C8(...);
extern "C" int sub_DllFriendEntry_000002D0(...);
extern "C" int sub_DllFriendEntry_000002D8(...);
extern "C" int sub_DllFriendEntry_000002E0(...);
extern "C" int sub_DllFriendEntry_000002E8(...);
extern "C" int sub_DllFriendEntry_000002F0(...);
extern "C" int sub_DllFriendEntry_000002F8(...);
extern "C" int sub_DllFriendEntry_00000300(...);
extern "C" void sub_DllFriendEntry_000019B4(...);
extern "C" undefined8 sub_DllFriendEntry_00001B5C(...);
extern undefined4 data_000013D0;
extern uint data_000013D4;
extern int data_000013D8;
extern int data_000013DC;
extern int data_000013E0;
extern "C" undefined4 sub_DllFriendEntry_00000F2C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong alStack_50 [2];
  longlong lStack_40;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  
  uVar2 = data_000013D0;
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x78) == '\0') {
    if (*(char *)(param_1 + 0xb68) != '\0') {
      *(undefined1 *)(param_1 + 0xb68) = 0;
      sub_DllFriendEntry_000002C0(uVar2,0,0xffffffff);
    }
    uVar6 = data_000013D4;
    if (*(int *)(param_1 + 0xb74) == 0 && *(int *)(param_1 + 0xb70) == 0) {
      uVar8 = sub_DllFriendEntry_000001B0();
      uVar3 = (uint)(uVar8 >> 0x20);
      alStack_50[0] =
           (uVar8 & 0xffffffff) * 3 +
           ((ulonglong)
            (((int)uVar3 >> 0x1f) * uVar6 + (int)((ulonglong)uVar6 * (ulonglong)uVar3 >> 0x20)) <<
            0x20 | (ulonglong)uVar6 * (ulonglong)uVar3 & 0xffffffff) +
           ((ulonglong)(uVar3 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar6 * (uVar8 & 0xffffffff) >> 0x20)));
      uVar9 = sub_DllFriendEntry_00001B5C(alStack_50,0x12,&data_000013D8,&data_000013DC,0x12);
      *(undefined8 *)(param_1 + 0xb70) = uVar9;
    }
    uVar8 = sub_DllFriendEntry_000001B0();
    uVar3 = (uint)(uVar8 >> 0x20);
    lStack_40 = (uVar8 & 0xffffffff) * 3 +
                ((ulonglong)
                 (((int)uVar3 >> 0x1f) * uVar6 + (int)((ulonglong)uVar6 * (ulonglong)uVar3 >> 0x20))
                 << 0x20 | (ulonglong)uVar6 * (ulonglong)uVar3 & 0xffffffff) +
                ((ulonglong)(uVar3 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)uVar6 * (uVar8 & 0xffffffff) >> 0x20)));
    uVar9 = sub_DllFriendEntry_00001B5C
                      (&lStack_40,(int)((ulonglong)lStack_40 >> 0x20),&data_000013D8,&data_000013DC,
                       0x12);
    if (((uint)((uint)uVar9 - *(uint *)(param_1 + 0xb70) <= data_000013E0) <=
         -((int)((ulonglong)uVar9 >> 0x20) -
          (*(int *)(param_1 + 0xb74) + (uint)((uint)uVar9 < *(uint *)(param_1 + 0xb70))))) ||
       (*(char *)(param_1 + 0xb64) != '\0')) {
      *(undefined1 *)(param_1 + 0xb64) = 0;
      sub_DllFriendEntry_000002C8(alStack_50,0x100,*(undefined4 *)(param_1 + 0x14));
      puVar7 = (uint *)(param_1 + 0xb30);
      if (*(uint *)(param_1 + 0xb30) < 3) {
        do {
          iVar1 = *(int *)(param_1 + 0xb30);
          iVar5 = *(int *)(param_1 + 8) + iVar1;
          if ((*(char *)(iVar5 + 0x8b) != '\0') && (*(char *)(iVar5 + 0x88) == '\0')) {
            sub_DllFriendEntry_000002D0
                      (*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4 + 4),alStack_50);
            iVar1 = sub_DllFriendEntry_000002D8
                              (*(undefined4 *)(*(int *)(param_1 + 0x28) + *puVar7 * 4 + 4));
            if (iVar1 == 0) {
              sub_DllFriendEntry_000002E0
                        (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c),0,alStack_50,0,0);
            }
            else {
              sub_DllFriendEntry_000002E0
                        (*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x5c),0,alStack_50,1,0);
            }
            uVar6 = 0;
            goto LAB_00001168;
          }
          *puVar7 = iVar1 + 1U;
        } while (iVar1 + 1U < 3);
      }
      if (*(char *)(param_1 + 0xb66) == '\0') {
        if (*(char *)(param_1 + 0xb67) == '\0') {
          if (*(int *)(param_1 + 0xb2c) == 0) {
            sub_DllFriendEntry_000002F8(alStack_50);
            return 6;
          }
          sub_DllFriendEntry_00000300(*(int *)(param_1 + 0xb2c),10);
          sub_DllFriendEntry_000002F8(alStack_50);
          return 5;
        }
        *(undefined1 *)(param_1 + 0xb67) = 0;
        sub_DllFriendEntry_000019B4(*(undefined4 *)(param_1 + 0xc),6,1);
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x7c);
      }
      else {
        *(undefined1 *)(param_1 + 0xb66) = 0;
        sub_DllFriendEntry_000019B4(*(undefined4 *)(param_1 + 0xc),5,1);
        iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x7c);
      }
      if (iVar1 != 0) {
        sub_DllFriendEntry_000001D0(iVar1,0);
      }
      *(undefined4 *)(param_1 + 0xb70) = 0;
      *(undefined4 *)(param_1 + 0xb74) = 0;
      sub_DllFriendEntry_000002F8(alStack_50);
      return 4;
    }
  }
  return 4;
  while (uVar6 = uVar6 + 1, uVar6 < 4) {
LAB_00001168:
    if ((lVar10 = sub_DllFriendEntry_00000248
                       (*(undefined4 *)
                         (*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0xb30) * 4 + 4))) == *(longlong *)(param_1 + uVar6 * 8 + 0xb38)) {
      uVar2 = sub_DllFriendEntry_000002E8
                        (*(undefined4 *)
                          (*(int *)(param_1 + 0x28) + *(int *)(param_1 + 0xb30) * 4 + 4));
      uStack_30 = sub_DllFriendEntry_00000248
                            (*(undefined4 *)(*(int *)(param_1 + 0x28) + *puVar7 * 4 + 4));
      auStack_38[0] = uVar2;
      iVar1 = sub_DllFriendEntry_00000288();
      sub_DllFriendEntry_000002F0(*(undefined4 *)(iVar1 + 0x38),0,auStack_38);
      sub_DllFriendEntry_000019B4(*(undefined4 *)(param_1 + 0xc),1);
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x7c);
      if (iVar1 != 0) {
        sub_DllFriendEntry_000001D0(iVar1,0);
      }
      *(undefined1 *)(param_1 + 0xb68) = 1;
      goto LAB_0000120c;
    }
  }
  if (*(int *)(param_1 + 0x2a0) == 0 && *(int *)(param_1 + 0x2a4) == 0) {
    if (*(int *)(param_1 + 0x4c8) == 0 && *(int *)(param_1 + 0x4cc) == 0) {
      if (*(int *)(param_1 + 0x6f0) == 0 && *(int *)(param_1 + 0x6f4) == 0) {
        if (*(int *)(param_1 + 0x918) == 0 && *(int *)(param_1 + 0x91c) == 0) {
          uVar2 = *(undefined4 *)(param_1 + 0xc);
          uVar4 = 3;
          goto LAB_00001304;
        }
        if (*(int *)(param_1 + 0x918) != 2 || *(int *)(param_1 + 0x91c) != 0) goto LAB_000012d0;
      }
      else if (*(int *)(param_1 + 0x6f0) != 2 || *(int *)(param_1 + 0x6f4) != 0) goto LAB_000012d0;
    }
    else if (*(int *)(param_1 + 0x4c8) != 2 || *(int *)(param_1 + 0x4cc) != 0) goto LAB_000012d0;
  }
  else if (*(int *)(param_1 + 0x2a4) != 0 || *(int *)(param_1 + 0x2a0) != 2) {
LAB_000012d0:
    *(undefined1 *)(param_1 + 0xb67) = 0;
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = 7;
LAB_00001304:
  sub_DllFriendEntry_000019B4(uVar2,uVar4,1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x7c);
  if (iVar1 != 0) {
    sub_DllFriendEntry_000001D0(iVar1);
  }
LAB_0000120c:
  *(undefined4 *)(param_1 + 0xb70) = 0;
  *(undefined4 *)(param_1 + 0xb74) = 0;
  *puVar7 = *(int *)(param_1 + 0xb30) + 1;
  sub_DllFriendEntry_000002F8(alStack_50);
  return 4;
}

