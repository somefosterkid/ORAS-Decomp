//! 0x00243C60 sub_main_00243C60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" int sub_main_0024CFD0(...);
extern "C" int sub_main_002A1704(...);
extern "C" int sub_main_004AB1B0(...);
extern int data_00243E74;
extern undefined4 data_00243E78;
extern int data_00243E7C;
extern int data_0066AB78;
extern undefined4 data_006699D4;
extern undefined4 data_005DAC48;
extern int data_006699FC;
extern int data_005D8278;
extern int data_005D6A34;
extern "C" int sub_main_00243C60(uint *param_1, uint param_2, uint *param_3) {
  s32 k0 = 0;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 auStack_88 [8];
  undefined4 auStack_68 [7];
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined4 auStack_40 [3];
  undefined4 uStack_34;
  uint auStack_30 [4];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_00243E74,3,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_40,iVar4 + 0x58);
  uStack_4c = *param_3 | param_2 << 0x16;
  uVar2 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_00243E74,4,uVar2);
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = sub_main_00171F48(iVar4);
    iVar4 = sub_main_001712AC(data_00243E74,4,uVar2);
    uVar2 = *(undefined4 *)(iVar4 + 0x20);
  }
  iVar3 = sub_main_004AB1B0(uVar2,&uStack_4c);
  iVar4 = data_00243E7C;
  uVar2 = data_00243E78;
  if (iVar3 == 0) {
    iVar3 = sub_main_00171F48();
    if (iVar3 == 0) {
      piVar5 = (int *)(iVar4 + 0xc);
    }
    else {
      piVar5 = (int *)(*(int *)(iVar4 + 8) + iVar3 * 4);
    }
    if (param_2 < *(uint *)*piVar5) {
      piVar5 = *(int **)(((uint *)*piVar5)[1] + param_2 * 4);
    }
    else {
      piVar5 = (int *)0x0;
    }
    iVar3 = (**(code **)(*piVar5 + 0x10))(piVar5);
    *(uint *)(iVar3 + 0x58) = *(uint *)(iVar3 + 0x58) & 0x3fffff | param_2 << 0x16;
    iVar4 = data_0066AB78;
    *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) | 4;
    uStack_4c = *param_1;
    uVar8 = *param_3;
    iVar6 = sub_main_00171F48();
    if (iVar6 == 0) {
      puVar7 = (undefined4 *)(iVar4 + 0xc);
    }
    else {
      puVar7 = (undefined4 *)(*(int *)(iVar4 + 8) + iVar6 * 4);
    }
    uStack_34 = *puVar7;
    puVar7 = (undefined4 *)sub_main_00206148(auStack_88,&uStack_34,iVar3);
    uStack_48 = data_005DAC48;
    uVar1 = data_006699D4;
    *puVar7 = data_006699D4;
    uStack_44 = 2;
    auStack_30[0] = uStack_4c;
    iVar4 = sub_main_0024CFD0(puVar7 + 8,auStack_30,&uStack_48);
    *(uint *)(iVar4 + 0x18) = uVar8;
    sub_main_00244264(iVar3,auStack_88);
    auStack_88[0] = uVar1;
    auStack_68[0] = data_006699FC;
    uStack_48 = k0;
    sub_main_002A1704(auStack_68,&uStack_48);
    iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_68);
    *(undefined4 *)(iVar4 + -0x20) = data_005D8278;
    iVar4 = _ZN22Unk_main_Base_002A146CD1Ev(iVar4 + -0x10);
    *(undefined4 *)(iVar4 + -0x10) = data_005D6A34;
    auStack_40[0] = uVar2;
    sub_main_0017363C(auStack_40);
    return iVar3;
  }
  auStack_40[0] = data_00243E78;
  sub_main_0017363C(auStack_40);
  return 0;
}
