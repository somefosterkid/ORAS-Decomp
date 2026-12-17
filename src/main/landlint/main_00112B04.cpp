//! 0x00112B04 sub_main_00112B04
#include "types.h"
#include "main/Unk_sub_main_00112B04_param_1_c.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

//! 0x00112B04 sub_main_00112B04
extern "C" void sub_main_00112B04(u16 *param_1) {
  u16*param_1_c2 = param_1;
  s8 k13 = 0xf0;
  u16 * param_1_t65 = param_1_c2;
  Unk_sub_main_00112B04_param_1_c *param_1_c = (Unk_sub_main_00112B04_param_1_c *)(param_1_t65);
  param_1_c->m_0 = 0xffff;
  param_1_c->m_3 = 0;
  param_1_c->m_2 = param_1_c->m_2 & k13;
  return;
}

