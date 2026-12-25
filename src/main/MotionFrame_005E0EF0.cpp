#include "types.h"
#include "Unk_main_vtable_005DED90.h"
#include "Unk_main_vtable_005E0EF0.h"

// The frame the motion stands at, 0 without a motion.
//! 0x00477E6C sub_main_00477E6C
extern "C" f32 sub_main_00477E6C(Unk_main_vtable_005E0EF0 *self)
{
    if (!self->m_341) {
        return 0.0f;
    }
    const Unk_main_vtable_005DED90_4 &info = self->m_20->m_4;
    return info.m_10;
}

// The last frame of the motion, 0 without a motion.
//! 0x004708F8 sub_main_004708F8
extern "C" f32 sub_main_004708F8(Unk_main_vtable_005E0EF0 *self)
{
    if (!self->m_341) {
        return 0.0f;
    }
    const Unk_main_vtable_005DED90_4 &info = self->m_20->m_4;
    return info.m_18;
}
