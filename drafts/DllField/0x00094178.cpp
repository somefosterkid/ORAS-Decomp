//@flags: fpreg
//! DllField:0x00094178 sub_DllField_00094178
// fuzzy twin of 0x0029E154 sub_main_0029E154 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllField_00106A44[];
extern u8 data_DllField_00106A9C[];
extern "C" void sub_DllField_00000188(...);
extern "C" int sub_DllField_00004858(undefined4 *param_1);
extern "C" int sub_DllField_000001A8(int);
//! DllField:0x00094178 sub_DllField_00094178
extern "C" int sub_DllField_00094178(s32 unused, undefined4 *param_1)
{
  undefined4*param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1_c = ((int)data_DllField_00106A9C);
  undefined4 * param_1_t71 = param_1_c;
  puVar4 = (undefined4 *)param_1_t71[0x1e];
  for (puVar3 = (undefined4 *)param_1_c[0x1d]; puVar3 != puVar4; puVar3 = puVar3 + 10) {
    undefined4 * puVar3_t12 = puVar3;
    (**(code **)*puVar3_t12)(puVar3_t12);
  }
  sub_DllField_00000188(param_1_c[0x1d]);
  puVar4 = (undefined4 *)param_1_c[0x1b];
  for (puVar3 = (undefined4 *)param_1_c[0x1a]; puVar3 != puVar4; puVar3 = puVar3 + 2) {
    undefined4 * puVar3_t38 = puVar3;
    (**(code **)*puVar3_t38)(puVar3_t38);
  }
  sub_DllField_00000188(param_1[0x1a]);
  uVar1 = ((undefined4)data_DllField_00106A44);
  param_1[0x12] = ((undefined4)data_DllField_00106A44);
  sub_DllField_00000188(param_1[0x14]);
  param_1[0xd] = uVar1;
  sub_DllField_00000188(param_1[0xf]);
  iVar2 = sub_DllField_00004858(param_1 + 5);
  iVar2 = sub_DllField_000001A8(iVar2 + -0xc);
  return iVar2 + -8;
}