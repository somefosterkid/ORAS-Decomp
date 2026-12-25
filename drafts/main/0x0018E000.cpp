//! 0x0018E000 sub_main_0018E000
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_0030182C(undefined4 *);
extern int data_005D897C;
extern "C" undefined4 * sub_main_0018E000(undefined4 *param_1)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_18[3];
  uint uStack_14;
  
  *(int * *)param_1 = &data_005D897C;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uStack_18[0] = 0x10;
  if ((uint)((int)(param_1[4] - param_1[2]) >> 3) < 0x10) {
    uVar12 = (int)(param_1[3] - param_1[2]) >> 3;
    uStack_14 = uVar12 + (uVar12 >> 1) + (uVar12 >> 3);
    if (uStack_14 < uVar12 + 0x20) {
      uStack_14 = uVar12 + 0x20;
    }
    puVar5 = &uStack_18[0];
    if (0x10 < uStack_14) {
      puVar5 = &uStack_14;
    }
    uVar12 = *puVar5;
    puVar1 = (undefined1 *)(uVar12 << 3);
    _Z12sub_00184910j();
    puVar10 = (undefined1 *)param_1[3];
    puVar2 = puVar1;
    for (puVar6 = (undefined1 *)param_1[2]; puVar6 != puVar10; puVar6 = puVar6 + 8) {
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = *puVar6;
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar6 + 4);
      }
      puVar2 = puVar2 + 8;
    }
    uVar3 = param_1[3];
    uVar7 = param_1[2];
    if (uVar7 < uVar3) {
      uVar11 = (uVar3 - uVar7 & 0xf) >> 3;
    }
    else {
      uVar11 = 0;
    }
    iVar4 = uVar11 + 1;
    iVar8 = (int)(uVar3 - uVar7) >> 3;
    if (iVar4 < iVar8 + 1) {
      do {
        iVar4 = iVar4 + 2;
      } while (iVar4 < iVar8 + 1);
    }
    if (uVar7 != 0) {
      pcVar9 = *(code **)(uVar7 - 8);
      if (pcVar9 == (code *)0x0) {
        sub_main_0030182C((undefined4 *)(uVar7 - 8));
      }
      else {
        (*pcVar9)();
      }
    }
    iVar8 = param_1[2];
    ((undefined1 * *)param_1)[2] = puVar1;
    ((undefined1 * *)param_1)[3] = puVar1 + (param_1[3] - iVar8 & 0xfffffff8);
    ((undefined1 * *)param_1)[4] = puVar1 + uVar12 * 8;
  }
  return param_1;
}

