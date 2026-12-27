//@flags: fpreg
//! 0x00377E54 sub_main_00377E54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012BB30(int *param_1,int param_2,int param_3,int param_4);
extern "C" int * sub_main_00394A44(void);

typedef void (*Vf60Fn)(int *self, u8 *a, int *b, int c, undefined4 d, f32 e, f32 f);

static void sub_main_00377E54_body(int *param_1, u8 *param_2, undefined4 param_3, undefined4 param_4, f32 param_5, f32 param_6, s32 k0) {
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3);
  iVar2 = sub_main_0012BB30(piVar3,k0,uVar1,1);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)sub_main_00394A44();
  }
  (**(code **)(*piVar3 + 0x30))(piVar3,param_2,param_3);
  (*(Vf60Fn *) ( * ( u8 * * ) param_1 + 0x60))(param_1,param_2,piVar3,1,param_4,param_5,param_6);
  return;
}

extern "C" void sub_main_00377E54(int *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4,f32 param_5,f32 param_6) {
    sub_main_00377E54_body(param_1, param_2, param_3, param_4, param_5, param_6, 144);
}
