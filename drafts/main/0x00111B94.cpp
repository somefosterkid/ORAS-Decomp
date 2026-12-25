//@flags: fpreg
//! 0x00111B94 sub_main_00111B94
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0012A3CC(undefined1 *param_1, ushort *param_2, u8 *, undefined4 param_4);
extern "C" undefined1 * sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
static undefined4 * sub_main_00111B94_body(undefined4 *param_1, ushort *param_2, u8 *param_3, undefined4 param_4, s32 k0) {
  undefined4 uVar1;
  undefined1 *puVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_3 + 4);
  uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3);
  puVar2 = (undefined1 *)sub_main_0012BB30(piVar3,k0,uVar1,1);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    sub_main_0012A3CC(puVar2,param_2,param_3,param_4);
  }
  *(undefined1 * *)param_1 = puVar2;
  return param_1;
}

extern "C" undefined4 * sub_main_00111B94(undefined4 *param_1,ushort *param_2,u8 *param_3,undefined4 param_4) {
    return sub_main_00111B94_body(param_1, param_2, param_3, param_4, 24);
}

