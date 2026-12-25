//! DllNuts:0x00000708 sub_DllNuts_00000708
#include "types.h"
#include "DllNuts/Unk_DllNuts_0000E400.h"
extern "C" void sub_DllNuts_00000708(Unk_DllNuts_Rec24 *param_1)
{
  Unk_DllNuts_0000E400 *iVar1;
  f32 uVar2;
  f32 uVar3;
  f32 uVar4;
  f32 uVar5;
  f32 uVar6;
  f32 uVar7;
  f32 uVar8;
  
  iVar1 = &data_DllNuts_0000E400;
  uVar2 = data_DllNuts_0000E400.m_24.v[1];
  uVar3 = data_DllNuts_0000E400.m_24.v[2];
  uVar4 = data_DllNuts_0000E400.m_24.v[3];
  uVar5 = data_DllNuts_0000E400.m_24.v[4];
  uVar6 = data_DllNuts_0000E400.m_24.v[5];
  uVar7 = data_DllNuts_0000E400.m_24.v[6];
  uVar8 = data_DllNuts_0000E400.m_24.v[7];
  param_1->v[0] = data_DllNuts_0000E400.m_24.v[0];
  param_1->v[1] = uVar2;
  param_1->v[2] = uVar3;
  param_1->v[3] = uVar4;
  param_1->v[4] = uVar5;
  param_1->v[5] = uVar6;
  param_1->v[6] = uVar7;
  param_1->v[7] = uVar8;
  param_1->m_20 = iVar1->m_44;
  return;
}
