//@flags: fpreg
//! DllBox:0x0001308C sub_DllBox_0001308C
#include "types.h"
#include "Unk_Rec12_DllBox_00000390.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_00000390(...);
extern "C" undefined4 sub_DllBox_0000FC88(int param_1,uint param_2,undefined4 *param_3,int param_4);
extern "C" void sub_DllBox_0001308C(int param_1,int param_2,undefined4 param_3)
{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  Unk_Rec12_DllBox_00000390 rec_18;
  
  *(undefined2 *)(0x418U + param_1) = 0;
  if (param_2 == 0xff) {
    sub_DllBox_0000FC88(param_1,param_3,(undefined4 *)(param_1 + 0x4c),1);
  }
  else {
    sub_DllBox_0000FC88(param_1,param_3,(undefined4 *)(param_1 + 0x4c),0);
  }
  uVar1 = 0x24FU;
  { float *at_1 = (float *)(param_1 + 0x50); *at_1 = *(float *)(param_1 + 0x50) + -8.000000000e+00f; }
  sub_DllBox_00000390(&rec_18.m_0,*(undefined4 *)(param_1 + 4),2,uVar1);
  fVar3 = (*(float *)(param_1 + 0x50) - rec_18.m_4) * 1.250000000e-01f;
  fVar2 = (*(float *)(param_1 + 0x54) - rec_18.m_8) * 1.250000000e-01f;
  *(float *)(param_1 + 0x40) = (*(float *)(param_1 + 0x4c) - rec_18.m_0) * 1.250000000e-01f;
  { float *at_3 = (float *)(param_1 + 0x44); *at_3 = fVar3; }
  { float *at_4 = (float *)(param_1 + 0x48); *at_4 = fVar2; }
  return;
}

