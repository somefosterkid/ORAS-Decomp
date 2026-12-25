//@flags: fpregO2
//! 0x002DC4B8 sub_main_002DC4B8
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
extern "C" undefined8 sub_main_00146078(...);
extern "C" void sub_main_001483DC(...);
extern "C" void sub_main_0016461C(...);
extern "C" void sub_main_002DB6F4(...);
extern float data_002DC7E0;
extern u8 data_002DC7E4[];
extern int data_002DC7E8;
extern float data_002DC7EC;
extern "C" void sub_main_002DC4B8(float *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, float in_s0, float in_s1)
{
  int iVar1;

  float fVar2;
  float fVar3;

  float fVar4;
  float fVar5;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68[39];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar5 = data_002DC7E0;
  if ((in_s1 < data_002DC7E0) || (0x3f800000 < (int)in_s1)) {
    sub_main_00146078();
  }
  param_1[0x14] = in_s0;
  fVar4 = *(float *)(data_002DC7E4 + 0xc);
  fVar2 = param_1[5];
  fVar3 = fVar2;
  if (fVar2 <= in_s0) {
    param_1[0x17] = fVar5;
    fVar3 = fVar5;
  }
  if (in_s0 < fVar2) {
    fVar3 = (fVar3 / (fVar3 - in_s0)) *
            ((ABS(param_1[3] - param_1[2]) * in_s0) / (param_1[4] * fVar4)) * param_1[0x12];
    param_1[0x17] = fVar3;
  }
  fVar2 = data_002DC7EC;
  iVar1 = data_002DC7E8;
  param_1[0x17] = fVar3 * in_s1;
  if (*(char *)(iVar1 + 0x84) == '\0') {
    fVar5 = *(float *)(iVar1 + 0x80);
  }
  fVar5 = fVar5 * fVar2 * fVar3 * in_s1;
  param_1[0x17] = fVar5;
  fStack_80 = (fVar5 * param_1[4]) / in_s0 + *param_1;
  fStack_7c = (fVar5 * param_1[4]) / in_s0 + param_1[1];
  fStack_78 = param_1[2];
  fStack_74 = param_1[3];
  fStack_70 = param_1[4];
  fStack_6c = param_1[5];
  fVar5 = param_1[0x17];
  fStack_68[0] = param_1[6] - param_1[9] * fVar5;
  fStack_64 = param_1[7] - param_1[10] * fVar5;
  fStack_60 = param_1[8] - param_1[0xb] * fVar5;
  fStack_44 = fStack_68[0] + param_1[0xf];
  fStack_40 = fStack_64 + param_1[0x10];
  fStack_3c = fStack_60 + param_1[0x11];
  fStack_5c = param_1[9];
  fStack_58 = param_1[10];
  fStack_54 = param_1[0xb];
  fStack_50 = param_1[0xc];
  fStack_4c = param_1[0xd];
  fStack_48 = param_1[0xe];
  fVar5 = param_1[0x17];
  fStack_b0 = param_1[6] + param_1[9] * fVar5;
  fStack_ac = param_1[7] + param_1[10] * fVar5;
  fStack_a8 = param_1[8] + param_1[0xb] * fVar5;
  fStack_8c = fStack_b0 + param_1[0xf];
  fStack_88 = fStack_ac + param_1[0x10];
  fStack_84 = fStack_a8 + param_1[0x11];
  fStack_a4 = param_1[9];
  fStack_a0 = param_1[10];
  fStack_9c = param_1[0xb];
  fStack_98 = param_1[0xc];
  fStack_94 = param_1[0xd];
  fStack_90 = param_1[0xe];
  param_1[0x15] = param_1[4];
  param_1[0x16] = param_1[5];
  param_1[0x13] = ABS(param_1[1] - *param_1) * (param_1[0x14] / param_1[4]);
  sub_main_002DB6F4(param_2);
  sub_main_0016461C(param_2,param_6);
  sub_main_002DB6F4(param_4);
  sub_main_0016461C(param_4,param_6);
  sub_main_001483DC(param_3,&fStack_68[0],&fStack_50,&fStack_44);
  sub_main_001483DC(param_5,&fStack_b0,&fStack_98,&fStack_8c);
  return;
}

