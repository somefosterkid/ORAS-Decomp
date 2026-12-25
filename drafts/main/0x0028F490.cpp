//! 0x0028F490 sub_main_0028F490
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0029F56C(int param_1,undefined4 param_2);
extern "C" int sub_main_0029F5F8(...);
extern "C" void sub_main_0028F490(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0x3c) + 8))
            (*(int **)(param_1 + 0x3c),param_1 + 0x58,*(undefined4 *)(param_1 + 0x40),
             *(undefined4 *)(param_1 + 0x84));
  if (*(char *)(param_1 + 0x6c) != '\0') {
    sub_main_0029F56C(param_1,*(undefined4 *)(param_1 + 0x74));
    return;
  }
  sub_main_0029F5F8(param_1);
  return;
}

