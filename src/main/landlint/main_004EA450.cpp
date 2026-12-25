//! 0x004EA450 sub_main_004EA450
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" s32 sub_main_004EA450(Unk_IdLists *arg0, s32 arg1, s32 id) {
    if (id == 0) {
        return -1;
    }
    u32 count;
    Unk_IdEntry *entries = sub_main_004EA3C4(arg0, arg1, &count);
    if (entries == 0) {
        sub_00126174(0, 0, 0);
    }
    for (u32 i = 0; i < count; i++) {
        if (entries[i].m_id == id) {
            return i;
        }
    }
    return -1;
}
