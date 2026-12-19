//! 0x0032B318 sub_main_0032B318
#include "types.h"
#include "main/Unk_sub_main_0032B318_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0032B318(Unk_sub_main_0032B318_Arg0 *param_1, undefined4 param_2, undefined4 param_3) {
  undefined4 param_2_c = param_2;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = param_1->m_18;
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*(u8 **)piVar1 + 0xc))(piVar1,param_1,param_2_c,param_3);
  }
  return uVar2;
}

