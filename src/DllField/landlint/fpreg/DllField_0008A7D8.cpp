//@flags: fpreg
//! DllField:0x0008A7D8 sub_DllField_0008A7D8
#include "types.h"
#include "DllField/Unk_DllField_struct_00018EE0.h"
extern "C" void sub_DllField_0008A7D8(Unk_DllField_struct_00018EE0 *param_1, s32 *param_2, s32 *param_3) {
  f32 y = param_1->m_14;
  
  s32 ix = (s32)(param_1->m_8 == 0 ? param_1->m_c : param_1->m_18);
  s32 iy = (s32)y;
  *param_2 = ix;
  *param_3 = iy;
}
