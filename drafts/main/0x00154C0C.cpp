//@flags: O2
//! 0x00154C0C sub_main_00154C0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016E210(...);
extern int data_00154CF4;
extern u32 data_00154CF8[];
extern "C" void sub_main_00154C0C(uint param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  iVar2 = data_00154CF4;
  piVar8 = (int *)(*(int *)(data_00154CF4 + 8) + (param_1 & 0x1ff) * 4 + 0x808);
  piVar3 = (int *)*piVar8;
  piVar4 = piVar3;
  if (piVar3 != (int *)0x0) {
    do {
      puVar1 = (uint *)(piVar4 + 2);
      if (*puVar1 != param_1) {
        piVar4 = (int *)piVar4[6];
      }
    } while (*puVar1 != param_1 && piVar4 != (int *)0x0);
  }
  if (piVar4[4] != 0) {
    *(undefined1 *)(piVar4 + 5) = 1;
    return;
  }
  piVar4 = (int *)0x0;
  piVar6 = piVar3;
  piVar7 = piVar3;
  if (piVar3 != (int *)0x0) {
    do {
      piVar7 = piVar6;
      if (piVar6[2] == param_1) break;
      piVar7 = (int *)piVar6[6];
      piVar4 = piVar6;
      piVar6 = piVar7;
    } while (piVar7 != (int *)0x0);
    if (piVar4 != (int *)0x0) {
      piVar4[6] = piVar7[6];
      goto LAB_00154c58;
    }
  }
  *piVar8 = piVar3[6];
LAB_00154c58:
  if (param_1 < *(uint *)(iVar2 + 4)) {
    *(uint *)(iVar2 + 4) = param_1;
  }
  iVar2 = *piVar7;
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 0x18) + -1;
    *(int *)(iVar2 + 0x18) = iVar5;
    if (iVar5 == 0) {
      sub_main_0016E210(*piVar7);
    }
  }
  if ((code *)*data_00154CF8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00154ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*data_00154CF8)(0x10000,0x100,0,piVar7);
  return;
}

