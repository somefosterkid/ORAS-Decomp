//@flags: fpreg
//! 0x0033DF28 sub_main_0033DF28
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003619F0(...);
extern "C" void sub_main_0033DF28(int *param_1,Unk_DllField_vtable_00107604 *param_2, Unk_main_vtable_005E1930 *param_3,undefined4 param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9, undefined4 param_10,undefined4 param_11,undefined4 param_12)
{
(**(code **)(*param_1 + 0x2c))(param_1, param_2, param_3, param_4, param_5, param_6, param_7, param_8, param_11, param_12);
  sub_main_003619F0(param_1[0x17],param_9,param_10);
  *(undefined1 *)((int)param_1 + 0x67) = 0;
  return;
}

