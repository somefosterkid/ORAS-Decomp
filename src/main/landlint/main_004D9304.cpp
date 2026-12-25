//! 0x004D9304 sub_main_004D9304
#include "types.h"
#include "main/sub_main_0019C2E0.h"
#include "main/sub_main_003CD5B0.h"
#include "main/sub_main_003CD6E0.h"

extern "C" s32 sub_main_004D9304(Unk_004D9304_Table *table, PositionRequest *pos) {
    s32 count;
    Unk_004D9304_Entry *entry;
    entry = table->m_14;
    count = 0;
    {  // needed for the match
        s32 val = table->m_6;
        if (!(val <= 0)) {
            for (;;) {
                if (entry->m_6 == 0) {
                    if (sub_main_0019C2E0(pos) == 0) {
                        if (sub_main_003CD5B0(entry, pos) != 0) return count;
                    }
                } else {
                    if (sub_main_0019C2E0(pos) == 1) {
                        if (sub_main_003CD6E0(entry, pos) != 0) return count;
                    }
                }
                count += 1;
                entry++;
                if (table->m_6 > count) continue;
                break;
            }
        }
    }
    return 0xFFFF;
}
