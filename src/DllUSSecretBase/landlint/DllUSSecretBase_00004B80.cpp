//! DllUSSecretBase:0x00004B80 sub_DllUSSecretBase_00004B80
#include "types.h"
#include "DllUSSecretBase/SecretBaseEvent.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001C0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000320.h"
extern "C" void sub_DllUSSecretBase_00004B80(SBGoodsSetView *set, u32 index, u32 value)
{
  u32 param_2_s = index;  // needed for the match
  SBGoodsObj *obj;
  SBSpawn spawn;
  if (set->m_4.m_4 <= index) {
    sub_DllUSSecretBase_000001C0(0,0, 0);
  }
  if ((obj = set->m_4.m_0[index].m_4) != 0) {
    spawn.m_0 = set->m_24->m_48;
    spawn.m_4 = sub_DllUSSecretBase_00000320(set->m_20, param_2_s);
    spawn.m_8 = set->m_20;
    spawn.m_C = (u16)param_2_s;
    spawn.m_E = (u8)set->m_14;
    spawn.m_F = 0;
    obj->m_4->vf21(value, &spawn);
    return;
  }
  sub_DllUSSecretBase_000001B0(0, 0, 0);
  return;
}
