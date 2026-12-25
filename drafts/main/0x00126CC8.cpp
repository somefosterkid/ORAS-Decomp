//! 0x00126CC8 sub_main_00126CC8
// fuzzy twin of 0x002DAFDC sub_main_002DAFDC (tools/g6/fuzzytwin.py, similarity 0.657)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001452B4(...);
extern "C" int sub_main_003031FE(...);
extern undefined4 data_006AD54C;
extern undefined4 * data_0062F878;
extern "C" undefined4 sub_main_00126CC8(s32 unused, undefined4 param_1)
{
  undefined4 param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (((*((u32 *)&data_0062F878) & 1) == 0) &&
     (iVar4 = sub_main_003031FE(((u32 *)&data_0062F878)), puVar3 = data_0062F878, uVar2 = data_006AD54C,
     uVar1 = ((undefined4)0x3F800000), iVar4 != 0)) {
    puVar5 = data_0062F878 + 3;
    *data_0062F878 = ((undefined4)0x3F800000);
    puVar3[1] = uVar2;
    puVar3[2] = uVar2;
    *puVar5 = uVar2;
    puVar3[4] = uVar1;
    puVar3[5] = uVar2;
    puVar3[6] = uVar2;
    puVar3[7] = uVar2;
    puVar3[8] = uVar1;
  }
  sub_main_001452B4(param_1_c,data_0062F878);
  return param_1_c;
}