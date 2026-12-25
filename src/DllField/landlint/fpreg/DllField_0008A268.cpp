//@flags: fpreg
//! DllField:0x0008A268 sub_DllField_0008A268
#include "types.h"
#include "DllField/FieldSelect.h"

#include "DllField/sub_DllField_00000CA8.h"
extern "C" void sub_DllField_00000D60(void *, Unk_F36Pair34 *, u32 *);
extern "C" void sub_DllField_000020F8(void *, int);
extern "C" u32 sub_DllField_00004308(u32);
extern "C" int sub_DllField_000045C8(int, u8 *, int, int, int, int, int *);
extern "C" void sub_DllField_000045D0(FieldSelectOwner *, int, int);
#include "DllField/sub_DllField_0008F6EC.h"
extern "C" int sub_DllField_0008A268(FieldSelectWork *self, int param_2, int param_3)
{
  u8 *a = &self->m_8->m_0->m_13140;
  int b = self->m_8->m_1c;
  int out;
  int id;
  if (param_3 == 0) {
    id = sub_DllField_000045C8(b, a, self->m_30, param_2, 0, 1, &out);
  }
  else {
    FieldSelectGrid *o = self->m_10->m_10c;
    u8 *obj = self->m_14->m_c;
    Unk_F36Pair34 buf;
    sub_DllField_0008F6EC(&buf, o->m_7c, o);
    sub_DllField_00000CA8(obj, param_2, &buf, 1);
    {
      u32 tmp;
      sub_DllField_00000D60(obj, &buf, &tmp);
      if ((sub_DllField_00004308(tmp) & 1) == 0) {
        return 0;
      }
    }
    id = sub_DllField_000045C8(b, a, self->m_30, param_2, 1, 1, &out);
  }
  if (id == 0xffff || id == 2000 || id == 0) {
    return 0;
  }
  if (param_3 != 0) {
    sub_DllField_000020F8(self->m_14->m_c, param_2);
  }
  sub_DllField_000045D0(self->m_4, id, out);
  return 1;
}
