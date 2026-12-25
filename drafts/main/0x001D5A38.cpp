//! 0x001D5A38 sub_main_001D5A38
#include "types.h"
#include <math.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline float SQRT(float x) { return sqrtf(x); }
static inline double SQRT(double x) { return sqrt(x); }
extern u8 data_005F63FE[];
extern u8 data_005F63FF[];
extern "C" void sub_main_00133218(uint param_1,int param_2);
extern "C" uint sub_main_001D5A38(s32 unused1, s32 unused, double *param_1, double *param_2, double *param_3, float in_s0)
{
  double *param_2_c = param_2;
  double *param_1_c = param_1;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  pcVar3 = ((char *)data_005F63FE);
  pcVar2 = ((char *)data_005F63FF);
  dVar10 = *param_1_c - *param_2_c;
  dVar8 = param_1_c[1] - param_2_c[1];
  dVar11 = *param_1_c - *param_3;
  dVar9 = param_1_c[1] - param_3[1];
  iVar7 = (int)((float)SQRT(dVar10 * dVar10 + dVar8 * dVar8) / in_s0 + ((int)0x3F000000));
  iVar6 = (int)((float)SQRT(dVar11 * dVar11 + dVar9 * dVar9) / in_s0 + ((int)0x3F000000));
  iVar1 = iVar7 + iVar6 >> 1;
  uVar5 = iVar1 + 7;
  if ((*((char *)data_005F63FF) == '\0') && (*((char *)data_005F63FE) != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar3 = '\0';
  }
  uVar4 = uVar5 & 3;
  if (uVar4 == 0) {
    uVar5 = iVar1 + 8;
LAB_001d5b04:
    if (uVar5 != 0) {
      return uVar5;
    }
  }
  else {
    if (uVar4 == 2) {
      uVar5 = iVar1 + 6;
      goto LAB_001d5b04;
    }
    if (uVar4 != 3) goto LAB_001d5b04;
  }
  iVar1 = (iVar7 << 1) >> 1;
  uVar5 = iVar1 + 7;
  if ((*pcVar2 == '\0') && (*pcVar3 != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar3 = '\0';
  }
  uVar4 = uVar5 & 3;
  if (uVar4 == 0) {
    uVar5 = iVar1 + 8;
  }
  else if (uVar4 == 2) {
    uVar5 = iVar1 + 6;
  }
  else if (uVar4 == 3) goto LAB_001d5b64;
  if (uVar5 != 0) {
    return uVar5;
  }
LAB_001d5b64:
  iVar1 = (iVar6 << 1) >> 1;
  uVar5 = iVar1 + 7;
  if ((*pcVar2 == '\0') && (*pcVar3 != '\0')) {
    sub_main_00133218(((int)0xF42400),0);
    *pcVar3 = '\0';
  }
  uVar4 = uVar5 & 3;
  if (uVar4 == 0) {
    uVar5 = iVar1 + 8;
  }
  else if (uVar4 == 2) {
    uVar5 = iVar1 + 6;
  }
  else if (uVar4 == 3) {
    uVar5 = 0;
  }
  return uVar5;
}

