//@flags: O2
//! 0x00143708 sub_main_00143708
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00143720(void);
extern "C" undefined4 sub_main_00143708(int param_1,Unk_main_vtable_005DF63C *param_2)
{
  undefined4 uVar1;
  
  if (!((param_1 != 0) && (param_2 < (Unk_main_vtable_005DF63C *)0xf))) {
      return 0xffffffff;
  }
    uVar1 = sub_main_00143720();
    return uVar1;
  return 0xffffffff;
}

