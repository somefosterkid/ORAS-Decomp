//! 0x001C11D8 sub_main_001C11D8
// fuzzy twin of 0x001BABD8 sub_main_001BABD8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001C11D8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001BABD8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001C11D8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001BABD8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001C11D8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001BABD8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001C11D8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001BABD8 sub_main_001C11D8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x001C11D8 sub_main_001C1258 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_001C11D8(undefined2 *param_1,undefined2 *param_2,uint param_3)
{
  undefined2 uVar1;
  
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 0x100;
    *param_2 = uVar1;
    param_2 = param_2 + 0x100;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}