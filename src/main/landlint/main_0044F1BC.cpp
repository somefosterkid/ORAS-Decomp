//! 0x0044F1BC sub_main_0044F1BC
#include "types.h"
#include "gdata/main.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044E830.h"
#include "DllContest/Unk_DllContestUi.h"
extern "C" void sub_main_0044F1BC(u32 index, f32 arg_s0) {
    s32 value;
    Unk_main_0044E830 *entry;
    u8 state;
    if (data_005F4F88.m_0C <= index) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    entry = data_00630F2C[index];
    state = entry->m_18;
    if ((state != 2) && (value = state == 4, (state != 4))) {
    } else {
        value = entry->m_19 == 0;
    }
    if (value) {
        entry->m_2C = arg_s0;
        u32 *flags = &entry->m_1C;
        *flags |= 8;
    }
}
