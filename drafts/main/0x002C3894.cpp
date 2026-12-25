//! 0x002C3894 sub_main_002C3894
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002C3788(...);
extern int data_0068D830;
extern "C" undefined4 sub_main_002C3894(undefined4 param_1,Unk_main_vtable_005DF63C *param_2)
{
  undefined4 param_1_c = param_1;
  undefined4 uVar1;
  
  if (0 < data_0068D830) {
    uVar1 = sub_main_002C3788( 0xE1A00000,param_1_c,param_2);
    return uVar1;
  }
  return 0xd8a0bbf8;
}

