//! 0x0022C32C sub_main_0022C32C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_00270158(...);
extern int data_005DAC48;
extern "C" void sub_main_0022C32C(u8 *param_1,undefined4 param_2,int param_3)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 auStack_28 [3];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC( 0xE92D40F0,3,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  iVar5 = 0;
  if (iVar3 != 0 && iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0xc);
  }
  sub_main_001736A0(auStack_28,iVar5 + 0x58);
  if (param_3 != 0) {
    { u8 *sb0 = param_1 + 0xF0; piVar6 = *(int **)(sb0 + 0x14);
    piVar7 = (int *)*piVar6;
    while (piVar1 = piVar7, piVar1 != piVar6) {
      piVar7 = *(int **)(sb0 + 0x14);
      if (piVar1 != *(int **)(sb0 + 0x14)) {
        piVar7 = (int *)*piVar1;
        *(int **)piVar1[1] = piVar7;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *(int *)(sb0 + 0x108) = *(int *)(sb0 + 0x108) + -1;
        (**(code **)piVar1[2])(piVar1 + 2);
        *piVar1 = *(undefined4 *)(sb0 + 0xF8);
        *(int **)(sb0 + 0xF8) = piVar1;
      }
    } }
    iVar4 = sub_main_00270158(param_2,param_1 + 0xf0);
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x85) = 4;
      goto LAB_0022c21c;
    }
  }
  *(undefined1 *)(param_1 + 0x85) = 5;
LAB_0022c21c:
  auStack_28[0] = data_005DAC48;
  sub_main_0017363C(auStack_28);
  return;
}

