//! DllNuts:0x00000708 sub_DllNuts_00000708
#include "types.h"
#include "DllNuts/Unk_DllNuts_0000E400.h"
extern "C" void sub_DllNuts_00000708(Unk_DllNuts_Rec24 *rec24)
{
  Unk_DllNuts_0000E400 *object;
  f32 value;
  f32 value2;
  f32 value3;
  f32 value4;
  f32 value5;
  f32 value6;
  f32 value7;
  
  object = &data_DllNuts_0000E400;
  value = data_DllNuts_0000E400.m_24.v[1];
  value2 = data_DllNuts_0000E400.m_24.v[2];
  value3 = data_DllNuts_0000E400.m_24.v[3];
  value4 = data_DllNuts_0000E400.m_24.v[4];
  value5 = data_DllNuts_0000E400.m_24.v[5];
  value6 = data_DllNuts_0000E400.m_24.v[6];
  value7 = data_DllNuts_0000E400.m_24.v[7];
  rec24->v[0] = data_DllNuts_0000E400.m_24.v[0];
  rec24->v[1] = value;
  rec24->v[2] = value2;
  rec24->v[3] = value3;
  rec24->v[4] = value4;
  rec24->v[5] = value5;
  rec24->v[6] = value6;
  rec24->v[7] = value7;
  rec24->m_20 = object->m_44;
  return;
}
