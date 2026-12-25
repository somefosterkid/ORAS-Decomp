//! 0x004C8AD4 sub_main_004C8AD4
#include "types.h"
#include "main/Unk_LytHandle.h"

extern "C" s8 sub_main_004C8AD4(Unk_LytHandle *self, u32 idx)
{
    Unk_main_struct_00111AF4_4 *work = self->m_4;
    if (idx < work->m_ac && work->m_a8[idx].m_0 != 0) {
        return static_cast<s8>(work->m_a8[idx].m_1);
    }
    return 0;
}
