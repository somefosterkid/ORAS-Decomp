//! 0x0013E92C sub_main_0013E92C
// fuzzy twin of 0x0013E9F4 sub_main_0013E9F4 (tools/g6/fuzzytwin.py, similarity 0.833)
// fuzzy twin of 0x0016AC28 sub_main_0016AC28 (tools/g6/fuzzytwin.py, similarity 0.889)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00132128(int param_1,int param_2,int param_3,uint param_4);
extern "C" int sub_main_001462AC(undefined4 *, int, int, int);
extern "C" undefined4 sub_main_0013E92C(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int k30 = 86400000;
  undefined4 uStack_8;
  s8 k60 = 0x83037bff;
  uint*param_1_c = param_1;
  int iVar1;
  
  uStack_8 = param_4;
  iVar1 = sub_main_00132128(*param_1_c + 0x7cfc8400,
                            param_1_c[1] + 0x395f + (uint)(k60 < *param_1_c),k30,0);
  sub_main_001462AC(&uStack_8,0,0,iVar1 + -0xb2407);
  return uStack_8;
}