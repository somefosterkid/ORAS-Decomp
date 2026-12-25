//@flags: O2
//! 0x0017C064 sub_main_0017C064
#include "types.h"
#include <math.h>
extern u8 data_005A546C[];
extern u8 data_005A54AC[];
extern u8 data_005A54EC[];
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int ABS(int x) { return x < 0 ? -x : x; }
static inline u32 ABS(u32 x) { return (s32)x < 0 ? 0u - x : x; }
static inline float ABS(float x) { return fabsf(x); }
static inline double ABS(double x) { return fabs(x); }
extern "C" void sub_main_0016DF6C(...);
extern "C" undefined4 sub_main_0017480C(...);
extern "C" void sub_main_00176C10(...);
extern "C" void sub_main_00182120(int *param_1,ushort *param_2);
extern "C" void sub_main_0017C064(int *param_1,char param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  ushort uStack_94[29];
  ushort uStack_92;
  char cStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float afStack_80 [4];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_48;
  undefined4 uStack_40;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float afStack_24 [4];
  
  sub_main_00176C10(*(undefined4 *)(*param_1 + 0xc),&fStack_8c,&fStack_84,&fStack_88,afStack_80);
  uVar3 = (u32)(afStack_80[0] - fStack_84);
  uStack_94[0] = (ushort)uVar3;
  cStack_90 = 3;
  uVar3 = (u32)(fStack_88 - fStack_8c);
  uStack_92 = (ushort)uVar3;
  sub_main_00176C10(*(undefined4 *)(*param_1 + 0xc),&fStack_30,&fStack_2c,&fStack_28,afStack_24);
  uVar4 = (u32)(afStack_24[0] - fStack_2c);
  uStack_94[0] = (ushort)uVar4;
  cStack_90 = '\x03';
  uVar3 = (u32)(fStack_28 - fStack_30);
  sub_00145334(&fStack_88,((int)data_005A54EC),0x58);
  uStack_92 = (ushort)uVar3;
  (float)(u32)(uVar4 & 0xffff);
  uStack_70 = sub_main_0017480C();
  fVar5 = (float)(u32)((uint)uStack_94[0]);
  fVar5 = 2.0f / fVar5;
  uVar4 = 0;
  if (((uint)fVar5 & 0x80000000) != 0) {
    uVar4 = 0x40000000;
  }
  uVar1 = 0;
  if (ABS(fVar5) == 0.0) {
LAB_0017c21c:
    uVar4 = (uint)fVar5 & 0x7fffff | uVar4 | (uVar1 & 0x7f) << 0x17;
  }
  else {
    uVar1 = ((uint)ABS(fVar5) >> 0x17) - 0x74;
    if (-1 < (int)uVar1) {
      if ((int)uVar1 < 0x80) goto LAB_0017c21c;
      uVar4 = 0x3f800000;
    }
  }
  iStack_68 = uVar4 << 1;
  (float)(u32)((uint)uStack_92);
  fVar5 = 2.0f;
  uStack_64 = sub_main_0017480C((uint)uStack_92);
  fVar6 = (float)(u32)((uint)uStack_92);
  fVar5 = fVar5 / fVar6;
  uVar4 = 0;
  if (((uint)fVar5 & 0x80000000) != 0) {
    uVar4 = 0x40000000;
  }
  uVar1 = 0;
  if (ABS(fVar5) != 0.0) {
    uVar1 = ((uint)ABS(fVar5) >> 0x17) - 0x40;
    if ((int)uVar1 < 0) goto LAB_0017c29c;
    if (0x7f < (int)uVar1) {
      uVar4 = 0x3f800000;
      goto LAB_0017c29c;
    }
  }
  uVar4 = (uint)fVar5 & 0x7fffff | uVar4 | (uVar1 & 0x7f) << 0x17;
LAB_0017c29c:
  iStack_60 = uVar4 << 1;
  uStack_48 = sub_main_0017480C();
  if (cStack_90 == '\0') {
    iVar2 = 0x10;
  }
  else {
    iVar2 = 0x18;
  }
  iVar2 = (1 << iVar2) + -1;
  (float)(int)(iVar2);
  uStack_40 = sub_main_0017480C(iVar2);
  sub_main_0016DF6C(&fStack_88,0x58,1);
  uVar3 = ((undefined4)data_005A54AC);
  if ((param_2 == '\0') || (uVar3 = ((undefined4)data_005A546C), param_2 == '\x01')) {
    sub_main_0016DF6C(uVar3,0x40,1);
  }
  else {
    sub_main_0016DF6C(((undefined4)data_005A546C),0x40,1);
  }
  sub_main_00182120(param_1,&uStack_94[0]);
  return;
}

