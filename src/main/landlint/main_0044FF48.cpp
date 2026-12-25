//! 0x0044FF48 sub_main_0044FF48
#include "types.h"
#include "Unk_MainState.h"
#include "main/sub_main_004CF174.h"
#include "main/sub_main_004CF264.h"
extern "C" s32 sub_main_0044FF48(void) {
    Unk_MainStateSub *state = data_005F4F88.m_10;
    u32 slot = state->m_10->Current().m_slot;
    if ((sub_main_004CF174(state->m_04, (u8) slot) <= 0) && (sub_main_004CF264(state->m_04, (u8) slot) <= 0)) {
        return 0;
    }
    return 1;
}
