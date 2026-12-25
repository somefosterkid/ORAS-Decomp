//@flags: O2
//! 0x00169198 sub_main_00169198
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern float data_00169370;
extern float data_00169374;
extern float data_00169378;
extern float data_0016937C;
extern "C" void sub_main_00169198(undefined4 *param_1,float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = data_00169374;
  fVar4 = data_00169370;
  fVar5 = *param_2;
  fVar6 = data_00169370;
  if ((fVar5 < data_00169370) && (fVar6 = fVar5, fVar5 <= data_00169374)) {
    fVar6 = data_00169374;
  }
  *param_2 = fVar6;
  fVar1 = param_2[1];
  fVar5 = fVar4;
  if ((fVar1 < fVar4) && (fVar5 = fVar1, fVar1 <= fVar7)) {
    fVar5 = fVar7;
  }
  param_2[1] = fVar5;
  fVar2 = param_2[2];
  fVar1 = fVar4;
  if ((fVar2 < fVar4) && (fVar1 = fVar2, fVar2 <= fVar7)) {
    fVar1 = fVar7;
  }
  param_2[2] = fVar1;
  fVar3 = param_2[3];
  fVar2 = fVar4;
  if ((fVar3 < fVar4) && (fVar2 = fVar3, fVar3 <= fVar7)) {
    fVar2 = fVar7;
  }
  param_2[3] = fVar2;
  fVar3 = param_2[4];
  if ((fVar3 < fVar4) && (fVar4 = fVar7, fVar7 < fVar3)) {
    fVar4 = fVar3;
  }
  fVar6 = fVar6 * data_00169378;
  fVar5 = fVar5 * data_00169378;
  fVar2 = fVar2 * data_0016937C;
  fVar1 = fVar1 * data_00169378;
  fVar7 = fVar4 * data_0016937C;
  param_2[4] = fVar4;
  *param_1 = ((u32)((short)(int)fVar5) << 16 | (u32)(u16)((short)(int)fVar6));
  param_1[1] = ((u32)((short)(int)fVar2) << 16 | (u32)(u16)((short)(int)fVar1));
  *(short *)(param_1 + 2) = (short)(int)fVar7;
  return;
}

