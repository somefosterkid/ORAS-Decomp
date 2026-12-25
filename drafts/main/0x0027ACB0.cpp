//@flags: fpregO2
//! 0x0027ACB0 sub_main_0027ACB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001464C4(...);
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_00171F48(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" int sub_main_00204134(...);
extern "C" int sub_main_00205DE8(...);
extern "C" int sub_main_00245F24(...);
extern "C" undefined4 sub_main_0025776C(...);
extern "C" uint sub_main_002667BC(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_0056CBA8(...);
extern undefined4 data_0027B0AC;
extern undefined4 data_0027B0B0;
extern undefined4 data_0027B0B4;
extern int data_0027B0B8;
extern int data_0027B0BC;
extern int data_0027B0C0;
extern int data_0027B0C4;
extern int data_0027B0C8;
extern "C" void sub_main_0027ACB0(u8 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 auStack_68 [2];
  int iStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  uint auStack_38 [2];
  undefined1 auStack_30 [20];
  
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x20) != 0) && (iVar1 = sub_main_004ACCE8(), iVar1 != 1))
  {
    uStack_3c = *(undefined1 *)(param_1 + 0x20);
    uStack_40 = data_0027B0AC;
    iStack_60 = *(int *)(param_1 + 0x1c);
    iVar2 = sub_main_00245F24(*(undefined4 *)(param_1 + 0xc),&iStack_60,&uStack_40);
    iVar1 = data_0027B0C0;
    uVar4 = data_0027B0B4;
    uVar8 = data_0027B0B0;
    if (!(iVar2 == 1)) {
      uStack_5c = *(uint *)(param_1 + 0xd8);
      puVar3 = (undefined4 *)sub_main_002A1348(&uStack_58,&uStack_5c);
      *puVar3 = uVar4;
      iVar1 = sub_main_0056CBA8(&uStack_58);
      if (iVar1 == 0) {
        puVar3 = &uStack_58;
        *(undefined1 *)(param_1 + 4) = 6;
      }
      else {
        iVar1 = sub_main_0056CBA8(&uStack_58);
        if (iVar1 == 0) {
          iStack_54 = 0;
        }
        uVar9 = *(undefined4 *)(param_1 + 0x10);
        sub_main_0018E458(auStack_48,data_0027B0B8);
        uVar4 = sub_main_0025776C();
        uVar5 = *(uint *)(iStack_54 + 0x58);
        if ((*(uint *)(iStack_54 + 0x58) & 0x3fffff) == 0) {
          sub_main_001788F4(data_0027B0BC, 0xd8, uVar8);
          uStack_5c = 0;
          uVar5 = uStack_5c;
        }
        uStack_5c = uVar5;
        iVar1 = sub_main_00204134(param_1 + 0x28,&uStack_5c,uVar4);
        sub_main_0018627C(auStack_48);
        if (iVar1 == 1) {
          uVar4 = *(undefined4 *)(param_1 + 0xbc);
          auStack_68[0] = uVar9;
          sub_main_001797E4(uVar4,auStack_68,4);
          auStack_68[0] = *(undefined4 *)(param_1 + 0x18);
          sub_main_001797E4(uVar4,auStack_68,4);
          sub_main_002667BC(param_1 + 0x28);
        }
        uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0x58);
        if ((uVar5 & 0x3fffff) == 0) {
          sub_main_001788F4(data_0027B0BC,0xd8,uVar8,0);
          uVar5 = 0;
        }
        if (*(uint *)(param_1 + 0xd8) == uVar5) {
          *(undefined1 *)(param_1 + 4) = 7;
        }
        else {
          *(undefined1 *)(param_1 + 4) = 5;
        }
        puVar3 = &uStack_58;
      }
    }
    else {
      iVar2 = sub_main_00171F48();
      if (iVar2 == 0) {
        piVar6 = (int *)(iVar1 + 0xc);
      }
      else {
        piVar6 = (int *)(*(int *)(iVar1 + 8) + iVar2 * 4);
      }
      iStack_60 = *piVar6;
      if (*(int *)(param_1 + 0x1c) != iStack_60) goto LAB_0027aeb0;
      auStack_38[0] = *(uint *)(param_1 + 0xd8);
      puVar3 = (undefined4 *)sub_main_002A1348(&uStack_50,auStack_38);
      *puVar3 = uVar4;
      iVar1 = sub_main_0056CBA8(&uStack_50);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 4) = 6;
      }
      else {
        sub_main_00205DE8(param_1 + 0x28,0x3e00);
        uStack_5c = 0;
        sub_main_00205DE8(param_1 + 0x28,0x800);
        sub_main_002A1704(param_1 + 0x90,&uStack_5c);
        sub_main_001464C4(param_1 + 0x28,0x80);
        sub_main_001464C4(param_1 + 0x28,0x100);
        sub_main_001464C4(param_1 + 0x28,0x400);
        sub_main_00205DE8(param_1 + 0x28,0x20);
        iVar1 = data_0027B0C4;
        iVar2 = sub_main_00171F48();
        if (iVar2 == 0) {
          iVar2 = iVar1 + 0x1d0;
        }
        else {
          iVar2 = *(int *)(iVar1 + 8) + iVar2 * 0xd8;
        }
        iVar2 = *(int *)(iVar2 + 0x74);
        iVar7 = sub_main_00171F48();
        if (iVar7 == 0) {
          iVar1 = iVar1 + 0x1d0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 8) + iVar7 * 0xd8;
        }
        sub_main_00147120(&uStack_58,iVar2 + *(int *)(iVar1 + 0x6c));
        *(undefined4 *)(param_1 + 0x80) = uStack_58;
        *(int *)(param_1 + 0x84) = iStack_54;
        iVar1 = sub_main_0056CBA8(&uStack_50);
        if (iVar1 == 0) {
          iStack_4c = 0;
        }
        uVar9 = *(undefined4 *)(param_1 + 0x10);
        sub_main_0018E458(auStack_30,data_0027B0C8);
        uVar4 = sub_main_0025776C();
        uVar5 = *(uint *)(iStack_4c + 0x58);
        if ((*(uint *)(iStack_4c + 0x58) & 0x3fffff) == 0) {
          sub_main_001788F4(data_0027B0BC,0xd8,uVar8,0);
          auStack_38[0] = 0;
          uVar5 = auStack_38[0];
        }
        auStack_38[0] = uVar5;
        iVar1 = sub_main_00204134(param_1 + 0x28,auStack_38,uVar4);
        sub_main_0018627C(auStack_30);
        if (iVar1 == 1) {
          uVar8 = *(undefined4 *)(param_1 + 0xbc);
          auStack_68[0] = uVar9;
          sub_main_001797E4(uVar8,auStack_68,4);
          auStack_68[0] = *(undefined4 *)(param_1 + 0x18);
          sub_main_001797E4(uVar8,auStack_68,4);
          auStack_68[0] = *(undefined4 *)(param_1 + 0x1c);
          sub_main_001797E4(uVar8,auStack_68,4);
          sub_main_002667BC(param_1 + 0x28);
        }
        *(undefined1 *)(param_1 + 4) = 4;
      }
      puVar3 = &uStack_50;
    }
    _ZN22Unk_main_Base_002A146CD1Ev(puVar3);
    return;
  }
LAB_0027aeb0:
  *(undefined1 *)(param_1 + 4) = 6;
  return;
}

