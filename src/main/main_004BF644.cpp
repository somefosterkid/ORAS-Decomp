//@flags: O2
//! 0x004BF644 sub_main_004BF644
#include "types.h"
#include "main/Unk_004B9A84.h"

extern "C" s32 sub_main_004BF644(Unk_004BF644 *self) {
    Unk_004BF644_Ref *ref;

    const u16 kKind = 0x4002;
    if (self->m_14[0].m_typeId == kKind) {
        ref = &self->m_14[0];
    } else if (self->m_14[1].m_typeId == 0x4002) {
        ref = &self->m_14[1];
    } else if (self->m_14[2].m_typeId == 0x4002) {
        ref = &self->m_14[2];
    } else {
        ref = 0;
    }
    return ref->m_offset;
}
