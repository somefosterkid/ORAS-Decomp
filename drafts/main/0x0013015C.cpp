//@flags: fpreg
//! 0x0013015C sub_main_0013015C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_003016E0(undefined4 *param_1,uint param_2);
extern int data_00616D84;
extern u32 data_0061E0BC;
extern int * data_0061E0C0;
extern "C" void sub_main_0013015C(uint param_1,undefined4 param_2,uint param_3)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  
  iVar2 = data_00616D84;
  iVar7 = data_00616D84 + (param_1 & 0x1f) * 4;
  for (puVar6 = *(uint **)(iVar7 + 0x1c); puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[0x10]) {
    if (*puVar6 == param_1) {
      if (puVar6 != (uint *)0x0) goto LAB_00130108;
      break;
  }
  }
  if (param_1 != 0) {
    if ((code *)data_0061E0BC == (code *)0x0) {
      puVar6 = (uint *)0x0;
  }
    else {
      param_3 = 0;
      puVar6 = (uint *)(*(code *)data_0061E0BC)(0x10000,0x100,0,0x44);
  }
    sub_main_003016E0(puVar6,0x44);
    puVar6[0xb] = 0x300;
    *puVar6 = param_1;
    puVar5 = *(uint **)(iVar7 + 0x1c);
    if (puVar5 == (uint *)0x0) {
      *(uint **)(iVar7 + 0x1c) = puVar6;
  }
    else if (param_1 < *puVar5) {
      puVar6[0x10] = (uint)puVar5;
      *(uint **)(iVar7 + 0x1c) = puVar6;
  }
    else {
      for (puVar1 = (uint *)puVar5[0x10]; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[0x10]) {
        param_3 = *puVar1;
        if (param_1 < param_3) {
          puVar5[0x10] = (uint)puVar6;
          puVar6[0x10] = (uint)puVar1;
          if (puVar1 != (uint *)0x0) goto LAB_00130108;
          break;
      }
        puVar5 = puVar1;
    }
      puVar5[0x10] = (uint)puVar6;
  }
  }
LAB_00130108:
  piVar3 = ((int *)&data_00616D84);
  iVar7 = *(int *)(iVar2 + 0x9c);
  if (iVar7 != 0) {
    param_3 = *((int *)&data_00616D84) - *(int *)(iVar7 + 4);
    *(uint *)(iVar7 + 0xc) = param_3;
}
  *(uint **)(iVar2 + 0x9c) = puVar6;
  piVar4 = data_0061E0C0;
  if (puVar6 != (uint *)0x0) {
    param_3 = puVar6[1];
}
  if (puVar6 != (uint *)0x0 && param_3 != 0) {
    *piVar3 = puVar6[3] + param_3;
    *piVar4 = puVar6[2] + param_3;
    return;
}
  *data_0061E0C0 = 0;
  *piVar3 = 0;
  return;
}

