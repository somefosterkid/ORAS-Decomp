//@flags: fpreg
//! DllField:0x00043FB0 sub_DllField_00043FB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(int, int);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int *sub_DllField_00000930(void);
extern "C" undefined4 sub_DllField_000020D0(int, int, int, int);
extern "C" void sub_DllField_0008047C(int param_1,undefined4 param_2);
extern "C" void sub_DllField_00043FB0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9, undefined4 param_10)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 4) != '\0') {
    sub_DllField_00000330(0, 0, 0);
    return;
  }
  uVar1 = sub_DllField_000020D0(param_2,param_2,param_3,param_5);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined1 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 0x1c) = param_8;
  {
    undefined4 auStack_50[4];
    auStack_50[0] = 0;
    auStack_50[3] = 0;
    auStack_50[2] = param_9;
    auStack_50[1] = 0;
    iVar2 = sub_DllField_000001F8(0x17c,*(undefined4 *)(param_2 + 4));
    if (iVar2 != 0) {
      piVar3 = (int *)sub_DllField_00000930();
    } else {
      piVar3 = (int *)0x0;
    }
    *(int **)(param_1 + 0x10) = piVar3;
    (**(code **)(*piVar3 + 0x104))(piVar3,param_2,param_3,param_6,0,auStack_50);
    iVar2 = sub_DllField_000001F8(0x17c,*(undefined4 *)(param_2 + 4));
    if (iVar2 != 0) {
      piVar3 = (int *)sub_DllField_00000930();
    } else {
      piVar3 = (int *)0x0;
    }
    *(int **)(param_1 + 0x14) = piVar3;
    (**(code **)(*piVar3 + 0x104))(piVar3,param_2,param_3,param_7,0,auStack_50);
    sub_DllField_0008047C(param_1,param_4);
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x3c))(piVar3,param_10);
  }
  }
  return;
}

