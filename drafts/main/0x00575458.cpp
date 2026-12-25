//@flags: fpregO2
//! 0x00575458 sub_main_00575458
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" void sub_main_00575458(s32 unused, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *param_1_c = param_1;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  
  puVar2 = (undefined4 *)param_1_c[1];
  uVar1 = (int)puVar2 - *param_1_c >> 3;
  if (!((uint)(param_1_c[2] - *param_1_c >> 3) <= uVar1)) {
    param_1_c[1] = (int)(puVar2 + 2);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-2];
      puVar2[1] = puVar2[-1];
    }
    puVar5 = puVar2 + -2;
    iVar7 = (int)puVar5 - (int)param_2;
    if (0 < iVar7 >> 3) {
      puVar6 = puVar2;
      if (iVar7 * 0x10000000 < 0) {
        puVar5 = puVar2 + -4;
        puVar6 = puVar2 + -2;
        *puVar6 = *puVar5;
        puVar2[-1] = puVar2[-3];
      }
      for (iVar7 = iVar7 >> 4; iVar7 != 0; iVar7 = iVar7 + -1) {
        uVar9 = puVar5[-1];
        puVar6[-2] = puVar5[-2];
        puVar6[-1] = uVar9;
        uVar9 = puVar5[-3];
        puVar6[-4] = puVar5[-4];
        puVar6[-3] = uVar9;
        puVar6 = puVar6 + -4;
        puVar5 = puVar5 + -4;
      }
    }
    uVar9 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar9;
    return;
  }
  else {
    uVar8 = uVar1 + (uVar1 >> 1) + (uVar1 >> 3);
    if (uVar8 < uVar1 + 0x20) {
      uVar8 = uVar1 + 0x20;
    }
    puVar2 = (undefined4 *)(uVar8 << 3);
    _Z12sub_00184910j();
    puVar6 = puVar2;
    for (puVar5 = (undefined4 *)*param_1_c; puVar5 != param_2; puVar5 = puVar5 + 2) {
      if (puVar6 != (undefined4 *)0x0) {
        uVar9 = puVar5[1];
        *puVar6 = *puVar5;
        puVar6[1] = uVar9;
      }
      puVar6 = puVar6 + 2;
    }
    puVar5 = (undefined4 *)(((int)param_2 - *param_1_c & 0xfffffff8U) + (int)puVar2);
    if (puVar5 != (undefined4 *)0x0) {
      uVar9 = param_3[1];
      *puVar5 = *param_3;
      puVar5[1] = uVar9;
    }
    puVar6 = (undefined4 *)param_1_c[1];
    puVar5 = (undefined4 *)(((int)param_2 - *param_1_c & 0xfffffff8U) + (int)puVar2);
    for (; param_2 != puVar6; param_2 = param_2 + 2) {
      if ((puVar3 = puVar5 + 2) != (undefined4 *)0x0) {
        uVar9 = param_2[1];
        *puVar3 = *param_2;
        puVar5[3] = uVar9;
      }
      puVar5 = puVar3;
    }
    iVar4 = param_1_c[1] - *param_1_c;
    iVar7 = iVar4 >> 3;
    if ((u32)0 < (u32)iVar7) {
      for (iVar4 = iVar4 >> 4; iVar4 != 0; iVar4 = iVar4 + -1) {
      }
    }
    sub_main_00160F18(*param_1_c);
    param_1_c[2] = (int)(puVar2 + uVar8 * 2);
    param_1_c[1] = (int)(puVar2 + iVar7 * 2 + 2);
    *param_1_c = (int)puVar2;
    return;
  }
}

