//! 0x0023BA38 sub_main_0023BA38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00599CF4[];
extern undefined4 data_005D52C4[];
extern u8 data_005D6F64[];
extern undefined4 data_005D960C[];
extern u8 data_0060EF28[];
extern u8 data_006699D4[];
extern u8 data_00669AF4[];
extern u8 data_00669D20[];
extern u8 data_0066AB78[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_001792E0(undefined4 *param_1);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" undefined4 * sub_main_002394C8(...);
extern "C" void sub_main_0023B504(...);
extern "C" void sub_main_0023B854(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004B0F5C(...);
extern "C" int sub_main_0053AF70(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern "C" int sub_main_0056CBA8(...);
template <class P, class A0> static inline int ihvc_0x40(P p, A0 a0) { return (**(code **)(*p + 0x40))(p, a0); }
extern "C" int sub_main_0023BA38(u8 *param_1)
{
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar6;
  int iVar7;
  undefined4 uVar9;
  int iVar11;
  undefined1 auStack_88 [4];
  undefined4 auStack_84 [2];
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 auStack_40 [4];
  int iStack_3c;
  
  uVar2 = sub_main_00171F48();
  sub_main_001712AC(((int)data_0066AB78),4,uVar2);
  iVar3 = sub_main_004B0F5C();
  iVar6 = ((int)data_0060EF28);
  if (iVar3 != 0) {
    return 0;
  }
  if (*(char *)(((int)data_0060EF28) + 9) != '\0') {
    sub_main_0023B504(param_1);
  }
  iVar11 = 0;
  auStack_84[0] = *(undefined4 *)(data_00669AF4 + 4);
  puVar4 = (undefined4 *)sub_main_002A1348(auStack_40,auStack_84);
  *(undefined4 * *)puVar4 = data_005D52C4;
  iVar3 = sub_main_0056CBA8(auStack_40);
  if (iVar3 != 0) {
    int iVar5;
    iVar5 = sub_main_0056CBA8(auStack_40);
    iVar3 = ((int)data_00669D20);
    iVar7 = 0;
    if (iVar5 != 0) {
      iVar7 = iStack_3c;
    }
    if (*(int *)(iVar7 + 0x20) == *(int *)(param_1 + 0x44)) {
      iVar6 = sub_main_00171F48();
      if (!(iVar6 == 0)) {
        *(u8 * *)(*(int *)(iVar3 + 8) + iVar6 * 4) = param_1;
      }
      else {
        *(u8 * *)(iVar3 + 0xc) = param_1;
      }
      sub_main_0023B854(param_1,iStack_3c);
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
      return 1;
    }
  }
  iVar3 = ((int)data_00669D20);
  iVar7 = sub_main_00171F48();
  if (iVar7 == 0) {
    *(undefined4 *)(iVar3 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(*(int *)(iVar3 + 8) + iVar7 * 4) = 0;
  }
  puVar4 = (undefined4 *)sub_main_002394C8(auStack_88,1,1,0);
  *(undefined4 * *)puVar4 = data_005D960C;
  uVar9 = *(undefined4 *)(iVar6 + 0x18);
  puVar4 = (undefined4 *)sub_main_001792E0(puVar4 + 0xb);
  uVar2 = ((undefined4)data_005D6F64);
  puVar4[3] = 0;
  *puVar4 = uVar2;
  puVar4[5] = uVar9;
  sub_main_00238E8C(puVar4 + -0xb,puVar4);
  sub_main_002391D8(puVar4 + -0xb);
  uVar2 = ((undefined4)0x1FB);
  while (iStack_78 != 0) {
    uint uVar10;
    iVar7 = sub_main_004ACA78();
    iVar3 = ((int)data_006699D4);
    uVar10 = *(uint *)(iVar6 + 0x28);
    if (uVar10 != *(uint *)(iVar7 + 0x58) >> 0x16) {
      int *piVar8;
      uint uVar1;
      uVar1 = *(uint *)(iVar7 + 0x58) >> 0x16;
      iVar7 = sub_main_00171F48();
      if (iVar7 == 0) {
        piVar8 = (int *)(iVar3 + 0xc);
      }
      else {
        piVar8 = (int *)(*(int *)(iVar3 + 8) + iVar7 * 4);
      }
      if (uVar1 < *(uint *)*piVar8) {
        piVar8 = *(int **)(((uint *)*piVar8)[1] + uVar1 * 4);
      }
      else {
        piVar8 = (int *)0x0;
      }
      iVar3 = ihvc_0x40(piVar8, uVar10);
      if ((iVar3 == 0) &&
         (iVar3 = sub_main_004ACA78(auStack_88), *(int *)(iVar3 + 0x20) == *(int *)(param_1 + 0x44))
         ) {
        iVar11 = 1;
        uVar9 = uStack_7c;
        if (iStack_78 == 0) {
          sub_main_001788F4(((int)data_00599CF4),uVar2,0xa0000007,0);
          uVar9 = 0;
        }
        sub_main_0023B854(param_1,uVar9);
      }
    }
    sub_main_00238F30(auStack_88,0);
  }
  sub_main_0053AF70(auStack_88);
  if (iVar11 == 0) {
    sub_main_0053B058(auStack_88);
    while (iStack_78 != 0) {
      iVar6 = sub_main_004ACA78();
      if (*(int *)(iVar6 + 0x20) == *(int *)(param_1 + 0x44)) {
        iVar11 = 1;
        uVar9 = uStack_7c;
        if (iStack_78 == 0) {
          sub_main_001788F4(((int)data_00599CF4),uVar2,0xa0000007,0);
          uVar9 = 0;
        }
        sub_main_0023B854(param_1,uVar9);
      }
      sub_main_00238F30(auStack_88,0);
    }
    sub_main_0053B0D0(auStack_88);
  }
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_40);
  return iVar11;
}

