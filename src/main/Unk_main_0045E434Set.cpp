//~ 0x0045E434 sub_main_0045E434
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
#include "main/Unk_main_0045E434.h"
#include "proto/sub_00126174.h"

extern "C" u32 sub_main_0045E434(Unk_main_0045E434 *self, u32 index, const LightVec3 *value) {
    if (index >= 8U) {
        sub_00126174(0, 0, 0);
    }
    self->m_64[index].m_x = value->m_x;
    self->m_64[index].m_y = value->m_y;
    return self->m_64[index].m_z = value->m_z;
}
