//! 0x00346A44 sub_main_00346A44
#include "types.h"
#include "main/Unk_main_struct_00346554.h"
#include "main/sub_main_003B7488.h"
#include "main/sub_main_003B7150.h"
#include "main/sub_main_00453314.h"

extern "C" Unk_StrBuf_00139A34 *sub_main_00346A44(Unk_main_struct_00346554 *self, s32 index) {
    s32 mode;
    u32 id;
    Unk_main_Entry_00346554 *entry;
    entry = &self->m_0[index];
    Unk_main_Entry_00346554 *held = entry;  // needed for the match
    mode = self->m_1e4;
    id = held->m_4;
    if (mode == 4) {
        sub_00139A34(self->m_200, id, self->m_1f0);
        return self->m_1f0;
    }
    if (mode == 2) {
        sub_00139A34(self->m_1f8, (u16) id, self->m_1f0);
        return self->m_1f0;
    }
    if (sub_main_003B7488((u16) id) != 0) {
        sub_00139A34(self->m_1f8, sub_main_003B7150((u16) held->m_4), self->m_1f0);
    } else {
        sub_main_00453314(self->m_1ec, held->m_4, self->m_1f0);
    }
    return self->m_1f0;
}
