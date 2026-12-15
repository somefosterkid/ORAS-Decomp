//! 0x003A77A4 sub_main_003A77A4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_003A77A4(char *param_1,char *param_2)

{
  if (*param_1 == *param_2) {
    do {
      if (*param_1 == '\0') {
        return 1;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (*param_1 == *param_2);
  }
  return 0;
}

