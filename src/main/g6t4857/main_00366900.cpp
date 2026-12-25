//@flags: fpreg
//! 0x00366900 sub_main_00366900
#include "types.h"
#include "main/Unk_Table3C.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" Unk_Table3C_Text *sub_main_00366900(Unk_Table3C *self, s32 value, s32 value2) {
    s32 hit = 0;
    for (s32 i = 0; i < (s32)self->m_data->m_count; i++) {
        if (self->m_data->m_recs[i].m_4 == value) {
            if (hit == value2) {
                if (i >= 0) {
                    if (self->m_data->m_count <= (u32)i) {
                        sub_00126174(0, 0, 0);
                    }
                    return &self->m_texts[i];
                }
                return 0;
            }
            hit++;
        }
    }
    return 0;
}
