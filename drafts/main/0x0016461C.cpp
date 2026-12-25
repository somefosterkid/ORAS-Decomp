//@flags: O2
//! 0x0016461C sub_main_0016461C
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0016461C(float *param_1,int param_2)
{
  int param_2_c = param_2;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2_c != 0 && param_2_c != 4) {
    if (param_2_c == 2) {
      *param_1 = -*param_1;
      param_1[1] = -param_1[1];
      param_1[2] = -param_1[2];
      param_1[3] = -param_1[3];
      param_1[4] = -param_1[4];
      param_1[5] = -param_1[5];
      param_1[6] = -param_1[6];
      param_1[7] = -param_1[7];
      return;
    }
    if (param_2_c == 3) {
      fVar2 = *param_1;
      fVar1 = param_1[5];
      fVar3 = param_1[2];
      fVar4 = param_1[3];
      param_1[5] = param_1[1];
      *param_1 = -param_1[4];
      param_1[1] = -fVar1;
      param_1[2] = -param_1[6];
      param_1[3] = -param_1[7];
      param_1[4] = fVar2;
      param_1[6] = fVar3;
      param_1[7] = fVar4;
      return;
    }
    fVar2 = *param_1;
    fVar3 = param_1[1];
    fVar4 = param_1[2];
    fVar1 = param_1[7];
    param_1[7] = -param_1[3];
    CopyBlockTo<f32, 3>((f32 *) &*param_1, (const f32 *) &param_1[4]);
    param_1[3] = fVar1;
    param_1[4] = -fVar2;
    param_1[5] = -fVar3;
    param_1[6] = -fVar4;
  }
  return;
}

