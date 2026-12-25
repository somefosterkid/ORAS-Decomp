//@flags: fpregO2
//! 0x0019BD24 sub_main_0019BD24
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0019BD24(float param_1,float *param_2,float *param_3,int param_4)
{
  float param_1_c = param_1;
  float *param_3_c = param_3;
  int param_4_c = param_4;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = param_4_c + 7 >> 3;
  do {
    fVar2 = *param_3_c;
    fVar3 = param_3_c[1];
    fVar4 = param_3_c[2];
    fVar5 = param_3_c[3];
    fVar6 = param_3_c[4];
    fVar7 = param_3_c[5];
    fVar8 = param_3_c[6];
    fVar9 = param_3_c[7];
    param_3_c = param_3_c + 8;
    *param_2 = fVar2 + param_1_c;
    param_2[1] = fVar3 + param_1_c;
    param_2[2] = fVar4 + param_1_c;
    param_2[3] = fVar5 + param_1_c;
    param_2[4] = fVar6 + param_1_c;
    param_2[5] = fVar7 + param_1_c;
    param_2[6] = fVar8 + param_1_c;
    param_2[7] = fVar9 + param_1_c;
    param_2 = param_2 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

