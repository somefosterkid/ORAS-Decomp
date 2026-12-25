//@flags: fpregO2
//! 0x0010D9D8 sub_main_0010D9D8
#include "types.h"
#include "Vec3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005E14A8[];
extern "C" undefined4 * sub_main_0010D9D8(undefined4 *param_1,undefined4 param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = ((undefined4)0x3F800000);
  *param_1 = ((int)data_005E14A8);
  param_1[10] = 0x3c;
  *(Vec3 *)(param_1 + 0xb) = Vec3Init(1.0f, 1.0f, 1.0f);
  uVar2 = ((undefined4)0x0);
  param_1[0xe] = ((undefined4)0x0);
  param_1[0xf] = 0x10000;
  param_1[0x10] = 1;
  param_1[3] = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 9;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = uVar1;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0x1e;
  param_1[0xd] = uVar1;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar1;
  param_1[0xe] = uVar2;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}

