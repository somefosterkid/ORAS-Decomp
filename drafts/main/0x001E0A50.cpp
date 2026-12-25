//@flags: fpreg
//! 0x001E0A50 sub_main_001E0A50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0057A018[];
extern "C" undefined4 sub_main_001129FC(...);
extern "C" void sub_main_0011F074(...);
extern "C" int sub_main_001235A8(...);
extern "C" int * sub_main_0012B740(...);
extern "C" undefined4 sub_main_001532D8(...);
extern "C" undefined4 sub_main_00153310(...);
extern "C" int sub_main_0015EC24(...);
extern "C" void sub_main_0016886C(...);
extern "C" undefined4 sub_main_00168A28(...);
extern "C" void sub_main_001D6C74(...);
extern "C" undefined4 sub_main_001F0558(...);
extern "C" void sub_main_003675F4(...);
extern "C" void sub_main_00367804(...);
extern "C" void sub_main_003B4954(...);
extern "C" uint sub_main_003B5638(...);
extern "C" undefined4 sub_main_003B63DC(...);
extern "C" void sub_main_003B6720(...);
extern "C" undefined4 sub_main_003CAB6C(...);
extern "C" uint sub_main_003CBA44(...);
extern "C" void sub_main_0045B164(...);
extern "C" undefined4 sub_main_004E905C(...);
extern "C" int sub_main_004E9438(...);
extern "C" int sub_main_004E99A4(...);
extern "C" int sub_main_004E9C10(...);
extern "C" int sub_main_004E9E04(...);
extern "C" char sub_main_004EA060(...);
static undefined4 sub_main_001E0A50_body(undefined1 *param_1, u8 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, u8 k0) {
  undefined1 *param_1_c = param_1;
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [48];
  byte bStack_28;
  
  piVar10 = *(int **)(param_2 + 0x1c);
  iVar2 = *piVar10;
  sub_main_001D6C74(param_1_c);
  sub_main_0045B164(auStack_60,iVar2 + 0x20400,param_4);
  iVar2 = sub_main_004E9E04(auStack_60);
  if (iVar2 != 0) {
    sub_main_0011F074(k0,k0);
  }
  iVar2 = sub_main_004E9C10(auStack_60,param_5);
  if (iVar2 == 0x1e) {
    return 0;
  }
  sub_main_003675F4(param_1_c,param_2,param_3);
  iVar3 = sub_main_001235A8(0x1c,param_6);
  uVar4 = k0;
  if (iVar3 != 0) {
    uVar4 = sub_main_001129FC(iVar3,param_6);
  }
  *(undefined4 *)(param_1_c + 0x4c) = uVar4;
  sub_main_003B6720(uVar4,piVar10[5]);
  iVar3 = sub_main_001235A8(0x1c,param_6);
  uVar4 = k0;
  if (iVar3 != 0) {
    uVar4 = sub_main_001129FC(iVar3,param_6);
  }
  *(undefined4 *)(param_1_c + 0x50) = uVar4;
  iVar3 = sub_main_001235A8(0x38,param_6);
  uVar4 = k0;
  if (iVar3 != 0) {
    uVar4 = sub_main_001F0558(iVar3,param_6);
  }
  *(undefined4 *)(param_1_c + 0x70) = uVar4;
  uVar4 = sub_main_003CAB6C(iVar2);
  sub_main_00367804(param_1_c,piVar10,1,*(undefined4 *)(param_1_c + 0x50),uVar4,param_6);
  iVar2 = sub_main_001235A8(0x10,param_6);
  piVar5 = (int *)0x0;
  if (iVar2 != 0) {
    piVar5 = (int *)sub_main_0012B740(iVar2,0x100,param_6);
  }
  *(undefined1 *)(*(int *)(param_1_c + 0x70) + 0x17) = 5;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  puVar8 = (undefined4 *)(data_0057A018 + (uint)*(byte *)(*(int *)(param_1_c + 0x70) + 0x10) * 0x18);
  uVar4 = *puVar8;
  uVar9 = puVar8[1];
  uVar14 = puVar8[2];
  uVar12 = puVar8[3];
  uVar13 = puVar8[4];
  *(undefined4 *)(param_1_c + 0x40) = puVar8[5];
  *(undefined4 *)(param_1_c + 0x2c) = uVar4;
  *(undefined4 *)(param_1_c + 0x30) = uVar9;
  *(undefined4 *)(param_1_c + 0x34) = uVar14;
  *(undefined4 *)(param_1_c + 0x38) = uVar12;
  *(undefined4 *)(param_1_c + 0x3c) = uVar13;
  *param_1_c = 1;
  iVar2 = sub_main_004E9438(auStack_60);
  if (!(iVar2 == 0)) {
    iVar2 = k0;
    iVar3 = k0;
    uVar11 = k0;
    do {
      iVar6 = sub_main_004E99A4(auStack_60,uVar11 & 0xffff,auStack_58);
      if (iVar6 != 0) {
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + (uint)bStack_28;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 3);
  }
  else {
    iVar2 = k0;
    iVar3 = k0;
    sub_main_004EA060(*piVar10 + 0x3418);
    uVar11 = sub_main_003CBA44();
    uVar7 = k0;
    do {
      iVar6 = sub_main_004E99A4(auStack_60,uVar7 & 0xffff,auStack_58);
      if (iVar6 != 0) {
        iVar3 = iVar3 + 1;
        if (uVar11 < bStack_28) {
          iVar2 = iVar2 + uVar11;
        }
        else {
          iVar2 = iVar2 + (uint)bStack_28;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 3);
  }
  if (iVar3 != 0) {
    iVar2 = sub_main_0015EC24(iVar2,iVar3);
  }
  uVar11 = iVar2 - 5;
  iVar2 = *(int *)(param_1_c + 0x50);
  if ((int)uVar11 < 5) {
    uVar11 = 5;
  }
  if (uVar11 - 1 < 100) {
    uVar7 = (uint)*(byte *)(iVar2 + 0x18);
    iVar3 = k0;
    if (uVar7 != 0) {
      do {
        uVar4 = sub_main_003B63DC(iVar2,iVar3);
        uVar9 = sub_main_00153310();
        uVar12 = sub_main_001532D8(uVar4);
        sub_main_0016886C(uVar9,uVar12);
        uVar9 = sub_main_00168A28(uVar11 & 0xff);
        sub_main_003B5638(uVar4,uVar9);
        sub_main_003B4954(uVar4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar7);
    }
  }
  uVar4 = sub_main_004E905C(auStack_60);
  switch(uVar4) {
  case 0:
    param_1_c[1] = k0;
    break;
  case 1:
    param_1_c[1] = 1;
    break;
  case 2:
    uVar1 = 2;
    goto code_r0x001e0da4;
  case 3:
    uVar1 = 3;
code_r0x001e0da4:
    param_1_c[1] = uVar1;
    break;
  case 4:
    param_1_c[1] = k0;
    param_1_c[0xb1] = 1;
    break;
  default:
    param_1_c[1] = k0;
  }
  return 1;
}

extern "C" undefined4 sub_main_001E0A50(undefined1 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6) {
    return sub_main_001E0A50_body(param_1, param_2, param_3, param_4, param_5, param_6, 0);
}

