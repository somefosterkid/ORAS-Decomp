//! 0x002F56BC sub_main_002F56BC
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x002F56BC sub_main_002F56BC
extern "C" void sub_main_002F56BC(Unk_main_vtable_005D66D0 *param_1,float *param_2,float *param_3,float *param_4)
{
  float*param_4_c2 = param_4;
  float*param_4_c = param_4_c2;
  float*param_3_c = param_3;
  float* param_3_c66 = param_3_c;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar10;
  float fVar9;
  float fVar11;
  float fVar8;
  float fVar12;
  
  fVar2 = *param_4_c;
  fVar3 = param_4_c[1];
  fVar4 = param_4_c[2];
  fVar5 = param_3_c66[4];
  fVar12 = param_3_c66[8];
  fVar11 = param_3_c66[5];
  fVar9 = param_3_c66[6];
  fVar10 = param_3_c66[9];
  fVar8 = param_3_c66[10];
  fVar1 = param_4_c[3];
  fVar6 = param_3_c66[7];
  fVar7 = param_3_c66[0xb];
  *param_2 = *param_3_c66 * fVar2 + param_3_c66[1] * fVar3 + param_3_c66[2] * fVar4 + param_3_c66[3] * fVar1;
  { f32 fma0 = fVar5 * fVar2; param_2[1] = fma0 + fVar11 * fVar3 + fVar9 * fVar4 + fVar6 * fVar1; }
  param_2[2] = fVar12 * fVar2 + fVar10 * fVar3 + fVar8 * fVar4 + fVar7 * fVar1;
  param_2[3] = fVar1;
  return;
}

