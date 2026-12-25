//! 0x0052FF40 sub_main_0052FF40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0012BCA4(...);
extern "C" void sub_main_0028D284(...);
extern "C" void sub_main_0030182C(void);
extern u8 data_005D6184[];
extern u8 data_005D645C[];
extern u8 data_005D7B3C[];
extern u8 data_006124E0[];
extern "C" void sub_main_0052FF40(s32 unused, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  
  *param_1 = ((int)data_005D7B3C);
  sub_main_0028D284( 0xE5805004,param_1);
  iVar4 = ((int)data_006124E0);
  uVar2 = ((undefined4)data_005D645C);
  uVar1 = ((undefined4)data_005D6184);
  if (param_1[2] != 0) {
    uVar7 = 0;
    if (*(int *)(((int)data_006124E0) + 0xa4) != 0) {
      do {
        uVar8 = uVar7 + 1;
        iVar5 = param_1[2] + uVar7 * 300;
        *(undefined4 *)(iVar5 + 4) = uVar2;
        *(undefined4 *)(iVar5 + 8) = uVar1;
        uVar7 = uVar8;
      } while (uVar8 < *(uint *)(iVar4 + 0xa4));
    }
    if (param_1[2] != 0) {
      pcVar9 = *(code **)(param_1[2] + -8);
      if (pcVar9 == (code *)0x0) {
        sub_main_0030182C();
      }
      else {
        (*pcVar9)();
      }
    }
    param_1[2] = 0;
  }
  param_1[0x50] = uVar1;
  param_1[0x4f] = uVar2;
  param_1[5] = uVar1;
  param_1[4] = uVar2;
  puVar6 = param_1 + -2;
  if ((code *)param_1[-2] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0052fdf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_1[-2])();
    return;
  }
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  piVar3 = (int *)sub_main_0012BCA4(param_1[-10]);
  iVar4 = (**(code **)(*piVar3 + 0x20))(piVar3);
  if (iVar4 != param_1[-10]) {
    piVar3 = (int *)sub_main_0012BCA4();
    (**(code **)(*piVar3 + 0x4c))(piVar3);
                    /* WARNING: Could not recover jumptable at 0x00302174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x5c))(piVar3,(int)puVar6 - (uint)*(ushort *)(param_1 + -9));
    return;
  }
  (**(code **)(*piVar3 + 0x4c))(piVar3);
                    /* WARNING: Could not recover jumptable at 0x003021a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0x5c))(piVar3,(int)puVar6 - (uint)*(ushort *)(param_1 + -9));
  return;
}

