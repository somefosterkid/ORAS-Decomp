//@flags: fpreg
//! 0x0044F064 sub_main_0044F064
#include "types.h"
#include "Unk_MainState.h"

extern "C" void sub_main_0044F064(u32 a, u32 b, f32 f) {
    u32 b2 = b;
    Unk_MainStateSub *sub = data_005F4F88.m_10;
    if (sub->m_00[0] == 0) {
        return;
    }
    u32 slot = sub->m_10->Current().m_slot;
    sub_003A518C(sub->m_04, (u8)slot, a, b2, f);
}
