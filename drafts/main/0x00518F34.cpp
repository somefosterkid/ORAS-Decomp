//! 0x00518F34 sub_main_00518F34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(int param_1,int param_2);
extern "C" int sub_main_001CF648(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00518F34(u8 *param_1,int param_2,int param_3,int *param_4)
{
  int param_3_c = param_3;
  s8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  piVar6 = (int *)0x0;
  switch (param_2) {
  case 1:
      {
    if (param_3_c == 2) {
      *(int * *)puVar5 = param_4;
    }
      }
      break;
  case 0x21:
      {
    if (param_3_c == 0x10) {
      uVar3 = param_4[1];
      uVar2 = 0;
      puVar5[2] = uVar3;
      iVar7 = *param_4;
      if ((int)uVar3 < 1) {
        uVar4 = uVar3;
        uVar1 = 0;
      }
      else {
        uVar4 = uVar3 & 1;
        uVar1 = uVar4;
      }
      if (0 < (int)uVar4) {
        do {
          if (*(char *)(iVar7 + uVar2) != '\0') goto LAB_00518de4;
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < (int)uVar1);
      }
      while( true ) {
        uVar2 = uVar1;
        if (((int)uVar3 <= (int)uVar2) || (*(char *)(iVar7 + uVar2) != '\0')) goto LAB_00518de4;
        if (*(char *)(iVar7 + uVar2 + 1) != '\0') break;
        uVar1 = uVar2 + 2;
      }
      uVar2 = uVar2 + 1;
LAB_00518de4:
      puVar5[2] = uVar3 - uVar2;
    }
      }
      break;
  case 0x22:
      {
    switch(param_3_c) {
    case 0x12:
      ((int * *)puVar5)[7] = param_4;
      ((int * *)puVar5)[8] = param_4;
      break;
    case 0x13:
      ((int * *)puVar5)[8] = param_4;
      break;
    case 0x14:
      ((int * *)puVar5)[7] = param_4;
      break;
    case 0x10:
      piVar6 = (int *)(puVar5 + 3);
    case 0x15:
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)(puVar5 + 5);
      }
      if (*piVar6 != 0) {
        sub_main_001CF630(*piVar6,*(undefined4 *)(param_1 + 8));
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      iVar7 = sub_main_001CF648(piVar6,param_4[1],*(undefined4 *)(param_1 + 8),0);
      if (iVar7 != 0) {
        return;
      }
      sub_main_00300CDC(*piVar6,*param_4,param_4[1]);
      piVar6[1] = param_4[1];
      break;
    case 17:
      break;
    }
      }
      break;
  }
  piVar6 = *(int **)(param_1 + 4);
  if (piVar6 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00518ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar6 + 8))(piVar6,param_2,param_3_c,param_4);
  return;
}

