//! 0x004A764C sub_main_004A764C
#include "types.h"
#include "main/Unk_IdEntryList_001EB1F4.h"
extern "C" u16 *sub_main_0045E2C4(void *a, u32 b);
extern "C" u32 sub_main_004A764C(Unk_IdEntryList_001EB1F4 *list, const u16 *id) {
    for (s32 i = 0; i < 0x20; i++) {
        if (list->Entry(i).m_id == *id) {
            return (*sub_main_0045E2C4(list->m_08, i) & 0x8000) >> 15;
        }
    }
    sub_00126174(0, 0, 0);
    return 0;
}
