//! DllField:0x0001CB5C sub_DllField_0001CB5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" uint sub_DllField_00000F50(...);
extern "C" int sub_DllField_00000F58(...);
extern "C" void sub_DllField_0001CB5C(u8 *param_1)
{
  uint uVar1;
  f32 uVar2;
  f32 uVar3;
  float fStack_10;
  float fStack_c;
  
  uVar1 = sub_DllField_00000F50(*(undefined4 *)(param_1 + 4),param_1 + 0x10,&fStack_10,&fStack_c);
  *(uint *)(param_1 + 0x14) = uVar1;
  if (uVar1 < 8) {
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + fStack_10;
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fStack_c;
  }
  else {
    sub_DllField_00000330(0, 0, 0);
  }
  uVar2 = (float)(int)(((int)*(float *)(param_1 + 0x18) / 0x12) * 0x12);
  uVar3 = (float)(int)(((int)*(float *)(param_1 + 0x1c) / 0x12) * 0x12);
  *(f32 *)(param_1 + 0x18) = uVar2;
  *(f32 *)(param_1 + 0x1c) = uVar3;
  sub_DllField_00000F58(param_1 + 0x10);
  return;
}

