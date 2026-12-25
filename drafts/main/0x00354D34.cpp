//@flags: fpreg
//! 0x00354D34 sub_main_00354D34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00149D7C(...);
extern "C" void sub_main_00346BCC(...);
extern "C" undefined8 sub_main_0034FC18(...);
static __forceinline void Zero(undefined4 *out) { out[0] = 0; out[1] = 0; out[2] = 0; }
static __forceinline void Pass(undefined4 *out, int a, int b) { Zero(out); sub_main_00149D7C(out, a, b); }
//! 0x00354D34 sub_main_00354D34
extern "C" void sub_main_00354D34(u8 *param_1,u8 *param_2,int *param_3,int param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7)
{
  int *param_3_c2 = param_3;
  int*param_3_c = param_3_c2;
  int param_4_c = param_4;
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_30[3];
  
  uVar1 = (**(code **)(*param_3_c + 0x34))(param_3_c);
  uStack_30[0] = param_7;
  { int c10_0 = *(int *)(param_1 + 4); sub_main_00346BCC(*(undefined4 *)(c10_0 + param_4_c * 4),uVar1,param_5,param_6); }
  { int c11_0 = *(int *)(param_1 + 4); iVar2 = *(int *)(c11_0 + param_4_c * 4); }
  int *src = (int *)(iVar2 + 0x20);
  Pass(uStack_30, src[0], src[4]);
  sub_main_0034FC18(&uStack_30[0],*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
  return;
}

