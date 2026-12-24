//@flags: O2
//! 0x00367330 sub_main_00367330 //@flags: O2
#include "types.h"
#include "main/Unk_KindLists_00367330.h"

extern "C" s32 sub_main_00367330(Unk_KindLists_00367330 *self, s32 kind, u32 id)
{
    s32 count = 0;
    if (kind == 0) {
        const Unk_KindPair_00367330 *list = self->m_4;
        for (s32 i = 0; i < 0xac; i++) {
            if (list[i].m_id == id) count++;
        }
    } else {
        const u32 *list = self->m_c;
        for (s32 i = 0; i < 0x22; i++) {
            if (list[i] == id) count++;
        }
    }
    return count;
}
