//! 0x0036E1B4 sub_main_0036E1B4
#include "types.h"
#include "proto/sub_main_0012F9EC.h"
#include "main/sub_main_0036EEFC.h"

extern "C" s32 sub_main_0036E1B4(Unk_main_0012F9EC *table, u32 key) {
    Unk_main_0012F9EC_Entry *entry = sub_main_0012F9EC(table, key);
    if (entry == 0) {
        return 1;
    }
    return sub_main_0036EEFC(entry->m_4);
}
