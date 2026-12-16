//@flags: fpreg
#include "Unk_main_vtable_005E0178.h"

extern void sub_0043F074(u32, u32, u32);
extern void sub_0014EA9C(u32, u32, u32);
extern void sub_003016E0(void *, u32);
extern "C" void sub_00300C70(u32, const char *, const char *, u32, u32);

//! 0x00435FD0 Unk_main_vtable_005E0178::vf0
void Unk_main_vtable_005E0178::vf0(const Unk_main_ByteRange *src) {
    if ((u32)(src->m_end - src->m_begin) > 0x1a)
        sub_0043F074(0, 0, 0);
    u32 i = 0;
    sub_003016E0(m_c, 0x1a);
    m_8 = src->m_end - src->m_begin;
    if (m_8 <= 0x1a) {
        while ((s32)i < m_8) {
            u32 j = i;
            if ((u32)(src->m_end - src->m_begin) <= j)
                sub_00300C70(9, "", "", j, src->m_end - src->m_begin);
            m_c[i++] = src->m_begin[j];
        }
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
