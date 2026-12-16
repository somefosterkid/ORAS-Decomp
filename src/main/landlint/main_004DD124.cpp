//! 0x004DD124 sub_main_004DD124
#include "types.h"
#include "main/Unk_sub_main_004DD124_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00195BC0(...);
extern "C" void sub_main_003EF460(...);
extern "C" void sub_main_004DD124(Unk_sub_main_004DD124_Arg0 *param_1, undefined4 *param_2) {
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [40];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = param_1->m_20;
  uVar2 = param_1->m_24;
  *param_2 = param_1->m_1C;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  if (param_1->m_E8 == 1) {
    sub_main_003EF460(param_1,auStack_30);
    sub_main_00195BC0(param_2,auStack_30, param_2);
  }
  return;
}

