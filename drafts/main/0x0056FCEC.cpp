//@flags: fpregO2
//! 0x0056FCEC sub_main_0056FCEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0030182C(int param_1);
extern "C" uint * sub_main_0056FCEC(uint *param_1,uint *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)*param_2;
    puVar10 = (undefined4 *)*param_1;
    uVar8 = param_2[1] - (int)puVar1;
    puVar3 = (undefined4 *)((int)uVar8 >> 3);
    if ((undefined4 *)((int)(param_1[2] - (int)puVar10) >> 3) < puVar3) {
      uVar8 = (int)(param_1[1] - (int)puVar10) >> 3;
      puVar10 = (undefined4 *)(uVar8 + (uVar8 >> 1) + (uVar8 >> 3));
      puVar1 = (undefined4 *)(uVar8 + 0x20);
      { uint sb0 = uVar8 + 0x20; if ((undefined4 *)(sb0 + 0x0) <= puVar10) {
        puVar1 = puVar10;
      }
      if ((puVar3 <= puVar1) && (puVar3 = puVar10, puVar10 < (undefined4 *)(sb0 + 0x0))) {
        puVar3 = (undefined4 *)(sb0 + 0x0);
      } }
      puVar1 = (undefined4 *)((int)puVar3 << 3);
      _Z12sub_00184910j();
      puVar10 = (undefined4 *)param_2[1];
      puVar7 = puVar1;
      for (puVar5 = (undefined4 *)*param_2; puVar5 != puVar10; puVar5 = puVar5 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          uVar11 = puVar5[1];
          *puVar7 = *puVar5;
          puVar7[1] = uVar11;
        }
        puVar7 = puVar7 + 2;
      }
      uVar8 = *param_1;
      uVar6 = param_1[1];
      if (uVar8 < uVar6) {
        puVar10 = (undefined4 *)(uVar6 - uVar8);
      }
      if (uVar8 < uVar6) {
        puVar10 = (undefined4 *)((int)puVar10 << 0x1c);
      }
      if (uVar8 < uVar6) {
        uVar9 = (uint)puVar10 >> 0x1f;
      }
      else {
        uVar9 = 0;
      }
      for (iVar2 = uVar9 + 1; iVar2 < ((int)(uVar6 - uVar8) >> 3) + 1; iVar2 = iVar2 + 2) {
      }
      if (uVar8 != 0) {
        if (*(code **)(uVar8 - 8) == (code *)0x0) {
          sub_main_0030182C(uVar8 - 8);
        }
        else {
          (**(code **)(uVar8 - 8))();
        }
      }
      *param_1 = (uint)puVar1;
      param_1[1] = (uint)(puVar1 + ((int)(param_2[1] - *param_2) >> 3) * 2);
      param_1[2] = (uint)(puVar1 + (int)puVar3 * 2);
    }
    else {
      puVar5 = (undefined4 *)((int)(param_1[1] - (int)puVar10) >> 3);
      if (puVar5 < puVar3) {
        if (0 < (int)puVar5 * 8 >> 3) {
          puVar3 = puVar1 + -2;
          puVar7 = puVar10 + -2;
          if ((int)puVar5 << 0x1f < 0) {
            uVar11 = puVar1[1];
            *puVar10 = *puVar1;
            puVar10[1] = uVar11;
            puVar3 = puVar1;
            puVar7 = puVar10;
          }
          for (iVar2 = (int)puVar5 * 8 >> 4; iVar2 != 0; iVar2 = iVar2 + -1) {
            uVar11 = puVar3[3];
            puVar7[2] = puVar3[2];
            puVar7[3] = uVar11;
            uVar11 = puVar3[5];
            puVar7[4] = puVar3[4];
            puVar7[5] = uVar11;
            puVar3 = puVar3 + 4;
            puVar7 = puVar7 + 4;
          }
        }
        param_1[1] = *param_1 + ((int)(param_2[1] - *param_2) >> 3) * 8;
        puVar10 = (undefined4 *)param_2[1];
        puVar3 = (undefined4 *)(*param_1 + (int)puVar5 * 8);
        for (puVar1 = (undefined4 *)(*param_2 + (int)puVar5 * 8); puVar1 != puVar10;
            puVar1 = puVar1 + 2) {
          if (puVar3 != (undefined4 *)0x0) {
            uVar11 = puVar1[1];
            *puVar3 = *puVar1;
            puVar3[1] = uVar11;
          }
          puVar3 = puVar3 + 2;
        }
      }
      else {
        if (0 < (int)puVar3) {
          puVar3 = puVar1 + -2;
          puVar5 = puVar10 + -2;
          if ((int)(uVar8 * 0x10000000) < 0) {
            uVar11 = puVar1[1];
            *puVar10 = *puVar1;
            puVar10[1] = uVar11;
            puVar3 = puVar1;
            puVar5 = puVar10;
          }
          for (iVar2 = (int)uVar8 >> 4; iVar2 != 0; iVar2 = iVar2 + -1) {
            uVar11 = puVar3[3];
            puVar5[2] = puVar3[2];
            puVar5[3] = uVar11;
            uVar11 = puVar3[5];
            puVar5[4] = puVar3[4];
            puVar5[5] = uVar11;
            puVar3 = puVar3 + 4;
            puVar5 = puVar5 + 4;
          }
          puVar10 = (undefined4 *)((int)puVar10 + (uVar8 & 0xfffffff8));
        }
        puVar3 = (undefined4 *)param_1[1];
        if (puVar10 < puVar3) {
          puVar5 = (undefined4 *)((int)puVar3 - (int)puVar10);
        }
        if (puVar10 < puVar3) {
          uVar8 = ((uint)puVar5 & 0xf) >> 3;
        }
        else {
          uVar8 = 0;
        }
        iVar4 = uVar8 + 1;
        iVar2 = (int)puVar3 - (int)puVar10 >> 3;
        if (iVar4 < iVar2 + 1) {
          do {
            iVar4 = iVar4 + 2;
          } while (iVar4 < iVar2 + 1);
        }
        uVar8 = *param_1 + ((int)(param_2[1] - *param_2) >> 3) * 8;
        param_1[1] = uVar8;
        param_1[2] = uVar8;
      }
    }
    return param_1;
  }
  return param_1;
}

