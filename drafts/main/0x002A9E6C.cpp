//@flags: fpreg
//! 0x002A9E6C sub_main_002A9E6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int * sub_main_00184910(int param_1);
extern "C" void sub_main_0028D1F8(undefined4 param_1,undefined4 param_2);
extern "C" undefined4 * sub_main_0028D374(...);
extern "C" int sub_main_002A1E88(...);
extern "C" void sub_main_0053492C(int param_1);
extern "C" int * sub_main_0056EFD0(...);
extern undefined4 data_005D7EC0[];
extern u8 data_006126A8[];
extern int data_00612584;
extern "C" void sub_main_002A9E6C(int param_1)
{
  undefined4 uVar1;
  int iVar2; int *iVar2_p;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  
  iVar5 = data_00612584;
  iVar2 = *(int *)(data_00612584 + 0xa4);
  if (iVar2 == 0) {
    iVar2 = sub_main_0018490C(0x3c);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      puVar3 = (undefined4 *)sub_main_0028D374();
      *(undefined4 * *)puVar3 = data_005D7EC0;
      iVar2 = sub_main_002A1E88(puVar3 + 3);
      iVar4 = sub_main_002A1E88(iVar2 + 0x18);
      iVar2 = iVar4 + -0x24;
      uVar1 = ((undefined4)data_006126A8);
      sub_main_0056EFD0(iVar4 + -0x18,iVar4);
      *(undefined4 *)(iVar4 + -0x1c) = 0;
      sub_main_0028D1F8(uVar1,iVar2);
      if (1 < *((u32 *)&data_00612584)) {
        sub_main_0053492C(iVar2);
      }
    }
    *(int *)(iVar5 + 0xa4) = iVar2;
  }
  iVar5 = sub_main_00171F48();
  if (iVar5 == 0) {
    piVar8 = (int *)(iVar2 + 0xc);
  }
  else {
    piVar8 = (int *)(*(int *)(iVar2 + 8) + iVar5 * 0x18);
  }
  piVar6 = (int *)piVar8[1];
  iVar5 = piVar8[4];
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)piVar8[2];
    if (piVar6 == (int *)piVar8[3]) {
      if (*piVar8 == 0) {
        uVar9 = 0x20;
      }
      else {
        uVar7 = *(uint *)(*piVar8 + 4);
        uVar9 = uVar7 + (uVar7 >> 1) + (uVar7 >> 3);
        if (uVar9 < uVar7 + 0x20) {
          uVar9 = uVar7 + 0x20;
        }
      }
      piVar6 = (int *)sub_main_00184910(0xc);
      iVar2_p = sub_main_00184910(uVar9 * 0xc);
      ((int * *)piVar6)[2] = iVar2_p;
      *piVar6 = *piVar8;
      piVar6[1] = uVar9;
      *piVar8 = (int)piVar6;
      piVar6 = (int *)piVar6[2];
      piVar8[2] = (int)piVar6;
      piVar8[3] = (int)(piVar6 + uVar9 * 3);
    }
    piVar8[2] = (int)(piVar6 + 3);
  }
  else {
    piVar8[1] = *piVar6;
  }
  if (piVar6 + 2 != (int *)0x0) {
    piVar6[2] = param_1;
  }
  *piVar6 = iVar5;
  piVar6[1] = *(int *)(iVar5 + 4);
  **(int * * *)(iVar5 + 4) = piVar6;
  *(int **)(iVar5 + 4) = piVar6;
  piVar8[5] = piVar8[5] + 1;
  return;
}

