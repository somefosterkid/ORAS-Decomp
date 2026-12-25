//! DllHologramMail:0x00006070 sub_DllHologramMail_00006070
#include "types.h"
#include "DllHologramMail/HologramMailTask.h"
#include "DllHologramMail/sub_DllHologramMail_00000870.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"

extern "C" void sub_DllHologramMail_00006070(Unk_DllHologramMail_vtable_0000F0F4 *param_1, u32 param_2, Unk_main_vtable_005DE3BC *param_3) {
  if (param_1->m_c8 <= param_2) {
    sub_DllHologramMail_000001F0(0, 0, 0);
  }
  sub_DllHologramMail_00000870(param_3,param_1->m_c4[param_2].m_4);
  return;
}

