//! 0x0046B180 sub_main_0046B180
#include "types.h"
#include "Unk_main_vtable_005E0E70.h"
extern "C" u32 sub_main_0016B6D4(int, int);
extern "C" u8 sub_main_0046B180(Unk_main_vtable_005E0E70 * param_1, int param_2) {
  return sub_main_0016B6D4((param_1->*(param_1->m_10e4))(param_2), 7);
}
