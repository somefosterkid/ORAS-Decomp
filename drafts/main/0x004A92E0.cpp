//@flags: fpreg
//! 0x004A92E0 sub_main_004A92E0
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
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" uint * sub_main_004A8FB8(int param_1,uint *param_2,int param_3);
#include "Unk_Misc43.h"
#include "Unk_Chunk3CC7F4g.h"
extern "C" uint * sub_main_004A92E0(s32 unused, uint *param_1, uint *param_2, int param_3)
{
  unsigned char cVar1;
  int iVar2;
  uint uVar3;
  u8 iVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  
  if (param_3 != 0) {
    param_2 = (uint *)sub_main_004A8FB8(param_1[8],param_2,1);
  }
  *param_2 = *(uint *)((int)param_1 + 0x16) & 0xffffff |
             (uint)*(byte *)((int)param_1 + 0x19) << 0x18;
  param_2[1] = 0xf0091;
  param_2[2] = param_1[1] >> 0x10 | param_1[1] << 0x10;
  param_2[3] = 0xf0092;
  cVar1 = (*(unsigned char *)&param_1[3]);
  if ((cVar1 == '\x03' || cVar1 == '\x04') || (cVar1 == '\x05')) {
    iVar4 = 1;
  }
  if ((*(unsigned char *)&param_1[2]) == '\f') {
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  uVar3 = 0;
  param_2[4] = (uint)*(byte *)((int)param_1 + 0xb) << 1 | iVar4 << 2 | iVar2 << 4 |
               (uint)*(byte *)((int)param_1 + 9) << 8 | (uint)*(byte *)((int)param_1 + 10) << 0xc |
               (uint)(cVar1 == '\x02' || cVar1 == '\x05') << 0x18;
  param_2[5] = 0xf0093;
  if ((*(unsigned char *)&param_1[3]) == '\x03' || (*(unsigned char *)&param_1[3]) == '\0') {
    param_2[6] = 0;
    param_2[7] = 0xf0094;
    goto LAB_004a9258;
  }
  fVar6 = (float)param_1[4];
  fVar7 = 0.0;
  if ((fVar6 != 0.0) && ((uint)ABS(fVar6) >> 0x17 != 0xff)) {
    fVar6 = (fVar6 + 16.0) * 256.0;
    if ((u32)(0.0) <= (u32)fVar6) {
      s8 k45 = 0x46000000;
      bVar5 = SBORROW4((int)fVar6,k45);
      iVar4 = (int)fVar6 + -0x46000000;
      if ((int)fVar6 < 0x46000000) {
        bVar5 = SBORROW4((int)fVar6,0x45800000);
        iVar4 = (int)fVar6 + -0x45800000;
        fVar7 = fVar6;
      }
      else {
        fVar7 = 8191.0;
      }
      if (iVar4 < 0 == bVar5) {
        uVar3 = (u32)(fVar7 - 4096.0);
        goto LAB_004a923c;
      }
    }
    uVar3 = (u32)(fVar7 + 4096.0);
  }
LAB_004a923c:
  param_2[6] = uVar3 | (uint)*(byte *)((int)param_1 + 0x15) << 0x10 | (uint)(*(byte *)&param_1[5]) << 0x18
  ;
  param_2[7] = 0xf0094;
LAB_004a9258:
  param_2[8] = *param_1 >> 3;
  param_2[9] = 0xf0095;
  param_2[10] = (uint)(*(byte *)&param_1[2]);
  param_2[0xb] = 0xf0096;
  return param_2 + 0xc;
}

