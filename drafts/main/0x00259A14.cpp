//@flags: fpreg
//! 0x00259A14 sub_main_00259A14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *);
extern u32 data_0059B350[];
extern "C" void sub_main_00259A14(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    iVar1 = **(int **)(param_1 + 0xac);
    sub_main_00178848(&uStack_20);
    *(undefined4 *)(param_1 + 0x40) = uStack_20;
    { int sb0 = iVar1 + 0x8; *(undefined4 *)(param_1 + 0x44) = uStack_1c;
    uVar2 = *(undefined4 *)(sb0 + 0x8);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(sb0 + 0x4);
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(sb0 + 0xC); }
    piVar3 = (int *)**(int **)(param_1 + 0xac);
    if (piVar3 != *(int **)(param_1 + 0xac)) {
      *(int *)piVar3[1] = *piVar3;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
      (**(code **)piVar3[2])(piVar3 + 2);
      *piVar3 = *(int *)(param_1 + 0xa0);
      *(int **)(param_1 + 0xa0) = piVar3;
    }
    return;
  }
  uVar4 = *data_0059B350;
  sub_main_00178848(&uStack_20);
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(int *)(param_1 + 0x50) = (int)uVar4;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
  *(int * *)(param_1 + 0x58) = ((int *)"");
  return;
}

