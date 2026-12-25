//! DllField:0x0002FE44 sub_DllField_0002FE44
#include "types.h"
#include "proto/sub_DllField_00001248.h"
#include "DllField/sub_DllField_00000330.h"
#include "DllField/Unk_DllField_vtable_00107878.h"

extern "C" void sub_DllField_0002FE44(Unk_DllField_vtable_00107878 *param_1, s32 param_2, Unk_main_vtable_005DE3BC *param_3)
{
  if (param_1->m_80 != -1) {
    sub_DllField_00000330(0, 0, 0);
    return;
  }
  sub_DllField_00001248(param_1->m_98[param_2],param_3);
  return;
}

