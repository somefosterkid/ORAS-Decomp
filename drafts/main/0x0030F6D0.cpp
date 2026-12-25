//@flags: fpreg
//! 0x0030F6D0 sub_main_0030F6D0
#include "types.h"
// typed rebuild from the game listing: store the mode, look the target up and set its two mode bits from
// the per-mode tables, then run the common update. Names are ours.
#include "nw_gfx_ResModeTarget_g6t921.h"
extern "C" nw::gfx::ModeTargetRef sub_main_004B94C8(nw::gfx::ResMode *self);
extern "C" void sub_main_0030F76C(nw::gfx::ResMode *self);
//! 0x0030F6D0 sub_main_0030F6D0
extern "C" void sub_main_0030F6D0(nw::gfx::ResMode *self, s32 mode) {
    s32 mode_c82 = mode;
    s32 mode_c = mode_c82;
    self->m_Data->m_Mode = mode_c;
    nw::gfx::ModeTargetRef ref = sub_main_004B94C8(self);
    u32 bit2[6] = { 0, 1, 0, 0, 1, 1 };
    ref.m_Target->SetModeBit2(bit2[mode_c]);
    u32 bit24[6] = { 0, 0, 0, 1, 0, 1 };
    ref.m_Target->SetModeBit24(bit24[mode_c]);
    sub_main_0030F76C(self);
}
