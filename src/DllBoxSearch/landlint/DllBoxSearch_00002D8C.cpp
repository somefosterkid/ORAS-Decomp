//! DllBoxSearch:0x00002D8C sub_DllBoxSearch_00002D8C
#include "types.h"
#include "DllBoxSearch/Unk_DllBoxSearch_struct_00002D8C.h"
extern "C" void sub_DllBoxSearch_00000430(Unk_main_vtable_005DCC80_Target *, s32, s32, f32 *);
extern "C" void sub_DllBoxSearch_00002D8C(Unk_DllBoxSearch_struct_00002D8C *arg0, f32 arg_s0) {
  f32 v[3];
  v[0] = 0.0f;
  v[1] = arg_s0;
  v[2] = 0.0f;
  sub_DllBoxSearch_00000430(arg0->m_4, 1, 0x55, v);
}
