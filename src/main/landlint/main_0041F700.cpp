//! 0x0041F700 sub_main_0041F700
#include "Unk_RemapOwner_0041F700.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_00354F50.h"
extern "C" s32 sub_main_0041F700(Unk_RemapOwner *self, u16 id) {
    if (self->m_0 != 0) {
    if (self->m_4 != 0 && self->m_4[id].m_0 == 0xFFFF && self->m_4[id].m_2 != 0xFFFF) {
        id = self->m_4[id].m_2;
    }
    return sub_main_00354F50(self->m_c, id);
    }
    sub_00126174(0, 0, 0);
    return 1;
}
