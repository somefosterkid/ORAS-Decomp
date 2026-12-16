//! 0x00233D50 sub_main_00233D50
#include "types.h"
#include "main/Unk_sub_main_00233D50_Arg0.h"
#include "main/Unk_163EB4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_004AD130(...);
extern "C" void sub_main_00233D50(Unk_sub_main_00233D50_Arg0 *param_1, uint param_2, uint param_3, uint param_4)
{
  int iVar1;
  Unk_163EB4 UStack_20;
  
  iVar1 = sub_main_004AD130(param_1->m_28 + 0x2c);
  UStack_20.m_0 = param_2;
  UStack_20.m_4 = param_3;
  UStack_20.m_8 = param_4;
  sub_main_00163EB4((Unk_163EB4 *)(iVar1 + 0x20),&UStack_20);
  return;
}

