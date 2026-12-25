//@flags: O2
//! 0x001FB02C sub_main_001FB02C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_001FB02C(int *param_1,int param_2,undefined1 *param_3,uint param_4,int param_5)
{
  int *param_1_c = param_1;
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  if ((uVar1 = *(int *)(*param_1_c + param_2 * 8 + 4) - param_5) <= param_4) {
    param_4 = uVar1;
  }
  if (param_4 == 0) {
    param_4 = 0;
  }
  else {
    iVar4 = param_1_c[7];
    puVar2 = (undefined1 *)(*(int *)(*param_1_c + param_2 * 8) + iVar4 + param_5);
    if ((undefined1 *)(param_1_c[8] + iVar4) <= puVar2) {
      puVar2 = puVar2 + (iVar4 - (param_1_c[8] + iVar4));
    }
    if ((u32)0 < (u32)((int)param_4)) {
      puVar3 = puVar2;
      puVar5 = param_3 + -1;
      if ((param_4 & 1) != 0) {
        *param_3 = *puVar2;
        puVar3 = puVar2 + 1;
        puVar5 = param_3;
        if ((undefined1 *)param_1_c[7] + param_1_c[8] == puVar2 + 1) {
          puVar3 = (undefined1 *)param_1_c[7];
        }
      }
      for (iVar4 = (int)param_4 >> 1; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar5[1] = *puVar3;
        if ((undefined1 *)param_1_c[7] + param_1_c[8] == puVar3 + 1) {
          puVar2 = (undefined1 *)param_1_c[7];
        } else {
          puVar2 = puVar3 + 1;
        }
        puVar5 = puVar5 + 2;
        *puVar5 = *puVar2;
        if ((undefined1 *)param_1_c[7] + param_1_c[8] == puVar2 + 1) {
          puVar3 = (undefined1 *)param_1_c[7];
        } else {
          puVar3 = puVar2 + 1;
        }
      }
    }
  }
  return param_4;
}

