//@flags: O2
//! 0x0057563C sub_main_0057563C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" int * sub_main_0057563C(int *param_1,int *param_2)
{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (param_2 != param_1) {
    puVar4 = (undefined4 *)*param_2;
    puVar3 = (undefined4 *)*param_1;
    iVar5 = param_2[1] - (int)puVar4;
    uVar1 = iVar5 >> 3;
    if (!((uint)(param_1[2] - (int)puVar3 >> 3) < uVar1)) {
      uVar2 = param_1[1] - (int)puVar3 >> 3;
      if (uVar2 >= uVar1) {
        if (0 < (int)uVar1) {
          puVar7 = puVar3;
          if (iVar5 * 0x10000000 < 0) {
            uVar10 = *puVar4;
            uVar9 = puVar4[1];
            puVar4 = puVar4 + 2;
            puVar7 = puVar3 + 2;
            *puVar3 = uVar10;
            puVar3[1] = uVar9;
          }
          puVar3 = puVar7;
          for (iVar5 = iVar5 >> 4; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar7 = puVar4 + 2;
            uVar10 = puVar4[1];
            *puVar3 = *puVar4;
            puVar3[1] = uVar10;
            uVar10 = puVar4[3];
            puVar4 = puVar4 + 4;
            puVar3[2] = *puVar7;
            puVar3[3] = uVar10;
            puVar3 = puVar3 + 4;
          }
        }
        if (0 < param_1[1] - (int)puVar3 >> 3) {
          for (iVar5 = param_1[1] - (int)puVar3 >> 4; iVar5 != 0; iVar5 = iVar5 + -1) {
          }
        }
        iVar5 = (param_2[1] - *param_2 & 0xfffffff8U) + *param_1;
        param_1[1] = iVar5;
        param_1[2] = iVar5;
      } else {
        if (0 < (int)(uVar2 * 8) >> 3) {
          puVar7 = puVar3;
          puVar6 = puVar4;
          if ((int)(uVar2 << 0x1f) < 0) {
            puVar6 = puVar4 + 2;
            uVar10 = puVar4[1];
            puVar7 = puVar3 + 2;
            *puVar3 = *puVar4;
            puVar3[1] = uVar10;
          }
          for (iVar5 = (int)(uVar2 * 8) >> 4; iVar5 != 0; iVar5 = iVar5 + -1) {
            puVar3 = puVar6 + 2;
            uVar10 = puVar6[1];
            *puVar7 = *puVar6;
            puVar7[1] = uVar10;
            uVar10 = puVar6[3];
            puVar6 = puVar6 + 4;
            puVar7[2] = *puVar3;
            puVar7[3] = uVar10;
            puVar7 = puVar7 + 4;
          }
        }
        param_1[1] = (param_2[1] - *param_2 & 0xfffffff8U) + *param_1;
        puVar7 = (undefined4 *)param_2[1];
        puVar3 = (undefined4 *)(*param_1 + uVar2 * 8);
        for (puVar4 = (undefined4 *)(*param_2 + uVar2 * 8); puVar4 != puVar7; puVar4 = puVar4 + 2) {
          if (puVar3 != (undefined4 *)0x0) {
            uVar10 = puVar4[1];
            *puVar3 = *puVar4;
            puVar3[1] = uVar10;
          }
          puVar3 = puVar3 + 2;
        }
      }
    } else {
      uVar2 = param_1[1] - (int)puVar3 >> 3;
      if ((uVar8 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3)) < uVar2 + 0x20) {
        uVar8 = uVar2 + 0x20;
      }
      if (uVar8 <= uVar1) {
        uVar8 = uVar1;
      }
      puVar3 = (undefined4 *)(uVar8 << 3);
      _Z12sub_00184910j();
      puVar6 = (undefined4 *)param_2[1];
      puVar7 = puVar3;
      for (puVar4 = (undefined4 *)*param_2; puVar4 != puVar6; puVar4 = puVar4 + 2) {
        if (puVar7 != (undefined4 *)0x0) {
          uVar10 = puVar4[1];
          *puVar7 = *puVar4;
          puVar7[1] = uVar10;
        }
        puVar7 = puVar7 + 2;
      }
      iVar5 = param_1[1] - *param_1;
      if (0 < iVar5 >> 3) {
        for (iVar5 = iVar5 >> 4; iVar5 != 0; iVar5 = iVar5 + -1) {
        }
      }
      sub_main_00160F18(*param_1);
      *param_1 = (int)puVar3;
      param_1[1] = (param_2[1] - *param_2 & 0xfffffff8U) + (int)puVar3;
      param_1[2] = (int)(puVar3 + uVar8 * 2);
    }
    return param_1;
  }
  return param_1;
}

