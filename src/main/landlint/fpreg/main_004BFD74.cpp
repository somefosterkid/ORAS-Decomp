//@flags: fpreg
//! 0x004BFD74 sub_main_004BFD74
#include "types.h"
#include "main/Unk_main_OffsetList_004BFD74.h"
#include "Unk_ResDic004CE69C.h"

extern "C" s32 sub_main_00177E80(const char *, u8 *, s32);

extern "C" s32 sub_main_004BFD74(Unk_main_OffsetList_004BFD74 *list, const char *key, s32 *out) {
    s32 len = sub_main_002FF220(key);
    for (s32 i = 0; i < list->m_count; i++) {
        const Unk_main_OffsetList_004BFD74::Item *const item = list->At(i);
        if (sub_main_00177E80(key, (u8 *)item->m_name, len) == 0) {
            *out = item->m_value;
            return 1;
        }
    }
    return 0;
}
