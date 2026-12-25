//@flags: fpregO2
//! 0x004A9048 sub_main_004A9048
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
//! 0x004A9048 sub_main_004A9048
extern "C" uint * sub_main_004A9048(s32 unused, uint *param_1, uint *param_2, int param_3)
{
  
  int param_3_t65 = param_3;
  
  int param_3_c4 = param_3_t65;
  
  s8 k61 = 0x46000000;
  
  uint* param_1_c47 = param_1;
  uint * param_1_c47_t40 = param_1_c47;
  uint *param_1_c = param_1_c47_t40;
  u8 cVar1;
  u8 iVar5;
  uint *puVar2;
  u8 uVar3;
  int iVar4;
  bool bVar6;
  float fVar7;
  float fVar8;
  
  if (param_3 != 0) {
    param_2 = (uint *)sub_main_004A8FB8(param_1_c[0xe],param_2,1);
  }
  *param_2 = *(uint *)((int)param_1_c + 0x16) & 0xffffff |
             (uint)*(byte *)((int)param_1_c + 0x19) << 0x18;
  param_2[1] = 0xf0081;
  param_2[2] = param_1_c[1] >> 0x10 | param_1_c[1] << 0x10;
  param_2[3] = 0xf0082;
  uVar3 = (uint)(*(byte *)&param_1_c[7]);
  if (!((*(unsigned char *)&param_1_c[2]) == '\f')) {
    iVar4 = 0;
  } else {
    iVar4 = 2;
  }
  cVar1 = (*(unsigned char *)&param_1_c[3]);
  if ((cVar1 == '\x03' || cVar1 == '\x04') || (cVar1 == '\x05')) {
    iVar5 = 1;
  }
  else {
    iVar5 = 0;
  }
  s32 cVar1_t31 = cVar1;
  param_2[4] = (uint)*(byte *)((int)param_1_c + 0xb) << 1 | iVar5 << 2 | iVar4 << 4 |
               (uint)*(byte *)((int)param_1_c + 9) << 8 | (uint)*(byte *)((int)param_1_c + 10) << 0xc |
               (uint)(uVar3 == 2 || uVar3 == 4) << 0x14 |
               (uint)(cVar1 == '\x02' || cVar1 == '\x05') << 0x18 | uVar3 << 0x1c;
  param_2[5] = 0xf0083;
  uVar3 = 0;
  if ((*(unsigned char *)&param_1_c[3]) != '\x03' && (*(unsigned char *)&param_1_c[3]) != '\0') {
    fVar7 = (float)param_1_c[4];
    fVar8 = 0.0;
    if ((fVar7 != 0.0) && ((uint)ABS(fVar7) >> 0x17 != 0xff)) {
      fVar7 = (fVar7 + 16.0) * 256.0;
      if ((u32)(0.0) <= (u32)fVar7) {
        s8 a_28 = k61;
        bVar6 = SBORROW4((int)fVar7,a_28);
        iVar5 = (int)fVar7 + -0x46000000;
        if ((int)fVar7 < 0x46000000) {
          bVar6 = SBORROW4((int)fVar7,0x45800000);
          iVar5 = (int)fVar7 + -0x45800000;
          fVar8 = fVar7;
        }
        else {
          fVar8 = 8191.0;
        }
        if (iVar5 < 0 == bVar6) {
          uVar3 = (u32)(fVar8 - 4096.0);
          goto LAB_004a8fc0;
        }
      }
      uVar3 = (u32)(fVar8 + 4096.0);
    }
LAB_004a8fc0:
    uVar3 = uVar3 | (uint)*(byte *)((int)param_1_c + 0x15) << 0x10 | (uint)(*(byte *)&param_1_c[5]) << 0x18;
  }
  param_2[6] = uVar3;
  param_2[7] = 0xf0084;
  puVar2 = param_2 + 8;
  cVar1 = (*(unsigned char *)&param_1_c[7]);
  if ((cVar1 == '\0' || cVar1 == '\x03') || cVar1 == '\x02') {
    *puVar2 = *param_1_c >> 3;
    param_2[9] = 0xf0085;
    puVar2 = param_2 + 9;
  }
  else {
    if (cVar1 != '\x01' && cVar1 != '\x04') goto LAB_004a908c;
    *puVar2 = param_1_c[8] >> 3;
    param_2[9] = 0xf0085;
    param_2[10] = param_1_c[9] >> 3 & 0xe03fffff;
    param_2[0xb] = 0xf0086;
    param_2[0xc] = param_1_c[10] >> 3 & 0xe03fffff;
    param_2[0xd] = 0xf0087;
    param_2[0xe] = param_1_c[0xb] >> 3 & 0xe03fffff;
    param_2[0xf] = 0xf0088;
    param_2[0x10] = param_1_c[0xc] >> 3 & 0xe03fffff;
    param_2[0x11] = 0xf0089;
    param_2[0x12] = param_1_c[0xd] >> 3 & 0xe03fffff;
    puVar2 = param_2 + 0x13;
    *puVar2 = 0xf008a;
  }
  puVar2 = puVar2 + 1;
LAB_004a908c:
  *puVar2 = (uint)(*(byte *)&param_1_c[2]);
  puVar2[1] = 0xf008e;
  return puVar2 + 2;
}

