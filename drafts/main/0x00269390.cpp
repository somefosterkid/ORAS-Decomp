//! 0x00269390 sub_main_00269390
#include "types.h"
extern "C" int sub_00238DD0(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0026C400(void);
extern int data_005D7458;
extern "C" void sub_main_00269390(undefined4 *param_1)
{
  *(int * *)param_1 = &data_005D7458;
  if (*(char *)(param_1 + 10) != '\0') {
    sub_main_0026C400();
    *(undefined1 *)(param_1 + 10) = 0;
  }
  sub_00238DD0(param_1);
  return;
}

