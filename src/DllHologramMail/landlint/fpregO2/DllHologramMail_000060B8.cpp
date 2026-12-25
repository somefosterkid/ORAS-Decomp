//@flags: fpregO2
//! DllHologramMail:0x000060B8 sub_DllHologramMail_000060B8
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllHologramMail/HologramViewCalls.h"

extern "C" int sub_DllHologramMail_000060B8(Unk_DllHologramMail_vtable_0000F0F4 *object, u32 index)
{
  if (object->m_c8 <= index) {
    sub_DllHologramMail_000001F0(0, 0, 0);
  }
  return object->m_c4[index].m_0;
}
