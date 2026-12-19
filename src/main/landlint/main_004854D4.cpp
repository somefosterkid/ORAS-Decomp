//! 0x004854D4 sub_main_004854D4
#include "types.h"
#include "main/Unk_sub_main_004854D4_Arg1.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" float sub_main_003F04B0(float);
extern "C" void sub_main_004854D4(float param_1, Unk_sub_main_004854D4_Arg1 *param_2)
{
  float uVar1;
  
  uVar1 = sub_main_003F04B0(param_2->m_28 + param_1);
  param_2->m_28 = uVar1;
  return;
}

