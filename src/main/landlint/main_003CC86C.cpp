//! 0x003CC86C sub_main_003CC86C
#include "Unk_Table174.h"
#include "proto/sub_main_0011F074.h"

extern "C" s32 sub_main_003CC86C(u32 index, Unk_Entry40Tail *out)
{
    if (index >= 0xAE) {
        sub_main_0011F074(0, 0, 0);
    }
    u32 i = index;  // needed for the match
    u32 j = i;  // needed for the match
    const Unk_Entry40 *entry = &data_005837DC[j];
    out->m_00 = entry->m_11.m_00;
    out->m_04 = entry->m_11.m_04;
    out->m_08 = entry->m_11.m_08;
    out->m_0c = entry->m_11.m_0c;
    return 1;
}
