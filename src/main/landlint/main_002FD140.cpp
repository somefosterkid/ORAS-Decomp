//! 0x002FD140 sub_main_002FD140
#include "types.h"
#include "nw_gfx_RasterState_309D00.h"
#include "main/sub_main_002FD140.h"

extern "C" int sub_main_002FD140(Unk_main_struct_002FD140 *param_1, const void *param_2, int param_3) {
  int param_3_c = param_3;
  if (0 < param_3_c) {
    if (param_1->m_4 + param_3_c <= param_1->m_8) {
      sub_main_00183FA0(param_1->m_4,param_2,param_3_c);
      param_1->m_4 = param_1->m_4 + param_3_c;
      return param_3_c;
    }
    param_1->m_c = 1;
  }
  return -1;
}

