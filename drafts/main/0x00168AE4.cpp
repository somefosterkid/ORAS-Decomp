//! 0x00168AE4 sub_main_00168AE4
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00168DCC(int);
extern "C" void sub_main_00168E3C(void);
extern "C" int sub_main_0016BCFC(int, int);
//! 0x00168AE4 sub_main_00168AE4
extern "C" void sub_main_00168AE4(s32 unused, int param_1, Unk_main_vtable_005DE89C *param_2)
{
  sub_main_00168E3C();
  
  s32 iVar1;
  iVar1 = sub_main_0016BCFC(param_1,1);
  s8 k14 = 0x80;
  *(byte *)(iVar1 + 0x2d) = (byte)param_2 & 0x7f | *(byte *)(0x2d + iVar1) & k14;
  sub_main_00168DCC(param_1);
  return;
}

