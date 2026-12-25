//@flags: O2
//! DllGts:0x0000FE98 sub_DllGts_0000FE98
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(...);
extern "C" undefined1 * sub_DllGts_000001C4(...);
extern "C" int * sub_DllGts_0000FE98(int *param_1,int *param_2)
{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  
  if (param_2 == param_1) {
    return param_1;
  }
  puVar1 = (undefined1 *)*param_2;
  puVar4 = (undefined1 *)*param_1;
  uVar8 = param_2[1] - (int)puVar1;
  if (!(!((uint)(param_1[2] - (int)puVar4) < uVar8))) {
    uVar5 = param_1[1] - (int)puVar4;
    uVar2 = uVar5 + (uVar5 >> 1) + (uVar5 >> 3);
    if (uVar2 < uVar5 + 0x20) {
      uVar2 = uVar5 + 0x20;
    }
    if (uVar8 < uVar2) {
      uVar8 = uVar2;
    }
    puVar3 = (undefined1 *)sub_DllGts_000001C4(uVar8);
    puVar6 = (undefined1 *)param_2[1];
    puVar4 = puVar3;
    for (puVar1 = (undefined1 *)*param_2; puVar1 != puVar6; puVar1 = puVar1 + 1) {
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = *puVar1;
      }
      puVar4 = puVar4 + 1;
    }
    sub_DllGts_0000018C(*param_1);
    *param_1 = (int)puVar3;
    param_1[1] = (int)(puVar3 + (param_2[1] - *param_2));
    param_1[2] = (int)(puVar3 + uVar8);
  } else {
    uVar2 = param_1[1] - (int)puVar4;
    if (uVar2 < uVar8) {
      if (0 < (int)uVar2) {
        puVar3 = puVar1 + -1;
        puVar6 = puVar4 + -1;
        if ((uVar2 & 1) != 0) {
          *puVar4 = *puVar1;
          puVar3 = puVar1;
          puVar6 = puVar4;
        }
        for (iVar7 = (int)uVar2 >> 1; iVar7 != 0; iVar7 = iVar7 + -1) {
          puVar6[1] = puVar3[1];
          puVar3 = puVar3 + 2;
          puVar6 = puVar6 + 2;
          *puVar6 = *puVar3;
        }
      }
      param_1[1] = (param_2[1] - *param_2) + *param_1;
      puVar3 = (undefined1 *)param_2[1];
      puVar4 = (undefined1 *)(*param_1 + uVar2);
      for (puVar1 = (undefined1 *)(*param_2 + uVar2); puVar1 != puVar3; puVar1 = puVar1 + 1) {
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = *puVar1;
        }
        puVar4 = puVar4 + 1;
      }
    }
  }
  return param_1;
}

