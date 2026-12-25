//! 0x00272460 sub_main_00272460
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_001792E0(undefined4 *param_1);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" void sub_main_002392E0(...);
extern "C" undefined4 * sub_main_002394C8(undefined4 *param_1,int param_2,int param_3,int param_4);
extern "C" undefined4 sub_main_00243854(...);
extern "C" undefined4 sub_main_002438D0(...);
extern "C" undefined4 sub_main_00244864(...);
extern "C" int sub_main_00249A10(...);
extern "C" int sub_main_0024FB14(...);
extern "C" undefined2 sub_main_0025776C(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004ACBD8(...);
extern "C" int sub_main_004B0F5C(...);
extern "C" int sub_main_0053AF70(...);
extern "C" int sub_main_0056CDC4(...);
extern int data_00598E78;
extern undefined4 data_005D960C;
extern undefined4 data_005D6F64[];
extern int data_005D6524;
extern int data_0060EF28;
extern "C" void sub_main_00272460(u8 *param_1,int *param_2)
{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined4 auStack_7c [3];
  int *piStack_70;
  int iStack_6c;
  undefined2 auStack_68 [2];
  undefined4 auStack_64 [5];
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  iVar5 = data_00598E78;
  if (((*(char *)(data_00598E78 + 8) != '\0') ||
      ((iVar3 = sub_main_004ACBD8(param_2), iVar3 == 0 &&
       (((iVar3 = (**(code **)(*param_2 + 8))(param_2), iVar3 == 0 ||
         (iVar3 = (**(code **)(*param_2 + 0xc))(param_2), iVar3 != 0)) &&
        ((uint)param_2[0x16] >> 0x16 != *(uint *)(iVar5 + 0x28))))))) &&
     (*(short *)((int)param_2 + 0x16) == 0)) {
    bVar11 = false;
    if ((uint)param_2[0x16] >> 0x16 == *(uint *)(iVar5 + 0x28)) {
      puVar4 = (undefined4 *)sub_main_002394C8(auStack_7c,0,1,0);
      uVar8 = data_005D960C;
      *puVar4 = data_005D960C;
      uVar10 = *(undefined4 *)(iVar5 + 0x18);
      puVar4 = (undefined4 *)sub_main_001792E0(puVar4 + 0xb);
      *(undefined4 * *)puVar4 = data_005D6F64;
      puVar4[3] = 0;
      puVar4[5] = uVar10;
      sub_main_00238E8C(puVar4 + -0xb,puVar4);
      sub_main_002391D8(puVar4 + -0xb);
      while (piVar1 = piStack_70, iStack_6c != 0) {
        iVar5 = sub_main_004ACBD8(piStack_70);
        if ((iVar5 != 0) ||
           ((iVar5 = (**(code **)(*piVar1 + 8))(piVar1), iVar5 != 0 &&
            (iVar5 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar5 == 0)))) {
          auStack_7c[0] = uVar8;
          sub_main_002392E0(auStack_7c,0);
          iVar5 = sub_main_0024FB14(auStack_50);
          *(undefined4 *)(iVar5 + -0x2c) = data_005D6524;
          sub_main_002392E0((undefined4 *)(iVar5 + -0x2c),0);
          uStack_28 = 0;
          sub_main_002A1704(iVar5 + -0x24,&uStack_28);
          _ZN22Unk_main_Base_002A146CD1Ev(iVar5 + -0x24);
          return;
        }
        sub_main_00238F30(auStack_7c,0);
      }
      uVar9 = param_2[0x16];
      if ((uVar9 & 0x3fffff) == 0) {
        sub_main_001788F4(((int)&data_00598E78),0xd8,((int)0xA000001D),0);
        uVar9 = 0;
      }
      iVar5 = data_0060EF28;
      iVar6 = sub_main_00171F48();
      iVar3 = data_0060EF28;
      if (iVar6 == 0) {
        puVar7 = (uint *)(iVar5 + 0xc);
      }
      else {
        puVar7 = (uint *)(*(int *)(iVar5 + 8) + iVar6 * 4);
      }
      bVar11 = uVar9 == *puVar7;
      iVar5 = sub_main_00171F48();
      if (iVar5 == 0) {
        puVar4 = (undefined4 *)(iVar3 + 0xc);
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar5 * 4);
      }
      auStack_24[0] = *puVar4;
      puVar4 = (undefined4 *)sub_main_002A1348(auStack_38,auStack_24);
      *(undefined4 * *)puVar4 = ((undefined4 *)&data_005D960C);
      iVar5 = sub_main_0056CDC4(auStack_38);
      if (iVar5 != 0) {
        iVar3 = sub_main_0056CDC4(auStack_38);
        iVar5 = 0;
        if (iVar3 != 0) {
          iVar5 = iStack_34;
        }
        uVar2 = *(ushort *)(iVar5 + 0x98) & 0xff;
        if ((uVar2 != 3 && uVar2 != 4) && (uVar2 != 5)) {
          bVar11 = true;
        }
      }
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
      sub_main_0053AF70(auStack_7c);
    }
    iVar5 = sub_main_004ACBD8(param_2);
    if (iVar5 != 0) {
      uVar8 = sub_main_00171F48();
      sub_main_001712AC(((int)data_005D6F64),4,uVar8);
      iVar5 = sub_main_004B0F5C();
      if (iVar5 == 0) {
        return;
      }
    }
    if (!bVar11) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 8);
      while (iVar3 = data_0060EF28, (bool)(iVar5 != *(int *)(param_1 + 0x24) & ~bVar11)) {
        iVar3 = sub_main_00249A10(*(undefined4 *)(iVar5 + 0x14),param_2,0x20);
        if ((iVar3 != 0) &&
           (iVar3 = (**(code **)(**(int **)(iVar5 + 0x14) + 0x30))(*(int **)(iVar5 + 0x14),param_2),
           iVar3 != 0)) {
          bVar11 = true;
        }
        iVar3 = *(int *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) == 0) {
          iVar3 = *(int *)(iVar5 + 4);
          if (iVar5 == *(int *)(iVar3 + 0xc)) {
            do {
              iVar5 = iVar3;
              iVar3 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar3 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar3) {
            iVar5 = iVar3;
          }
        }
        else {
          do {
            iVar5 = iVar3;
            iVar3 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        }
      }
      if (!bVar11) {
        iVar5 = sub_main_00171F48();
        if (iVar5 == 0) {
          puVar4 = (undefined4 *)(iVar3 + 0xc);
        }
        else {
          puVar4 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar5 * 4);
        }
        auStack_7c[0] = *puVar4;
        sub_main_0018E458(&piStack_70,((int)&data_005D6524));
        auStack_68[0] = sub_main_0025776C();
        sub_main_0018627C(&piStack_70);
        uVar8 = sub_main_00244864(param_2,auStack_68);
        auStack_64[0] = auStack_7c[0];
        sub_main_001797E4(uVar8,auStack_64,4);
        sub_main_002438D0(param_2,0,uVar8);
        iVar5 = data_0060EF28;
        iVar3 = sub_main_00171F48();
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)(iVar5 + 0xc);
        }
        else {
          puVar4 = (undefined4 *)(*(int *)(iVar5 + 8) + iVar3 * 4);
        }
        auStack_7c[0] = *puVar4;
        sub_main_00243854(param_2,auStack_7c,0);
        return;
      }
    }
  }
  return;
}

