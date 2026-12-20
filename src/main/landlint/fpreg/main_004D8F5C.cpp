//@flags: fpreg
//! 0x004D8F5C sub_main_004D8F5C
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_004D8E90.h"
extern "C" bool sub_main_004D8F5C(Unk_main_004D8E90 *param_1, f32 *param_2, int param_3, int param_4)
{
  u16 count = param_1->m_08;
  f32 *table = param_1->m_18;
  if (param_4 != 0) {
    count = param_1->m_28;
    table = param_1->m_1C;
  }
  if (param_3 >= count) {
    return false;
  }
  CopyBlockTo<f32, 6>(param_2, table + param_3 * 6);
  return true;
}
