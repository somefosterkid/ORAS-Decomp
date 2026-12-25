//@flags: O2
//! DllHologramMail:0x0000D548 sub_DllHologramMail_0000D548
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F258.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"
#include "DllHologramMail/sub_DllHologramMail_00000CC0.h"

extern "C" void sub_DllHologramMail_0000D548(Unk_DllHologramMail_F258_Base8 *arg0, Unk_main_vtable_005E1930 *arg1, s32 arg2, Unk_main_vtable_005DAE24 *arg3) {
    Unk_DllHologramMail_vtable_0000F258 &self = static_cast<Unk_DllHologramMail_vtable_0000F258 &>(*arg0);
    u8 one = 1;
    self.m_30 = arg2;
    self.m_2a = one;
    sub_DllHologramMail_00000CC0();
    self.m_144 = one;
}
