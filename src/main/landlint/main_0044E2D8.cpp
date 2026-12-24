//! 0x0044E2D8 sub_main_0044E2D8
#include "types.h"
#include "Unk_MainState.h"

extern "C" void sub_main_0044E2D8(u32 a, f32 f) {
    Unk_MainStateSub *sub = data_005F4F88.m_10;
    if (sub->m_00[0] == 0) {
        return;
    }
    u32 slot = sub->m_10->Current().m_slot;
    sub_003A560C(sub->m_04, (u8)slot, a, f);
}
