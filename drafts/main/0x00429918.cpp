//! 0x00429918 sub_main_00429918
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _ZN24Unk_main_vtable_005DE48CD2Ev(...);
extern "C" void sub_main_00139DA4(int param_1);
extern int data_005DFB70;
extern "C" void sub_main_00429918(undefined4 *param_1)
{
  *(int * *)param_1 = &data_005DFB70;
  sub_main_00139DA4(param_1[0xb]);
  sub_main_00139DA4(param_1[0xc]);
  sub_main_00139DA4(param_1[0x12]);
  sub_main_00139DA4(param_1[0x11]);
  _ZN24Unk_main_vtable_005DE48CD2Ev(param_1);
  return;
}

