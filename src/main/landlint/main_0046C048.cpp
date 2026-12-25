//! 0x0046C048 sub_main_0046C048
#include "types.h"
#include "main/Unk_main_FormTable_0046C048.h"

extern "C" s32 sub_main_0046C048(Unk_main_FormTable_0046C048 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;
    s32 var_gt;
    s32 var_ip;
    u8 temp_r1;
    Unk_main_FormEntry_0046C048 *first = &self->m_30[arg1 - 1];
    Unk_main_FormEntry_0046C048 *entry = first;
    var_ip = 0;
    { u8 *g_3 = &entry->m_3; temp_r1 = (*g_3);
    temp_r4 = temp_r1 & 4;
    if (temp_r4 != 0) {
        var_gt = arg2 > 0;
    } else {
        var_gt = temp_r4 > 0;
    }
    if (var_gt) {
        if (temp_r1 & 2) {
            var_ip = arg2 + 1;
        } else {
            var_ip = arg2;
        }
    } else if ((arg3 == 1) && (temp_r1 & 2)) {
        var_ip = 1;
    }
    if (entry->m_2 <= var_ip) {
        var_ip = 0;
    }
    return entry->m_0 + var_ip; }
}
