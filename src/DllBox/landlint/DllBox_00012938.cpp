//! DllBox:0x00012938 sub_DllBox_00012938
#include "types.h"
#include "proto/sub_DllBox_000001F8.h"
#include "DllBox/sub_DllBox_00012938.h"

extern "C" Unk_DllBox_PaneEntry_00012938 *sub_DllBox_00012938(Unk_sub_DllBox_00012938_Arg0 *param_1, u32 param_2)
{
  switch(param_2) {
  case 0:
    return param_1->m_3f0;
  case 1:
    return param_1->m_3f4;
  case 2:
    return param_1->m_3f8;
  case 3:
    return param_1->m_3fc;
  case 4:
    return param_1->m_400;
  default:
    sub_DllBox_000001F8(0, 0, 0);
    return param_1->m_3f0;
  }
}

