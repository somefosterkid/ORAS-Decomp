//@flags: fpreg
//! 0x004E3DB0 sub_main_004E3DB0
#include "types.h"
#include "main/sub_main_0019CA48.h"
#include "main/sub_main_0019CA50.h"

extern "C" u32 sub_main_004E3DB0(Unk_004E3DB0_Obj *obj)
{
  int value;
  u32 i;

  for (i = 0; i < obj->m_36c8; i = i + 1) {
      value = sub_main_0019CA48(obj->m_36bc, obj->m_36cc[i].m_0);
      if (value == 0) {
        return 0;
      }
  }
  for (i = 0; i < obj->m_3b2c; i = i + 1) {
      value = sub_main_0019CA50(obj->m_36bc, &obj->m_3b30[i]);
      if (value == 0) {
        return 0;
      }
  }
  return 1;
}
