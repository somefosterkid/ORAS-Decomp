#include "Unk_PssTimedAction.h"

//! 0x0043E02C sub_0043E02C
void sub_0043E02C(Unk_PssIconSelect* a0, const u8* a1) {
    Unk_PssIconFlags* f = &a0->m_8;
    f->m_flags = (f->m_flags & ~0x20000000u) | ((u32)sub_00200D54() << 29);
    f->m_flags = (f->m_flags & ~0x80000000u) | ((u32)sub_00200CA8() << 31);
    f->m_flags = (f->m_flags & ~0x40000000u) | ((u32)sub_00200D54() << 30);
    if (sub_00200DC4() == 0 && sub_004EAAF0(a1) == 0) {
        f->m_flags &= ~0x10000000u;
    } else {
        f->m_flags |= 0x10000000u;
    }
}
