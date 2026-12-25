//@flags: fpreg
//! 0x003A8278 sub_main_003A8278
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x003A8278 sub_main_003A8278
extern "C" void sub_main_003A8278(float *param_1,float *param_2,float *param_3)
{
  
  float fVar2;
  float fVar3;
  float fVar5;
  float fVar8;
  float fVar7;
  float fVar4;
  float fVar6;
  
  fVar4 = param_3[1];
  fVar6 = param_3[2];
  float fVar1;
  
  fVar1 = param_2[3];
  fVar7 = *param_3;
  fVar2 = param_3[3];
  fVar5 = param_2[1];
  fVar3 = param_2[2];
  fVar8 = *param_2;
  float param_1_t91 = ( fVar1 * fVar7 + fVar8 * fVar2 + fVar5 * fVar6 ) - fVar3 * fVar4;
  *param_1 = param_1_t91;
  param_1[1] = (fVar1 * fVar4 + fVar5 * fVar2 + fVar3 * fVar7) - fVar8 * fVar6;
  param_1[2] = (fVar1 * fVar6 + fVar3 * fVar2 + fVar8 * fVar4) - fVar5 * fVar7;
  param_1[3] = ((fVar1 * fVar2 - fVar8 * fVar7) - fVar5 * fVar4) - fVar6 * fVar3;
  return;
}

