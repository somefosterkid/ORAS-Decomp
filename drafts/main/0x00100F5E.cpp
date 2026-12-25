//! 0x00100F5E sub_main_00100F5E
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00100F5E(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)
{
  uint uVar1;
  u8 iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iStack_30;
  
  puVar6 = (undefined1 *)0x0;
  uVar1 = param_3[1];
  iVar5 = 0;
  iStack_30 = param_3[2];
  iVar2 = (*(code *)param_3[6])(param_2);
  if (param_4 == 0 && param_5 == 0) {
    for (;;) { if (!(iVar4 = (*(code *)param_3[8])(iVar2), iVar4 != 0)) break; 
      iVar5 = iVar5 + 1;
      iVar2 = (*(code *)param_3[6])(param_2);
    }
  }
  if (iVar2 == -1) {
    iVar5 = -1;
  }
  else {
    if ((uVar1 & 1) == 0) {
      puVar3 = (undefined4 *)*param_3;
      *(undefined4 * *)param_3 = puVar3 + 1;
      puVar6 = (undefined1 *)*puVar3;
    }
    for (;;) { if (!((0 < iStack_30 && (iVar2 != -1)))) break; 
      if (param_4 == 0) {
        if ((param_5 == 0) && (iVar4 = (*(code *)param_3[8])(iVar2), iVar4 != 0)) break;
      }
      else if ((*(uint *)(((int)(((uint)(iVar2 >> 0x1f) >> 0x1b) + iVar2) >> 5) * 4 + param_4) &
               1 << (iVar2 % 0x20 & 0xffU)) == 0) break;
      if ((uVar1 & 1) == 0) {
        *puVar6 = (char)iVar2;
        puVar6 = puVar6 + 1;
      }
      iStack_30 = iStack_30 + -1;
      iVar5 = iVar5 + 1;
      iVar2 = (*(code *)param_3[6])(param_2);
    }
    (*(code *)param_3[7])(param_2);
    if ((uVar1 & 1) == 0 && param_5 == 0) {
      *puVar6 = 0;
    }
    if (((int)param_3[2] <= iStack_30) || ((param_5 != 0 && (iStack_30 != 0)))) {
      iVar5 = -2;
    }
  }
  return iVar5;
}

