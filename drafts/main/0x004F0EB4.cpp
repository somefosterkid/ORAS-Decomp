//! 0x004F0EB4 sub_main_004F0EB4
#include "types.h"
#include "Unk_main_vtable_005E0E70.h"
extern "C" u8 sub_main_004D051C(void);
extern "C" u8 sub_main_004F0EB4(Unk_main_vtable_005E0E70 *param_1, int unused_1, int param_2)
{
  if (param_1->m_10ed != 1) {
    (param_1->*(param_1->m_10e4))(param_2);
    return sub_main_004D051C();
  }
  return param_1->m_10d0[param_2];
}
