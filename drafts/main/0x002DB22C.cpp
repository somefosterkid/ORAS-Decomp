//! 0x002DB22C sub_main_002DB22C
// twin of DllSparring:0x0000A0D8 sub_DllSparring_0000A0D8 (tools/g6/twinxfer.py, distance 0)
//@flags: fpregO2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00164584(float, float *, float *);
extern "C" void sub_main_001484D4(...);
extern "C" float * sub_main_002DB22C(float param_1,float *param_2,undefined4 param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fStack_28[3];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_28_s;
  
  sub_main_00164584(param_1 * 0.024543693 * 40.743664,&fStack_18,&fStack_1c);
  fVar4 = 1.0 - fStack_1c;
  sub_main_001484D4(&fStack_28[0],param_3);
  fVar2 = fVar4 * fStack_28[0] * fStack_20;
  fVar3 = fVar4 * fStack_24 * fStack_20;
  float param_2_t29 = fStack_1c + fVar4 * fStack_28_s * fStack_28_s;
  fVar1 = fVar4 * fStack_28[0] * fStack_24;
  *param_2 = param_2_t29;
  param_2[1] = fVar1 - fStack_18 * fStack_20;
  param_2[2] = fVar2 + fStack_18 * fStack_24;
  param_2[3] = 0.0;
  { f32 fma3 = fStack_18 * fStack_20; param_2[4] = fVar1 + fma3; }
  { f32 fma4 = fVar4 * fStack_24 * fStack_24; param_2[5] = fStack_1c + fma4; }
  { f32 fma5 = fStack_18 * fStack_28[0]; param_2[6] = fVar3 - fma5; }
  param_2[7] = 0.0;
  { f32 fma6 = fStack_18 * fStack_24; param_2[8] = fVar2 - fma6; }
  { f32 fma7 = fStack_18 * fStack_28[0]; param_2[9] = fVar3 + fma7; }
  { f32 fma8 = fVar4 * fStack_20 * fStack_20; param_2[10] = fStack_1c + fma8; }
  param_2[0xb] = 0.0;
  return param_2;
}