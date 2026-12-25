//! 0x0013EAC0 sub_main_0013EAC0
// fuzzy twin of 0x0013EA50 sub_main_0013EA50 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x0013EAC0 sub_main_0013EAC0 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00132128(int param_1,int param_2,int param_3,uint param_4);
extern "C" int sub_main_0013EAC0(s32 unused, uint *param_1)
{
  uint* param_1_c88 = param_1;
  uint* param_1_c22 = param_1_c88;
  int iVar1;
  uint uVar2;
  
  iVar1 = ((int)0x5265C00);
  uint * param_1_t61 = param_1_c22;
  s8 k70 = 0x7CFC8400;
  sub_main_00132128(((int)0x7CFC8400) + *param_1_t61,
                    param_1_t61[1] + ((int)0x395F) + (uint)(u32)(((u64)(u32)(((int)k70)) + (u32)(*param_1_t61)) >> 32),((int)0x5265C00),
                    0);
  iVar1 = (int)((ulonglong)((longlong)((int)0x10624DD3) * (longlong)iVar1) >> 0x20);
  s8 iVar1_t69 = iVar1;
  uVar2 = (iVar1_t69 >> 6) - (iVar1_t69 >> 0x1f);
  
  iVar1 = (int)((longlong)(int)uVar2 * (longlong)(0x88888889) + ((ulonglong)uVar2 << 0x20) >> 0x20)
  ;
  return uVar2 + ((iVar1 >> 5) - (iVar1 >> 0x1f)) * -0x3c;
}