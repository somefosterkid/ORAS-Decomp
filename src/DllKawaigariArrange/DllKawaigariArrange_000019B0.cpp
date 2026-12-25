//@flags: fpreg
//! DllKawaigariArrange:0x000019B0 sub_DllKawaigariArrange_000019B0
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C_2C.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000040B0.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00003F80.h"

extern "C" void sub_DllKawaigariArrange_000019B0(Unk_DllKawaigariArrange_struct_00000648 *object)
{
  Unk_DllKawaigariArrange_struct_00000648_34 *object2 = object->m_34;
  object2->m_c->m_2c->m_0 = object2->m_3f;
  object2->m_c->m_40 = (s16)object2->m_3c;
  u32 value = object2->m_3e;
  object2->m_c->m_42 = (s16)object2->m_3e;
  s32 count = object2->m_c->m_40;
  if (count < 0) {
    count = count + value;
  }
  else if ((s32)value <= count) {
    count = count - value;
  }
  sub_DllKawaigariArrange_000040B0(object2->m_c, object->m_10, count, 1);
  { // needed for the match: the second read of m_c comes after the call
    Unk_DllKawaigariArrange_struct_00000648_34_C *obj = object2->m_c;
    void *ptr = object->m_10;
    s32 value2 = 1;
    sub_DllKawaigariArrange_00003F80(obj, ptr, count, value2);
  }
  Unk_DllKawaigariArrange_struct_00000648_34_C *obj2 = object2->m_c;
  value = (s32)obj2->m_40 - 1;
  s32 value3 = obj2->m_42;
  if ((s32)value < 0) {
    value = value + value3;
  }
  else if (value3 <= (s32)value) {
    value = value - value3;
  }
  sub_DllKawaigariArrange_000040B0(obj2, object->m_10, value, 0);
  sub_DllKawaigariArrange_00003F80(object2->m_c, object->m_10, value, 0);
  obj2 = object2->m_c;
  { // needed for the match: the value is read after the store
    s32 t = obj2->m_40 + 1;
    value3 = obj2->m_42;
    value = t;
  }
  if ((s32)value < 0) {
    value = value + value3;
  }
  else if (value3 <= (s32)value) {
    value = value - value3;
  }
  sub_DllKawaigariArrange_000040B0(obj2, object->m_10, value, 2);
  sub_DllKawaigariArrange_00003F80(object2->m_c, object->m_10, value, 2);
  object2->m_3b = 0;
}
