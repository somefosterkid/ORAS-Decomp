//! 0x001FC49C sub_main_001FC49C
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001704D0(...);
extern int data_0066E760;
extern "C" void sub_main_001FC49C(undefined4 param_1,Unk_main_vtable_005DF63C *param_2)
{
  sub_main_001704D0(&data_0066E760,param_1,param_2,0);
  return;
}

