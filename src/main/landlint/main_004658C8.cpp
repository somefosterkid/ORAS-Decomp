//! 0x004658C8 sub_main_004658C8
#include "types.h"
#include "main/Unk_sub_main_004658C8.h"
#include "main/sub_main_004D2B98.h"
extern "C" void sub_main_004658C8(Unk_sub_main_004658C8_Record *records, s32 i, s32 j, void *src, s32 keep) {
    Unk_sub_main_004658C8_Slot *slot = &records[i].m_8[j];
    sub_main_004D2B98(src, slot->m_8);
    slot->m_0 = 1;
    if (keep == 0) {
        slot->m_4 = 0;
    }
}
