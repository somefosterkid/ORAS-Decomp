//! 0x004C6EF8 sub_main_004C6EF8
#include "types.h"
#include "main/Unk_Table3C.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" Unk_Table3C_Rec *sub_main_004C6EF8(Unk_Table3C *self, u32 index) {
    if (self->m_data->m_count <= index) {
        sub_00126174(0, 0, 0);
    }
    return &self->m_data->m_recs[index];
}
