//@flags: fpregO2
//! DllHologramMail:0x000060B8 sub_DllHologramMail_000060B8
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllHologramMail/HologramViewCalls.h"

extern "C" int sub_DllHologramMail_000060B8(Unk_DllHologramMail_vtable_0000F0F4 *param_1, u32 param_2)
{
  Unk_DllHologramMail_vtable_0000F0F4 *param_1_c = param_1;
  if (param_1_c->m_c8 <= param_2) {
    sub_DllHologramMail_000001F0(0, 0, 0);
  }
  return param_1_c->m_c4[param_2].m_0;
}
