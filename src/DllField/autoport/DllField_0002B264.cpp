//! DllField:0x0002B2B4 sub_DllField_0002B2B4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000002D8(...);
extern "C" void sub_DllField_00088C54(...);
extern "C" void sub_DllField_00088C90(...);
extern "C" void sub_DllField_00088CCC(...);
extern "C" void sub_DllField_00088CF8(...);
extern "C" void sub_DllField_0002B2B4(u8 *param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    sub_DllField_00088CF8();
    sub_DllField_00088CCC(*(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x20));
    sub_DllField_00088C90(*(undefined4 *)(param_1 + 0x20));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    sub_DllField_00088C54();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    sub_DllField_000002D8();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

