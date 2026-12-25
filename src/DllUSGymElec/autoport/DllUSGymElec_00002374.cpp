//! DllUSGymElec:0x00002374 sub_DllUSGymElec_00002374
#include "types.h"
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "DllUSGymElec/sub_DllUSGymElec_00000224.h"
#include "proto/sub_DllUSGymElec_0000022C.h"
#include "proto/sub_DllUSGymElec_00000234.h"
#include "DllUSGymElec/sub_DllUSGymElec_0000023C.h"

extern "C" void sub_DllUSGymElec_00002374(Unk_DllUSGymElec_vtable_00005198 *gym, s32 index, const Vec3 *scale)
{
  Unk_DllUSGymElec_Part *part;
  s32 i;
  if (&gym->m_18 == 0) {
    return;
  }
  void *scene = sub_DllUSGymElec_00000224(gym->m_8)->m_34;
  i = 0;
  do {
    part = gym->m_18.m_part[index + i];
    if (part != 0) {
      sub_DllUSGymElec_0000022C(scene, part, 0);
      sub_DllUSGymElec_00000234(scene, part, 0);
      sub_DllUSGymElec_0000023C(part, scale);
    }
    i = i + 1;
  } while (i < 3);
  return;
}
