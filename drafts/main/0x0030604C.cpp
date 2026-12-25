//! 0x0030604C sub_main_0030604C
#include "types.h"
#include "Unk_main_vtable_005DB9F0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0030604C(Unk_main_vtable_005DB9F0 *param_1,float *param_2,float *param_3)
{
  float *param_2_c = param_2;
  char cVar1;
  f32 *uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar2 = static_cast<f32 *>(param_1->m_1c);
  cVar1 = *(char *)&param_1->m_8;
  fVar3 = uVar2[1];
  fVar4 = uVar2[2];
  fVar8 = uVar2[4] * 0.5;
  fVar5 = uVar2[5];
  { f32 *sb0 = uVar2 + 4; fVar7 = sb0[0] * uVar2[3] * 0.5;
  fVar11 = sb0[2] - fVar8;
  fVar8 = sb0[2] + fVar8; }
  param_2_c[1] = 0.0;
  param_2_c[2] = 0.0;
  param_2_c[4] = 0.0;
  fVar6 = fVar5 - fVar7;
  fVar5 = fVar5 + fVar7;
  fVar10 = fVar8 + fVar11;
  param_2_c[6] = 0.0;
  param_2_c[8] = 0.0;
  param_2_c[9] = 0.0;
  param_2_c[0xc] = 0.0;
  param_2_c[0xd] = 0.0;
  fVar9 = fVar5 + fVar6;
  fVar5 = 1.0 / (fVar5 - fVar6);
  fVar12 = -(fVar9 * fVar5);
  fVar6 = 1.0 / (fVar8 - fVar11);
  fVar11 = -(fVar10 * fVar6);
  fVar8 = 1.0 / (fVar4 - fVar3);
  fVar4 = fVar5 * 2.0;
  fVar7 = fVar6 * 2.0;
  *param_2_c = fVar4;
  param_2_c[3] = fVar12;
  param_2_c[5] = fVar7;
  param_2_c[7] = fVar11;
  param_2_c[10] = fVar8;
  param_2_c[0xb] = fVar3 * fVar8;
  param_2_c[0xe] = 0.0;
  param_2_c[0xf] = 1.0;
  if (cVar1 != '\0' && cVar1 != '\x04') {
    if (cVar1 == '\x02') {
      *param_2_c = -fVar4;
      param_2_c[1] = -0.0;
      param_2_c[2] = -0.0;
      param_2_c[3] = -fVar12;
      param_2_c[4] = -0.0;
      param_2_c[5] = -fVar7;
      param_2_c[6] = -0.0;
      param_2_c[7] = -param_2_c[7];
    }
    else if (cVar1 == '\x03') {
      fVar3 = param_2_c[1];
      fVar8 = param_2_c[3];
      *param_2_c = -0.0;
      param_2_c[1] = -fVar7;
      param_2_c[2] = -0.0;
      param_2_c[3] = -fVar11;
      param_2_c[7] = fVar8;
      param_2_c[4] = fVar4;
      param_2_c[5] = fVar3;
    }
    else {
      *param_2_c = param_2_c[4];
      param_2_c[1] = fVar7;
      param_2_c[5] = -0.0;
      param_2_c[6] = -0.0;
      param_2_c[7] = -fVar12;
      param_2_c[3] = fVar11;
      param_2_c[4] = -fVar4;
    }
  }
  fVar3 = param_1->m_14;
  fVar8 = param_1->m_18;
  fVar11 = param_1->m_c;
  fVar12 = param_1->m_10;
  *param_3 = fVar4 * fVar11;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  param_3[5] = fVar7 * fVar12;
  param_3[3] = fVar3 + -(fVar9 * fVar5) * fVar11;
  param_3[4] = 0.0;
  param_3[6] = 0.0;
  param_3[7] = fVar8 + -(fVar10 * fVar6) * fVar12;
  param_3[8] = 0.0;
  param_3[9] = 0.0;
  param_3[10] = 0.0;
  param_3[0xb] = 1.0;
  return;
}

