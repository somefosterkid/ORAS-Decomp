//@flags: O1
//! 0x00535B18 sub_main_00535B18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void);
extern "C" void sub_main_0028D284(...);
extern int data_005D804C;
extern int data_006126A8;
extern "C" undefined4 * sub_main_00535B18(undefined4 *param_1)
{
  *param_1 = data_005D804C;
  sub_main_0028D284(&data_006126A8,param_1);
  if (param_1[2] != 0) {
    sub_main_00160F18();
    param_1[2] = 0;
  }
  return param_1;
}

