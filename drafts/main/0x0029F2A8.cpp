//! 0x0029F2A8 sub_main_0029F2A8
// fuzzy twin of 0x00272414 sub_main_00272414 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x002659E8 sub_main_002659E8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00272414 sub_main_0029F2A8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x002659E8 sub_main_0029F2A8 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00225144 sub_main_00225144 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" undefined4 * sub_main_0029F2A8(s32 unused, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = ((int)0xE8BD8010);
  undefined4 * param_1_t68 = param_1;
  puVar2 = (undefined4 *)param_1_t68[2];
  for (puVar1 = (undefined4 *)param_1[1]; puVar1 != puVar2; puVar1 = puVar1 + 0x10) {
    undefined4 * puVar1_t65 = puVar1;
    (**(code **)*puVar1_t65)(puVar1_t65);
  }
  sub_main_00160F18(param_1[1]);
  return param_1;
}