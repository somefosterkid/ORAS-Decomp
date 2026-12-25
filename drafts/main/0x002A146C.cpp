//@flags: O2
//! 0x002A146C _ZN22Unk_main_Base_002A146CD1Ev
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA780[];
extern "C" void sub_main_00244DEC(int param_1,int param_2);
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(undefined4 *param_1)
{
  *param_1 = ((int)data_005DA780);
  if (param_1[1] != 0) {
    sub_main_00244DEC(param_1[1],*(char *)(param_1 + 3) != '\0');
    param_1[1] = 0;
  }
  return param_1;
}

