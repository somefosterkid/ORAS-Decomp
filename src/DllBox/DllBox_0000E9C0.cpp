//@flags: fpreg
//! DllBox:0x0000E9C0 sub_DllBox_0000E9C0
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_Vec2Bits.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000001D8.h"
#include "DllBox/sub_DllBox_00000378.h"
#include "DllBox/sub_DllBox_000004B0.h"
#include "DllBox/sub_DllBox_000004B8.h"
#include "DllBox/sub_DllBox_000004C0.h"
#include "DllBox/sub_DllBox_000004C8.h"

extern "C" bool sub_DllBox_0000E9C0(Unk_DllBox_struct_0000CE78 *object, u32 value)
{
  int value2;
  Unk_DllBoxLytRes *res;
  void *ptr;
  Unk_DllBox_Vec2Bits st;

  value2 = sub_DllBox_000004B0(object->m_18, 0);
  if (value2 != 0) {
    res = sub_DllBox_000001D8(object->m_4, 2);
    ptr = sub_DllBox_00000378(res, 0x24F);
    st.u[0] = 0;
    sub_DllBox_000004B8(object->m_18, 0, ptr, 0);
    st.f[0] = 1.0f;
    st.f[1] = 1.0f;
    sub_DllBox_000004C0(object->m_4, 2, 0x24F, st.f);
    sub_DllBox_000001B8(object->m_4, 2, 0x24F, value);
    ptr = sub_DllBox_00000378(res, 0x24F + 2);
    st.u[0] = 0;
    sub_DllBox_000004C8(object->m_18, 0, ptr, 0);
  }
  return value2 != 0;
}
