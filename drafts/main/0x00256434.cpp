//! 0x00256434 sub_main_00256434
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005D6F84.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *, int param_2);
extern "C" void sub_main_002565B0(int param_1);
extern int data_00256480;
extern int data_005D66D0;
extern "C" void sub_main_00256434(Unk_main_vtable_005D6F84 *param_1)
{
  undefined *puStack_18[4];
  
  *(code * *)((u8 *)puStack_18 + 4) = (code *)(sub_main_002565B0);
  *(undefined4 *)((u8 *)puStack_18 + 8) = 0;
  puStack_18[3] = (undefined *)(&data_00256480);
  puStack_18[0] = (undefined *)(&data_005D66D0);
  sub_main_00178FC0((Unk_main_vtable_005D66D0 *)param_1,(int)&puStack_18[0]);
  param_1->m_1d8 = 1;
  return;
}

