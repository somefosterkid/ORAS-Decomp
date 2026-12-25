//! 0x00161BB0 sub_main_00161BB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern "C" int sub_main_00163F24(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00161BB0(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  undefined4 auStack_18 [3];
  
  iVar1 = sub_main_00163F24();
  sub_main_001736A0(auStack_18,iVar1 + 0x58);
  auStack_18[0] = ((int)data_005DAC48);
  *(undefined4 *)(param_1 + 0x94) = param_2_c;
  sub_main_0017363C(auStack_18);
  return;
}

