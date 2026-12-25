//@flags: O2
//! 0x005732A4 sub_main_005732A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00184910(...);
extern "C" void sub_main_00300C70(...);
extern "C" void sub_main_0030182C(int);
extern int data_005731E4;
extern "C" void sub_main_005732A4(s32 unused, uint *param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar1_c;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint auStack_20 [2];
  uint *puStack_18;
  uint uStack_14;
  
  uStack_14 = param_2;
  puStack_18 = param_1;
  if (0x3fffffff < param_2) {
    auStack_20[0] = 0x3fffffff;
    sub_main_00300C70(8,data_005731E4);
  }
  if ((uint)((int)(param_1[2] - *param_1) >> 2) < uStack_14) {
    uVar9 = (int)(param_1[1] - *param_1) >> 2;
    auStack_20[0] = uVar9 + (uVar9 >> 1) + (uVar9 >> 3);
    if ((s32)(auStack_20[0]) < (s32)(uVar9 + 0x20)) {
      auStack_20[0] = uVar9 + 0x20;
    }
    puVar7 = &uStack_14;
    if (uStack_14 < auStack_20[0]) {
      puVar7 = auStack_20;
    }
    uVar9 = *puVar7;
    puVar1 = (undefined4 *)sub_main_00184910(uVar9 << 2);
    puVar1_c = puVar1;
    puVar8 = (undefined4 *)param_1[1];
    puVar2 = puVar1_c;
    {
        puVar5 = (undefined4 *)*param_1;
        if (puVar5 != puVar8) {
            for (;;) {
              if (puVar2 != (undefined4 *)0x0) {
                *puVar2 = *puVar5;
              }
              puVar2 = puVar2 + 1;
                puVar5 = puVar5 + 1;
                if (!(puVar5 != puVar8)) break;
            }
        }
    }
    uVar3 = param_1[1];
    uVar6 = *param_1;
    if (uVar6 < uVar3) {
      uVar10 = (uVar3 - uVar6 & 7) >> 2;
    }
    else {
      uVar10 = 0;
    }
    {
        iVar4 = uVar10 + 1;
        if (iVar4 < ((int)(uVar3 - uVar6) >> 2) + 1) {
            for (;;) {
                iVar4 = iVar4 + 2;
                if (!(iVar4 < ((int)(uVar3 - uVar6) >> 2) + 1)) break;
            }
        }
    }
    if (uVar6 != 0) {
      if (*(code **)(uVar6 - 8) == (code *)0x0) {
        sub_main_0030182C(uVar6 - 8);
      }
      else {
        (**(code **)(uVar6 - 8))();
      }
    }
    uVar3 = *param_1;
    *param_1 = (uint)puVar1_c;
    param_1[1] = (param_1[1] - uVar3 & 0xfffffffc) + (int)puVar1_c;
    param_1[2] = (uint)(puVar1_c + uVar9);
  }
  return;
}

