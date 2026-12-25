//! 0x001239B0 sub_main_001239B0
// fuzzy twin of 0x001239E4 sub_main_001239E4 (tools/g6/fuzzytwin.py, similarity 0.867)
// fuzzy twin of 0x00123AF8 sub_main_00123AF8 (tools/g6/fuzzytwin.py, similarity 0.872)
// fuzzy twin of 0x00123AB0 sub_main_00123AB0 (tools/g6/fuzzytwin.py, similarity 0.900)
// fuzzy twin of 0x00123AF8 sub_main_001239B0 (tools/g6/fuzzytwin.py, similarity 0.900)
// fuzzy twin of 0x00123AB0 sub_main_001239B0 (tools/g6/fuzzytwin.py, similarity 0.900)
// fuzzy twin of 0x00123AF8 sub_main_001239B0 (tools/g6/fuzzytwin.py, similarity 0.900)
// fuzzy twin of 0x00123AB0 sub_main_001239B0 (tools/g6/fuzzytwin.py, similarity 0.900)
// fuzzy twin of 0x00123A6C sub_main_00123A6C (tools/g6/fuzzytwin.py, similarity 0.857)
// fuzzy twin of 0x001238E4 sub_main_001238E4 (tools/g6/fuzzytwin.py, similarity 0.583)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_001239B0(undefined4 *param_1,undefined4 *param_2)
{
  undefined4*param_1_c ;
  param_1_c = param_1;
  undefined4* param_2_c11;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  param_2_c11 = param_2;
  
  uVar1 = param_2_c11[1];
  uVar2 = param_2_c11[2];
  uVar3 = param_2_c11[3];
  uVar4 = param_2_c11[4];
  uVar5 = param_2_c11[5];
  *param_1_c = *param_2_c11;
  param_1_c[1] = uVar1;
  param_1_c[2] = uVar2;
  param_1_c[3] = uVar3;
  param_1_c[4] = uVar4;
  param_1_c[5] = uVar5;
  return ((ulonglong)(param_2_c11 + 6) << 32 | (ulonglong)(u32)(param_1_c + 6));
}