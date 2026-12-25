//@flags: fpregO2
//! 0x00203D88 sub_main_00203D88
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_004AAE90(...);
extern "C" int sub_main_0056CAFC(...);
extern int data_006699D4;
extern uint data_00203F40;
extern undefined4 data_005D52B4[];
extern int data_00203F48;
extern uint data_00203F4C;
extern uint data_00203F50;
extern "C" void sub_main_00203D88(int *param_1, int *param_2, undefined1 *param_3, uint *param_4) {
  u8 k0 = 3;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = *param_2;
  param_1[0x2b] = iVar1;
  *(undefined1 *)((int)param_1 + 0x91) = *(undefined1 *)(iVar1 + 0x38);
  iVar5 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(iVar1 + 0xc);
  if ((uint)(*(int *)(iVar5 + 0x10) - iVar7) < 4) {
    uVar8 = 0;
    *(undefined1 *)(iVar1 + 4) = 1;
  }
  else {
    puVar6 = (uint *)(*(int *)(iVar5 + 0x18) + *(int *)(iVar5 + 0xc) + iVar7);
    uVar8 = *puVar6 & 0xffffff | (uint)*(byte *)((int)puVar6 + 3) << 0x18;
    *(int *)(iVar1 + 0xc) = iVar7 + 4;
  }
  *param_4 = uVar8;
  iVar1 = data_006699D4;
  if (uVar8 == 0x60001) {
    uVar8 = param_1[0x20];
    iVar5 = sub_main_00171F48();
    if (iVar5 == 0) {
      piVar2 = (int *)(iVar1 + 0xc);
    }
    else {
      piVar2 = (int *)(*(int *)(iVar1 + 8) + iVar5 * 4);
    }
    if (uVar8 >> 0x16 < *(uint *)*piVar2) {
      piVar2 = *(int **)(((uint *)*piVar2)[1] + (uVar8 >> 0x16) * 4);
    }
    else {
      piVar2 = (int *)0x0;
    }
    (**(code **)(*piVar2 + 0x58))(piVar2,param_1);
    *param_3 = 2;
  }
  else {
    uVar3 = data_00203F40;
    if (uVar8 != data_00203F40) {
      uVar3 = data_00203F40 + 4;
    }
    if ((uVar8 != data_00203F40 && uVar8 != uVar3) ||
       (iVar1 = sub_main_004AAE90(param_1,0x100), iVar1 == 0)) {
      *param_4 = uVar8;
      *param_3 = k0;
    }
    else {
      iStack_4c = param_1[0x20];
      puVar4 = (undefined4 *)sub_main_002A1348(auStack_48,&iStack_4c);
      *(undefined4 * *)puVar4 = data_005D52B4;
      iVar1 = sub_main_0056CAFC(auStack_48);
      if (iVar1 == 0) {
        *param_4 = data_00203F48;
        *param_3 = k0;
      }
      (**(code **)(*param_1 + 0x24))(&uStack_2c,param_1,param_1[0x25]);
      uStack_38 = uStack_2c;
      uStack_34 = uStack_28;
      uStack_30 = uStack_24;
      iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_38);
      uVar8 = data_00203F50;
      uVar3 = data_00203F4C;
      if (iVar1 == 0) {
        *param_3 = k0;
      }
      else {
        *param_3 = 1;
        uVar8 = uVar3;
      }
      *param_4 = uVar8;
      _ZN22Unk_main_Base_002A146CD1Ev(auStack_48);
    }
  }
  param_1[0x2b] = 0;
  return;
}
