//@flags: fpreg
//! DllUSGymWater:0x00001904 sub_DllUSGymWater_00001904
#include "types.h"
#include "Unk_g6t4612_objects.h"
#include "Unk_main_vtable_005E118C.h"
#include "DllUSGymWater/sub_DllUSGymWater_00000378.h"
#include "DllUSGymWater/sub_DllUSGymWater_00000380.h"
#include "DllUSGymWater/sub_DllUSGymWater_00000388.h"
#include "DllUSGymWater/sub_DllUSGymWater_00000390.h"
#include "DllUSGymWater/sub_DllUSGymWater_00000398.h"
extern "C" void sub_DllUSGymWater_00001904(float value, Unk_DllUSGymWater_Obj *self, u32 index)
{
  void *res;
  void *data;
  u32 size;
  void *src;

  if (index < self->m_80) {
    void *item = 0;
    if (self->m_14 != 0) {
      item = self->m_14[index];
    }
    if (self->m_14 != 0 && item != 0) {
      data = sub_DllUSGymWater_00000378(item,0);
      size = sub_DllUSGymWater_00000380(data);
      sub_DllUSGymWater_00000388(data,size);
      res = sub_DllUSGymWater_00000390(self->m_10,index);
      size = sub_DllUSGymWater_00000380(res);
      src = sub_DllUSGymWater_00000390(self->m_10,index);
      sub_DllUSGymWater_00000398(data,src,size);
      self->m_10->vf48(index, self->m_14[index]);
      self->m_10->vf53(index, value);
      self->m_10->vf51(index, 0.0f);
      self->m_10->vf64(0, index);
      return;
    }
  }
  return;
}
