//@flags: fpregO2
//! 0x00258C64 sub_main_00258C64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern u8 data_0059B290[];
extern int data_00258D04;
extern "C" void sub_main_00258C64(u8 *param_1)
{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = (int *)**(int **)(param_1 + 0x1a0);
  *(int **)(param_1 + 0x1ac) = piVar1;
  *(undefined1 *)(param_1 + 0x1a8) = 0;
  if (piVar1 == *(int **)(param_1 + 0x1a0)) {
    uVar2 = *(undefined8 *)(data_0059B290 + 0xd8);
    sub_main_00178848(&uStack_20);
    *(undefined4 *)(param_1 + 0x40) = uStack_20;
    *(undefined4 *)(param_1 + 0x44) = uStack_1c;
    *(int *)(param_1 + 0x50) = (int)uVar2;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
    *(int * *)(param_1 + 0x58) = &data_00258D04;
    return;
  }
  uVar2 = *(undefined8 *)(data_0059B290 + 0xe0);
  sub_main_00178848(&uStack_20);
  *(undefined4 *)(param_1 + 0x40) = uStack_20;
  *(undefined4 *)(param_1 + 0x44) = uStack_1c;
  *(int *)(param_1 + 0x50) = (int)uVar2;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar2 >> 0x20);
  *(int * *)(param_1 + 0x58) = &data_00258D04;
  return;
}

