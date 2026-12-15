//! DllGameSync:0x00003838 sub_DllGameSync_00003838
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000538(...);
extern "C" int sub_DllGameSync_00000540(...);
extern "C" int sub_DllGameSync_00000548(...);
extern "C" int sub_DllGameSync_00000550(...);
extern "C" void sub_DllGameSync_00003838(u8 *param_1)

{
  sub_DllGameSync_00000538(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  sub_DllGameSync_00000538(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  sub_DllGameSync_00000540(*(undefined4 *)(param_1 + 0x5c),1);
  if (*(int *)(param_1 + 0x80) != 0) {
    sub_DllGameSync_00000548(*(int *)(param_1 + 0x80),1);
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    sub_DllGameSync_00000550();
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

