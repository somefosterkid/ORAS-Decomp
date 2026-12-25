//! 0x00123980 sub_main_00123980
// fuzzy twin of 0x00123A6C sub_main_00123A6C (tools/g6/fuzzytwin.py, similarity 0.828)
// fuzzy twin of 0x00123A28 sub_main_00123A28 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A6C sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A28 sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A6C sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A28 sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A6C sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A28 sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A6C sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A28 sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x00123A6C sub_main_00123980 (tools/g6/fuzzytwin.py, similarity 0.882)
// fuzzy twin of 0x001238E4 sub_main_001238E4 (tools/g6/fuzzytwin.py, similarity 0.583)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_00123980(undefined4 *param_1,undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  undefined4 uVar3_t51 = uVar3;
  param_1[3] = uVar3_t51;
  return ((ulonglong)(param_2 + 4) << 32 | (ulonglong)(u32)(param_1 + 4));
}