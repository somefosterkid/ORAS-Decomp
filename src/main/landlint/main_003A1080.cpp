//! 0x003A1080 sub_main_003A1080
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DE230.h"
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes

extern "C" u8 sub_main_003A1080(Unk_main_vtable_005DE230 *param_1)
{
  param_1->m_4 = 0;
  param_1->m_6 = 0;
  param_1->m_8 = (void *)0x0;
  param_1->m_7 = 1;
  param_1->m_c = Vec3Init(0.0f, 0.0f, 0.0f);
  param_1->m_18 = (Unk_main_vtable_005DE230_Poly *)0x0;
  param_1->m_1c = 0;
  param_1->m_20 = 0;
  param_1->m_24 = (void *)0x0;
  param_1->m_28 = 0;
  param_1->m_30 = 0;
  param_1->m_34 = (Unk_main_vtable_005DE230_Poly *)0x0;
  param_1->m_38 = (void *)0x0;
  param_1->m_3c = 0;
  param_1->m_40 = 0;
  u8 ret = param_1->m_6;
  param_1->m_54 = 0;
  param_1->m_58 = 0;
  param_1->m_5c = 0;
  param_1->m_60 = 0;
  param_1->m_64 = 0;
  param_1->m_68 = 0;
  param_1->m_6c = 0;
  param_1->m_70 = 0;
  param_1->m_a4 = 0;
  param_1->m_a8 = 0;
  return ret;
}

