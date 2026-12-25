//! 0x004EA314 sub_main_004EA314
#include "types.h"
#include "proto/sub_main_004EA32C.h"

extern "C" u16 sub_main_004EA314(Unk_IdLists *idLists, s32 value) {
    u32 count;
    Unk_IdEntry *entry = sub_main_004EA32C(idLists, value, &count);
    if (entry == 0) {
        return 0;
    }
    return entry->m_2;
}
