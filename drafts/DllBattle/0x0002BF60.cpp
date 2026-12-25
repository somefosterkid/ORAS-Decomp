//! DllBattle:0x0002BF60 sub_DllBattle_0002BF60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllBattle:0x0002BF60 sub_DllBattle_0002BF60
static void sub_DllBattle_0002BF60_body(int *param_1, int param_2, u8 k0) {
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1[0x2e] + 0x1ac) == '\0') {
    iVar1 = (**(code **)(*param_1 + 0x98))(param_1);
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1[0x3d] + 0x48))((int *)param_1[0x3d],param_2);
      (**(code **)(*(int *)param_1[0x3d] + 0x40))((int *)param_1[0x3d],param_2);
      if (param_2 != 0) {
        (**(code **)(*param_1 + 0x90))(param_1,1);
      }
    }
    *(char *)((int)param_1 + 0x4e) = (char)param_2;
    int * param_1_t30 = param_1;
    piVar2 = (int *)param_1_t30[0x7b];
    if (piVar2 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0002cbd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar2 + 0x80))(piVar2,param_2);
      return;
    }
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x98))(param_1);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*param_1 + 0x98))(param_1);
      if (iVar1 != 0) {
(**(code **)(*(int *)param_1[0x3d] + 0x48))((int *)param_1[0x3d],k0);
(**(code **)(*(int *)param_1[0x3d] + 0x40))((int *)param_1[0x3d],k0);
      }
      *(undefined1 *)((int)param_1 + 0x4e) = k0;
      (**(code **)(*(int *)param_1[0x3d] + 0x40))((int *)param_1[0x3d],1);
      piVar2 = (int *)param_1[0x7b];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x80))(piVar2,0);
                    /* WARNING: Could not recover jumptable at 0x0002cb60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(**(int **)(param_1[0x7b] + 0xf4) + 0x40))(*(int **)(param_1[0x7b] + 0xf4),1);
        return;
      }
    }
  }
  return;
}

extern "C" void sub_DllBattle_0002BF60(int *param_1,int param_2) {
    sub_DllBattle_0002BF60_body(param_1, param_2, 0);
}

