//@flags: fpreg
//! 0x00259404 sub_main_00259404
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0059B370[];
extern "C" void sub_main_00178848(int *param_1);
//! 0x00259404 sub_main_00259404
extern u32 data_00259460[];
extern int data_00259464;
extern u8 data_0059B290[];
extern int data_00258D04;
extern "C" void sub_main_00259404(u8 *param_1)
{
  u8* param_1_c14;
  undefined4 uStack_20[3];
  undefined8 uVar1;
  undefined4 uStack_1c;
  
  param_1_c14 = param_1;
  
  u8 * param_1_t32 = param_1_c14;
  
  *(undefined4 *)(param_1_t32 + 0x1ac) = **(undefined4 **)(param_1_t32 + 0x1a0);
  u8 * param_1_c14_t24 = param_1_c14;
  *(undefined1 *)(param_1_c14_t24 + 0x1a8) = 1;
  uVar1 = *data_0059B370;
  sub_main_00178848((int *)(&uStack_20[0]));
  *(undefined4 *)(param_1_c14 + 0x40) = uStack_20[0];
  *(undefined4 *)(param_1_c14 + 0x44) = uStack_1c;
    *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(int *)(param_1_c14 + 0x54) = (int)((ulonglong)uVar1 >> 0x20);
  
  *(int * *)(param_1_c14 + 0x58) = &(*(((int *)"")));
  return;
}

