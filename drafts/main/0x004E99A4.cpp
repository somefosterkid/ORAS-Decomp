//@flags: O2
//! 0x004E99A4 sub_main_004E99A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_main_004E99A4(u8 *param_1,uint param_2,undefined4 *param_3)
{
  uint param_2_c = param_2;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 4) == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  if (!((param_2_c < 3) && (*(ushort *)(*(int *)(param_1 + 4) + param_2_c * 0x34 + 0x338) - 1 < 0x2d1))) {
      return 0;
  }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2_c * 0x34 + 0x330);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    uVar5 = puVar1[4];
    uVar6 = puVar1[5];
    uVar7 = puVar1[6];
    uVar8 = puVar1[7];
    *param_3 = *puVar1;
    param_3[1] = uVar2;
    param_3[2] = uVar3;
    param_3[3] = uVar4;
    param_3[4] = uVar5;
    param_3[5] = uVar6;
    param_3[6] = uVar7;
    param_3[7] = uVar8;
    uVar2 = puVar1[8];
    uVar3 = puVar1[9];
    uVar4 = puVar1[10];
    uVar5 = puVar1[0xb];
    param_3[0xc] = puVar1[0xc];
    param_3[8] = uVar2;
    param_3[9] = uVar3;
    param_3[10] = uVar4;
    param_3[0xb] = uVar5;
    return 1;
  return 0;
}

