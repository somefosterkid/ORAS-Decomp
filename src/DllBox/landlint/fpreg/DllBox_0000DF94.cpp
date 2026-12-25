//@flags: fpreg
//! DllBox:0x0000DF94 sub_DllBox_0000DF94
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_g6t4596.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_000001D8.h"
#include "DllBox/sub_DllBox_00000378.h"
#include "DllBox/sub_DllBox_00000488.h"
#include "DllBox/sub_DllBox_00000480.h"
#include "DllBox/sub_DllBox_000001B8.h"

extern "C" void sub_DllBox_0000DF94(Unk_DllBox_struct_0000CE78 *object, Unk_DllBox_PanePair *panePair)
{
  void *ptr;
  int value;
  Vec3 va;
  Vec3 vb;
  ptr = sub_DllBox_00000378(sub_DllBox_000001D8(object->m_4,2),0x24d);
  value = object->m_14->Slot0C(panePair->m_4);
  if (value == 0) {
    sub_DllBox_00000488(object->m_14,ptr,0, 0);
    object->m_e30 = panePair->m_4;
    object->m_e34 = 1;
  }
  else {
    sub_DllBox_00000480(object->m_14,panePair->m_4,ptr,0,0);
    object->m_e34 = 0;
  }
  sub_DllBox_00000410(object->m_4,2,0xffffffff,0x24d,2,panePair->m_0);
  sub_DllBox_00000390(&va,object->m_4,2,panePair->m_0);
  vb = va;
  vb.x += 5.0f;
  vb.y += -5.0f;
  sub_DllBox_00000398(object->m_4,2,0x24d, &vb);
  sub_DllBox_000001B8(object->m_4,2,0x24d,1);
  return;
}
