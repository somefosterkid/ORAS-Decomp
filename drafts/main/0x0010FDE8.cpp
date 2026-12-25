//@flags: O2
//! 0x0010FDE8 sub_main_0010FDE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00616E14[];
extern "C" void sub_main_0010FDE8(void)
{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = ((int)data_00616E14);
  if (*(code **)(((int)data_00616E14) + 0x40) != (code *)0x0) {
    (**(code **)(((int)data_00616E14) + 0x40))(*(undefined4 *)(((int)data_00616E14) + 0x80));
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x44);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010fe1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar1 + 0x84));
  return;
}

