//! 0x00366E94 sub_main_00366E94
#include "types.h"
#include "main/Unk_Table3C.h"
#include "main/Unk_main_004A6F7C.h"
#include "main/Unk_00407034.h"
extern "C" s32 sub_main_00366E94(Unk_Table3C *self, s32 value) {
    s32 found = 0;
    s32 n = self->m_data->m_count;
    for (s32 i = 0; i < n; i++) {
        if (self->m_data->m_recs[i].m_4 == value) {
            Unk_Table3C_Rec *e = &self->m_data->m_recs[i];  // needed for the match
            if (e != 0) {
                s32 a = e->m_14;
                if (a != 0 && sub_main_0012FE90(self->m_flags, (u16)a) == 0) {
                    found = 0;
                } else {
                    found = 1;
                }
            }
            break;
        }
    }
    return found;
}
