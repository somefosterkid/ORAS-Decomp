//! DllField:0x00018ACC sub_DllField_00018ACC
// fuzzy twin of DllField:0x0001B3A0 sub_DllField_0001B3A0 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00672DC4[];
extern "C" void sub_DllField_000A34B4(u8 *, s32, s32);
extern "C" void sub_DllField_00018ACC(u8 *param_1, s32 af_p1, s32 af_p2)
{
  u8* param_1_c41;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4* puVar1;
  param_1_c41 = param_1;
  
  sub_DllField_000A34B4(param_1, af_p1, af_p2);
  puVar1 = data_00672DC4;
  *(undefined1 *)(param_1_c41 + 0x7c1) = 0;
  *(undefined1 *)(param_1_c41 + 0x7c2) = 9;
  *(undefined1 *)(param_1_c41 + 0x7c3) = 0;
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  u8 * param_1_c41_t67 = param_1_c41;
  *(undefined4 *)(param_1_c41_t67 + 0x7c4) = *puVar1;
  *(undefined4 *)(param_1_c41 + 0x7c8) = uVar2;
  *(undefined4 *)(param_1_c41 + 0x7cc) = uVar3;
  
  *(undefined1 *)(param_1_c41 + 0x6bf) = 10;
  return;
}