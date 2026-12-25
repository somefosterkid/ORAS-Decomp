//@flags: O2
//! 0x0044E050 sub_main_0044E050
#include "types.h"
#include "Unk_MainState.h"
#include "main/Unk_main_0044E830.h"
#include "gdata/main.h"
#include "main/sub_main_0014EA9C.h"
extern "C" void sub_main_0044E050(u32 index, f32 value)
{
    if (data_005F4F88.m_0C <= index) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Unk_main_0044E830 *entry = data_00630F2C[index];
    u8 state = entry->m_18;
    if ((state != 2) && (state != 4)) {
        return;
    }
    entry->m_28 = value;
    entry->m_1C = entry->m_1C | 4;
}
