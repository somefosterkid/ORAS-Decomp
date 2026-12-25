//@flags: fpreg
//! 0x0056ED1C sub_main_0056ED1C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0056ED1C sub_main_0056ED1C
extern "C" void sub_main_0056ED1C(int *param_1,u8 *param_2,int *param_3)
{
  u8* param_2_c92;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  param_2_c92 = param_2;
  
  if ((piVar2 = (int *)*param_3) == *(int **)(param_2_c92 + 0x10)) {
    *param_1 = (int)*(int **)(param_2_c92 + 0x10);
  }
  else {
    iVar3 = *piVar2;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*(int *)*param_3 + 4) = ((int *)*param_3)[1];
    int tmp_ld = *(int *)(param_2 + 0x14);
    tmp_ld = tmp_ld + -1;
    (*(code *)**(undefined4 **)(*param_3 + 8))();
    puVar1 = (undefined4 *)*param_3;
    *puVar1 = *(undefined4 *)(param_2 + 4);
    *(undefined4 **)(param_2 + 4) = puVar1;
    *param_1 = iVar3;
  }
  return;
}

