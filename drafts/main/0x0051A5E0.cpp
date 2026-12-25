//! 0x0051A5E0 sub_main_0051A5E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0051A5E0(u8 *param_1,int param_2,int param_3,int *param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = *(int **)(param_1 + 0xc);
  if (param_2 == 1) {
    if (param_3 == 2) {
      *piVar5 = (int)param_4;
    }
  }
  else if (param_2 == 0x21 && param_3 == 0x10) {
    uVar2 = param_4[1];
    uVar6 = 0;
    iVar4 = *param_4;
    piVar5[2] = uVar2;
    if ((int)uVar2 < 1) {
      uVar3 = uVar2;
      uVar1 = 0;
    }
    else {
      uVar3 = uVar2 & 1;
      uVar1 = uVar3;
    }
    if (0 < (int)uVar3) {
      do {
        if (*(char *)(iVar4 + uVar6) != '\0') goto LAB_0051a46c;
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)uVar1);
    }
    while( true ) {
      uVar6 = uVar1;
      if (((int)uVar2 <= (int)uVar6) || (*(char *)(iVar4 + uVar6) != '\0')) goto LAB_0051a46c;
      if (*(char *)(iVar4 + uVar6 + 1) != '\0') break;
      uVar1 = uVar6 + 2;
    }
    uVar6 = uVar6 + 1;
LAB_0051a46c:
    piVar5[2] = uVar2 - uVar6;
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0051a498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 4) + 8))(*(int **)(param_1 + 4));
    return;
  }
  return;
}

