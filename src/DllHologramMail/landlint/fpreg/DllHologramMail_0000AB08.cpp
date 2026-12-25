//@flags: fpreg
//! DllHologramMail:0x0000AB08 sub_DllHologramMail_0000AB08
#include "types.h"
#include "DllHologramMail/HologramViewCalls.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F2F8.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4602.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"
#include "DllField/Unk_DllField_0006AA48_Work.h"
#include "proto/sub_DllHologramMail_000001A8.h"
#include "DllHologramMail/sub_DllHologramMail_00000CF0.h"
#include "DllHologramMail/sub_DllHologramMail_00000CF8.h"
#include "DllHologramMail/sub_DllHologramMail_00000D00.h"
#include "DllHologramMail/sub_DllHologramMail_00000D08.h"

extern "C" bool sub_DllHologramMail_0000AB08(Unk_DllHologramMail_vtable_0000F2F8 *object, s32 af_p1, s32 af_p2, s32 af_p3)
{
  u8 value;
  u32 count;
  Unk_DllHologramMail_MailEntry *mailEntry;
  Unk_DllField_0006AA48_Str *str;
  u32 i;
  u32 id;
  u32 ids [33];

  object->m_8318 = 0;
  count = sub_DllHologramMail_00000CF0(object->m_8304,ids,0x20, af_p3);
  for (i = 0; i < count; i++) {
      id = ids[i];
      mailEntry = sub_DllHologramMail_00000CF8(object->m_8304,id);
      if ((u32)object->m_8318 < 0x21) {
        str = static_cast<Unk_DllField_0006AA48_Str *>(sub_DllHologramMail_000001A8(sizeof(Unk_DllField_0006AA48_Str),object->m_8310->m_4));
        if (str != 0) {
          str = sub_DllHologramMail_00000D00(str, mailEntry->m_a, object->m_8310->m_4);
        }
        object->m_c[object->m_8318].m_4 = str;
        value = sub_DllHologramMail_00000D08(object->m_8304,mailEntry->m_0);
        object->m_c[object->m_8318].m_0 = value ^ 1;
        object->m_81f8[object->m_8318].m_0 = 0;
        object->m_81f8[object->m_8318].m_4 = id;
        object->m_8318 = object->m_8318 + 1;
      }
      else {
        sub_DllHologramMail_000001F0(0,0, 0);
      }
  }
  return object->m_8318 != 0;
}
