//! DllPuzzle:0x00000CA8 sub_DllPuzzle_00000CA8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPuzzle_000001C0(...);
extern "C" void sub_DllPuzzle_00007154(int param_1);
extern "C" void sub_DllPuzzle_00000CA8(int param_1)

{
  if (*(char *)(*(u8 **)(*(u8 **)(param_1 + 4) + 0x2c) + 0x69) != '\0') {
    if (*(int *)(param_1 + 0x24) != 0) {
      sub_DllPuzzle_000001C0(*(undefined4 *)(*(u8 **)(param_1 + 4) + 0x28));
      *(undefined4 *)(param_1 + 0x24) = 0;
      sub_DllPuzzle_00007154(param_1);
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}

