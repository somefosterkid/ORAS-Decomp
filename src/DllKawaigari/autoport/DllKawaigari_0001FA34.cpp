//! DllKawaigari:0x0001FA34 sub_DllKawaigari_0001FA34
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllKawaigari_0001FA34(u8 *param_1,int param_2,undefined2 *param_3)

{
  param_1 = param_1 + param_2 * 0x16;
  *param_3 = *(undefined2 *)(param_1 + 4);
  param_3[1] = *(undefined2 *)(param_1 + 6);
  param_3[2] = *(undefined2 *)(param_1 + 8);
  param_3[3] = *(undefined2 *)(param_1 + 10);
  param_3[4] = *(undefined2 *)(param_1 + 0xc);
  param_3[5] = *(undefined2 *)(param_1 + 0xe);
  param_3[6] = *(undefined2 *)(param_1 + 0x10);
  param_3[7] = *(undefined2 *)(param_1 + 0x12);
  param_3[8] = *(undefined2 *)(param_1 + 0x14);
  param_3[9] = *(undefined2 *)(param_1 + 0x16);
  param_3[10] = *(undefined2 *)(param_1 + 0x18);
  return;
}

