//! DllTitle:0x00015D8C sub_DllTitle_00015D8C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_00000218(...);
extern "C" int sub_DllTitle_00000220(...);
extern "C" int * sub_DllTitle_00015D8C(int *param_1)

{
  sub_DllTitle_00000218(param_1);
  if (*param_1 != 0) {
    sub_DllTitle_00000220();
    *param_1 = 0;
  }
  return param_1;
}

