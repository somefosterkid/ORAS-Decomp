//@flags: fpreg
//! DllSangoZukan:0x00012A08 sub_DllSangoZukan_00012A08
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Batch4599.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000460.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000310.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000318.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000320.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000330.h"

extern "C" void sub_DllSangoZukan_00012A08(Unk_DllSangoZukan_vtable_00030FF8 *object)
{
  int value;
  int index;
  u32 id;
  sub_DllSangoZukan_00000460
            (0, object->m_rows.m_records.m_13a[object->m_5ec].m_6,
             object->m_rows.m_records.m_13a[object->m_5ec].m_8, 0, 0);
  if (object->m_3c != 0) {
    index = 0;
    do {
      id = data_DllSangoZukan_0002CAA8[index].m_4;
      value = sub_DllSangoZukan_00000310(object->m_3c, id);
      if (value != 0) {
        sub_DllSangoZukan_00000318(object->m_3c, id);
      }
      sub_DllSangoZukan_00000320(object->m_3c, id, 1);
      sub_DllSangoZukan_00000330(object->m_3c, id, 1);
      index = index + 1;
    } while (index < 2);
  }
  return;
}
