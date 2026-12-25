//! 0x00300938 sub_main_00300938
#include "types.h"
#include "Unk_main_vtable_005DB940.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0010165A(int, int, Unk_main_vtable_005DB940 *);
extern "C" undefined4 sub_main_00300938(uint param_1,uint param_2,Unk_main_vtable_005DB940 *param_3)
{
  undefined4 uVar1;
  
  uVar1 = sub_main_0010165A(param_1,param_2,param_3);
  return uVar1;
}

