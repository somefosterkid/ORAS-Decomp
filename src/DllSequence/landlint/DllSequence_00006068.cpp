//! DllSequence:0x00006068 sub_DllSequence_00006068
#include "types.h"
#include "DllSequence/Unk_DllSequence_this_00006068.h"
extern "C" s32 sub_DllSequence_00000390(u32 key, u8 *name);
extern "C" void sub_DllSequence_00000398(void *obj, Vec3 v);
extern "C" void sub_DllSequence_000003A0(void *obj, Vec3 v);
extern "C" void sub_DllSequence_000003A8(void *obj, Vec3 v);
extern "C" void sub_DllSequence_000003B0(void *obj, Vec3 v);
extern "C" void sub_DllSequence_00006068(Unk_DllSequence_this_00006068 *self)
{
  Unk_DllSequence_Table_00006068 *tbl = &self->m_C->m_160;
  s32 i = sub_DllSequence_00000390(tbl->m_key, &self->m_2B);
  if (i != -1) {
    sub_DllSequence_00000398(tbl->m_objs[i], self->m_4C);
    sub_DllSequence_000003A0(tbl->m_objs[i], self->m_58);
    sub_DllSequence_000003A8(tbl->m_objs[i], self->m_64);
    sub_DllSequence_000003B0(tbl->m_objs[i], self->m_70);
  }
}
