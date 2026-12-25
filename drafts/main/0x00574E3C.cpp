//@flags: O2
//! 0x00574E3C sub_main_00574E3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00184910j(...);
extern "C" void sub_main_00160F18(int param_1);
extern "C" int * sub_main_00574E3C(int *param_1,int *param_2)
{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar1 = (undefined1 *)*param_2;
  puVar3 = (undefined1 *)*param_1;
  puVar7 = (undefined1 *)(param_2[1] - (int)puVar1);
  if (!(!((undefined1 *)(param_1[2] - (int)puVar3) < puVar7))) {
    uVar2 = param_1[1] - (int)puVar3;
    puVar1 = (undefined1 *)(uVar2 + (uVar2 >> 1) + (uVar2 >> 3));
    if (puVar1 < (undefined1 *)(uVar2 + 0x20)) {
      puVar1 = (undefined1 *)(uVar2 + 0x20);
    }
    if (puVar7 < puVar1) {
      puVar7 = puVar1;
    }
    puVar6 = puVar7;
    _Z12sub_00184910j();
    puVar4 = (undefined1 *)param_2[1];
    puVar3 = puVar6;
    for (puVar1 = (undefined1 *)*param_2; puVar1 != puVar4; puVar1 = puVar1 + 1) {
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = *puVar1;
      }
      puVar3 = puVar3 + 1;
    }
    sub_main_00160F18(*param_1);
    *param_1 = (int)puVar6;
    param_1[1] = (int)(puVar6 + (param_2[1] - *param_2));
    param_1[2] = (int)(puVar6 + (int)puVar7);
  } else {
    puVar6 = (undefined1 *)(param_1[1] - (int)puVar3);
    if (puVar6 >= puVar7) {
      if (0 < (int)puVar7) {
        puVar6 = puVar1 + -1;
        puVar4 = puVar3 + -1;
        if (((uint)puVar7 & 1) != 0) {
          *puVar3 = *puVar1;
          puVar6 = puVar1;
          puVar4 = puVar3;
        }
        for (iVar5 = (int)puVar7 >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar4[1] = puVar6[1];
          puVar6 = puVar6 + 2;
          puVar4 = puVar4 + 2;
          *puVar4 = *puVar6;
        }
      }
      iVar5 = (param_2[1] - *param_2) + *param_1;
      param_1[1] = iVar5;
      param_1[2] = iVar5;
    } else {
      if (0 < (int)puVar6) {
        puVar7 = puVar1 + -1;
        puVar4 = puVar3 + -1;
        if (((uint)puVar6 & 1) != 0) {
          *puVar3 = *puVar1;
          puVar7 = puVar1;
          puVar4 = puVar3;
        }
        for (iVar5 = (int)puVar6 >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar4[1] = puVar7[1];
          puVar7 = puVar7 + 2;
          puVar4 = puVar4 + 2;
          *puVar4 = *puVar7;
        }
      }
      param_1[1] = (param_2[1] - *param_2) + *param_1;
      puVar1 = (undefined1 *)param_2[1];
      puVar7 = puVar6 + *param_1;
      for (puVar6 = puVar6 + *param_2; puVar6 != puVar1; puVar6 = puVar6 + 1) {
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = *puVar6;
        }
        puVar7 = puVar7 + 1;
      }
    }
  }
  return param_1;
}

