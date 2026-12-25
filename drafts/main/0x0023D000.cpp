//@flags: fpregO2
//! 0x0023D000 sub_main_0023D000
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(int param_1);
extern int data_005D81E4;
extern "C" undefined4 * sub_main_0023D000(undefined4 *param_1,u8 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  uint uVar11;
  
  *param_1 = ((int)&data_005D81E4);
  param_1[1] = *(undefined4 *)(param_2 + 4);
  uVar7 = *(undefined4 *)(param_2 + 0xc);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  param_1[3] = uVar7;
  param_1[4] = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = *(undefined4 *)(param_2 + 0x14);
  param_1[6] = *(undefined4 *)(param_2 + 0x18);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  uVar11 = *(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c) >> 2;
  uVar3 = 0x20;
  if (0x20 < uVar11) {
    uVar3 = uVar11;
  }
  puVar1 = (undefined4 *)sub_main_00184910(uVar3 << 2);
  ((undefined4 * *)param_1)[7] = puVar1;
  puVar8 = *(undefined4 **)(param_2 + 0x20);
  for (puVar5 = *(undefined4 **)(param_2 + 0x1c); puVar5 != puVar8; puVar5 = puVar5 + 1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *puVar5;
    }
    puVar1 = puVar1 + 1;
  }
  iVar2 = param_1[7];
  param_1[8] = iVar2 + (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c) >> 2) * 4;
  param_1[9] = iVar2 + uVar3 * 4;
  uVar7 = *(undefined4 *)(param_2 + 0x2c);
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  param_1[0xb] = uVar7;
  piVar10 = (int *)(param_1 + 0xc);
  *piVar10 = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  uVar3 = *(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30);
  uVar11 = 0x20;
  if (0x20 < uVar3) {
    uVar11 = uVar3;
  }
  puVar4 = (undefined1 *)sub_main_00184910(uVar11);
  *piVar10 = (int)puVar4;
  puVar9 = *(undefined1 **)(param_2 + 0x34);
  for (puVar6 = *(undefined1 **)(param_2 + 0x30); puVar6 != puVar9; puVar6 = puVar6 + 1) {
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = *puVar6;
    }
    puVar4 = puVar4 + 1;
  }
  param_1[0xd] = *piVar10 + (*(int *)(param_2 + 0x34) - *(int *)(param_2 + 0x30));
  param_1[0xe] = *piVar10 + uVar11;
  *param_1 = data_005D81E4;
  return param_1;
}

