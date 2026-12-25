//! 0x004CDA60 sub_main_004CDA60
#include "types.h"
#include "main/Unk_main_004CD914.h"
extern "C" u32 sub_main_004CDA60(const Unk_main_004CDA60 *self, s32 index) {
    return (u32)(self->m_6c[index].m_f0 << 0xC) >> 0x1C;
}
