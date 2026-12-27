//@flags: O2
//! 0x00406E94 sub_main_00406E94
#include "types.h"
#include "main/Unk_00407034.h"
#include "main/Unk_main_IdTable_003D4284.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_00406E94(EventWorkBlock *self, u32 id)
{
    u32 id_s = id;  // needed for the match
    u8 *flags;

    if (id != 0) {
        if (id < 0x3000) {
            if (0xD00 <= id) {
                sub_0014EA9C(0, 0, 0);
                return;
            }
            flags = &self->m_2F4[id >> 3];
        }
        else {
            if (0x40 <= (s32)(id - 0x3000)) { sub_0014EA9C(0, 0, 0); return; }
            flags = &data_005F4F80[(s32)(id - 0x3000) / 8];
        }
        if (flags != 0) {
            *flags = *flags | (u8)(1 << (id_s & 7));
        }
    }
    return;
}
