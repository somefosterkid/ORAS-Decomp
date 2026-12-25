//@flags: fpregO2
//! 0x004B0D3C sub_main_004B0D3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern int data_005DAC48;
//! 0x004B0D3C sub_main_004B0D3C
extern "C" void sub_main_004B0D3C(undefined4 *param_1,u8 *param_2)
{
  undefined4* param_1_c17 = param_1;
  undefined4*param_1_c = param_1_c17;
  u8 *param_2_c2 = param_2;
  undefined8 uVar1;
  
  undefined4 auStack_28 [7];
  u8 *param_2_c = param_2_c2;
  
  sub_main_001736A0(auStack_28,param_2_c + 0x1c);
  uVar1 = *(undefined8 *)(param_2_c + 0x4c);
  undefined4 uVar2;
  uVar2 = *(undefined4 *)(param_2_c + 0x54);
  auStack_28[0] = data_005DAC48;
  sub_main_0017363C(auStack_28);
  *param_1_c = (int)uVar1;
  param_1_c[1] = (int)((ulonglong)uVar1 >> 0x20);
  param_1_c[2] = uVar2;
  return;
}

