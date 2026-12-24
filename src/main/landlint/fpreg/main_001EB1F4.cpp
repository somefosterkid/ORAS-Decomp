//@flags: fpreg
//! 0x001EB1F4 sub_main_001EB1F4
#include "main/Unk_IdEntryList_001EB1F4.h"
#include "main/sub_main_0014EA9C.h"
extern "C" u16 *sub_main_0045E2C4(void *a, u32 b);
extern "C" void sub_main_001EB1F4(Unk_IdEntryList_001EB1F4 *list, const u16 *id, s32 value) {
    for (int i = 0; i < 0x20; i++) {
        const u16 *entry = &list->Entry(i).m_id;
        if (*entry == *id) {
            u16 *flags = sub_main_0045E2C4(list->m_08, i);
            *flags = (*flags & ~0x8000) | (value << 0xF);
            return;
        }
    }
    sub_main_0014EA9C(0, 0, 0);
}
