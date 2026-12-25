//! 0x0010A350 sub_main_0010A350
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011EB98(...);
extern "C" undefined4 * sub_main_0012F9EC(...);
extern "C" void sub_main_00133218(...);
extern "C" void sub_main_00139C5C(...);
extern int data_0010A460;
extern "C" void sub_main_0010A350(u8 *param_1, s32 af_p1, s32 af_p2, s32 af_p3)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  puVar1 = (undefined4 *)sub_main_0012F9EC(param_1, af_p1, af_p2, af_p3);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[3];
    while (iVar2 != 0) {
      sub_main_0011EB98(param_1);
      uVar3 = *(uint *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0xc) != 0 && uVar3 < *(uint *)(param_1 + 0x1c)) {
        puVar6 = *(undefined4 **)(param_1 + 8);
        if (uVar3 < *(uint *)(param_1 + 0x1c)) {
          uVar7 = puVar6[1];
          uVar8 = puVar6[2];
          uVar9 = puVar6[3];
          uVar10 = puVar6[4];
          puVar4 = (undefined4 *)(*(int *)(param_1 + 0x14) + uVar3 * 0x14);
          *puVar4 = *puVar6;
          puVar4[1] = uVar7;
          puVar4[2] = uVar8;
          puVar4[3] = uVar9;
          puVar4[4] = uVar10;
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
        }
        sub_main_00139C5C(*puVar6,*(undefined1 *)(puVar6 + 1));
        uVar3 = 0;
        if (*(int *)(param_1 + 0xc) != 1) {
          do {
            uVar5 = uVar3 + 1;
            puVar4 = (undefined4 *)(uVar3 * 0x14 + 0x14 + *(int *)(param_1 + 8));
            puVar6 = (undefined4 *)(*(int *)(param_1 + 8) + uVar3 * 0x14);
            uVar7 = puVar4[1];
            uVar8 = puVar4[2];
            uVar9 = puVar4[3];
            uVar10 = puVar4[4];
            *puVar6 = *puVar4;
            puVar6[1] = uVar7;
            puVar6[2] = uVar8;
            puVar6[3] = uVar9;
            puVar6[4] = uVar10;
            uVar3 = uVar5;
          } while (uVar5 < *(int *)(param_1 + 0xc) - 1U);
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      }
      sub_main_00133218(data_0010A460,0);
      iVar2 = puVar1[3];
    }
    if ((int *)puVar1[1] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[1] + 4))((int *)puVar1[1]);
      puVar1[1] = 0;
    }
    *puVar1 = 0xffffffff;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}

