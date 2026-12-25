//! DllGts:0x00001DF8 sub_DllGts_00001DF8
// fuzzy twin of DllGts:0x00001AC4 sub_DllGts_00001AC4 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_00020260[];
extern "C" int sub_DllGts_00000184(...);
extern "C" int sub_DllGts_0000018C(...);
extern "C" void sub_DllGts_00001DF8(undefined4 *param_1)
{
  undefined4 *param_1_c2 = param_1;
  undefined4*param_1_c = param_1_c2;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *(const void **)&(*param_1_c) = data_DllGts_00020260;
  undefined4 * param_1_t92 = param_1_c;
  puVar2 = (undefined4 *)param_1_t92[3];
  for (puVar1 = (undefined4 *)param_1_c[2]; puVar1 != puVar2; puVar1 = puVar1 + 0x12) {
    undefined4 * puVar1_t22 = puVar1;
    (**(code **)*puVar1_t22)(puVar1_t22);
  }
  sub_DllGts_0000018C(param_1_c2[2]);
  sub_DllGts_00000184(param_1_c2);
  return;
}