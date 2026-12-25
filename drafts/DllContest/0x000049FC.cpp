//@flags: fpreg
//! DllContest:0x000049FC sub_DllContest_000049FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllContest_00000290(...);
extern "C" int sub_DllContest_00000298(...);
extern "C" int sub_DllContest_000002A0(...);
extern "C" int sub_DllContest_000002A8(...);
extern "C" int sub_DllContest_000002B0(...);
extern "C" int sub_DllContest_000002B8(...);
extern "C" int sub_DllContest_000002C0(...);
extern "C" int sub_DllContest_00000310(...);
extern "C" int sub_DllContest_00000318(...);
extern "C" int sub_DllContest_00000348(...);
extern "C" int sub_DllContest_00000350(...);
extern "C" undefined4 sub_DllContest_00000418(...);
extern "C" int sub_DllContest_00000420(...);
extern "C" int sub_DllContest_00000428(...);
extern "C" int sub_DllContest_00000430(...);
extern "C" undefined4 sub_DllContest_000049FC(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 auStack_24 [2];
  
  uVar7 = *(uint *)(param_1 + 0x28);
  if (uVar7 < 8) {
    sub_DllContest_00000290();
    iVar1 = sub_DllContest_00000298();
    if (iVar1 != 0) {
      sub_DllContest_000002A0();
      iVar2 = sub_DllContest_000002A8();
      if (iVar2 == 0) {
        sub_DllContest_000002A0();
        iVar2 = sub_DllContest_000002B0();
        if (iVar2 == 0) goto code_r0x00004a8c;
      }
      sub_DllContest_000002A0();
      sub_DllContest_000002B8();
      if ((uVar7 == 9) || (*(char *)(iVar1 + 0x106) != '\0')) goto code_r0x00004a8c;
      sub_DllContest_000002C0(iVar1);
    }
    *(undefined4 *)(param_1 + 0x28) = 9;
  }
code_r0x00004a8c:
  sub_DllContest_00000290();
  iVar1 = sub_DllContest_00000298();
  uVar8 = 0;
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 0:
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x40);
    if (*(char *)(iVar2 + 5) != '\0') {
      iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x2c);
      uVar8 = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(param_1 + 0xb4) = uVar8;
      uVar8 = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(param_1 + 0xbc) = uVar8;
      *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar2 + 0x78);
      *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar5 + 0x14);
      uVar8 = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(param_1 + 0xb4) = uVar8;
      uVar8 = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(param_1 + 0xcc) = uVar8;
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar2 + 0x7c);
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(iVar5 + 0x24);
      uVar8 = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(param_1 + 0xb4) = uVar8;
      uVar8 = *(undefined4 *)(iVar2 + 0x24);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(iVar2 + 0x20);
      *(undefined4 *)(param_1 + 0xdc) = uVar8;
      *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(iVar2 + 0x80);
      *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar5 + 0x34);
      uVar8 = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(param_1 + 0xb4) = uVar8;
      uVar8 = *(undefined4 *)(iVar2 + 0x2c);
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar2 + 0x28);
      *(undefined4 *)(param_1 + 0xec) = uVar8;
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar2 + 0x84);
      *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(iVar5 + 0x44);
    }
    sub_DllContest_00000348(iVar1,5);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return 0;
  case 1:
    iVar1 = sub_DllContest_00000350(iVar1,5);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 4) + 0x40) + 5) == '\0') {
      iVar1 = 4;
    }
    else {
      iVar1 = 2;
    }
    break;
  case 2:
    uVar3 = sub_DllContest_00000418();
    iVar1 = sub_DllContest_00000420(uVar3,param_1 + 0xb0,0x48);
    if (iVar1 == 0) {
      return 0;
    }
    goto code_r0x00004be8;
  case 3:
    auStack_24[0] = 0;
    sub_DllContest_00000418();
    iVar2 = sub_DllContest_00000430();
    if ((u32)(-1) < (u32)iVar2) {
      uVar3 = sub_DllContest_00000418(iVar1);
      iVar1 = sub_DllContest_00000428(uVar3,iVar2,param_1 + 0xf8,0x48,auStack_24);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = 5;
    break;
  case 4:
    auStack_24[0] = 0;
    uVar7 = 0;
    while( true ) {
      uVar3 = sub_DllContest_00000418(iVar1);
      iVar2 = sub_DllContest_00000428(uVar3,uVar7,param_1 + 0xf8,0x48,auStack_24);
      if (iVar2 != 0) break;
      uVar7 = uVar7 + 1;
      if (3 < uVar7) {
        return 0;
      }
    }
code_r0x00004be8:
    iVar1 = *(int *)(param_1 + 0x28) + 1;
    break;
  case 5:
    sub_DllContest_00000348(iVar1,6);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return 0;
  case 6:
    iVar2 = sub_DllContest_00000350(iVar1,6);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x40);
    if (*(char *)(iVar2 + 5) == '\0') {
      uVar7 = 0;
      do {
        iVar5 = iVar2 + uVar7 * 8;
        uVar4 = 0;
        do {
          iVar6 = param_1 + uVar4 * 0x10;
          if (*(int *)(iVar6 + 0x100) == *(int *)(iVar5 + 0x10) &&
              *(int *)(iVar6 + 0x104) == *(int *)(iVar5 + 0x14)) {
            iVar5 = param_1 + uVar4 * 0x10;
            *(undefined4 *)(iVar2 + uVar7 * 4 + 0x78) = *(undefined4 *)(iVar5 + 0x108);
            iVar5 = *(int *)(iVar5 + 0x10c);
            if (iVar5 < 0) {
              iVar5 = 0;
            }
            *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x1c) + 0xcf4) +
                    (uVar7 + 1) * 4 + 0x84) = iVar5;
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 4);
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
    }
    sub_DllContest_00000348(iVar1,8);
    iVar1 = *(int *)(param_1 + 0x28) + 1;
    break;
  case 7:
    iVar2 = sub_DllContest_00000350(iVar1,8);
    if (iVar2 == 0) {
      return 0;
    }
    sub_DllContest_000002C0(iVar1);
    iVar1 = *(int *)(param_1 + 0x28) + 1;
    break;
  case 8:
    sub_DllContest_00000290();
    iVar1 = sub_DllContest_00000298();
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x106) == '\0') {
        return 0;
      }
      sub_DllContest_00000290();
      sub_DllContest_00000310();
      sub_DllContest_00000290();
      sub_DllContest_00000318();
    }
    iVar1 = 10;
    break;
  case 9:
    sub_DllContest_00000290();
    iVar1 = sub_DllContest_00000298();
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x106) == '\0') {
        return 0;
      }
      sub_DllContest_00000290();
      sub_DllContest_00000310();
      sub_DllContest_00000290();
      sub_DllContest_00000318();
    }
    iVar1 = 0xb;
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 1;
    return 1;
  case 0xb:
    *(undefined4 *)(param_1 + 0x28) = 0;
    uVar8 = 1;
    *(undefined1 *)(param_1 + 0x2c) = 0;
  default:
    goto LAB_00004e74;
  }
  *(int *)(param_1 + 0x28) = iVar1;
LAB_00004e74:
  return uVar8;
}

