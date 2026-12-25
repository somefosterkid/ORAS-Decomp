//@flags: fpreg
//! 0x0056DC14 sub_main_0056DC14
#include "types.h"
#include "main/Unk_main_0056DC14.h"
#include "main/sub_main_004BC03C.h"

extern "C" void sub_main_0056DC14(const Unk_main_0056DC14_Anim *anim, Unk_main_0056DC14_Result *out, f32 time) {
    f32 sx;
    f32 sy;
    f32 sz;
    u32 flags;
    u32 bits;

    bits = anim->m_8;
    if (bits & 0x70000) {
        flags = out->m_0;
    } else {
        if (anim->m_8 & 0x40) {
            sx = anim->m_c[0].value;
        } else {
            sx = sub_main_004BC03C(anim->m_c[0].anim, time);
        }
        out->m_4 = sx;
        if (anim->m_8 & 0x80) {
            sy = anim->m_c[1].value;
        } else {
            sy = sub_main_004BC03C(anim->m_c[1].anim, time);
        }
        out->m_8 = sy;
        if (anim->m_8 & 0x100) {
            sz = anim->m_c[2].value;
        } else {
            sz = sub_main_004BC03C(anim->m_c[2].anim, time);
        }
        out->m_c = sz;
        flags = out->m_0 & ~0x02800000;
        out->m_0 = flags;
    }
    out->m_0 = flags & ~0x0C000000;
    bits = anim->m_8;
    if (!(bits & 0x380000)) {
        f32 x = (bits & 0x200) ? anim->m_18[0].value : sub_main_004BC03C(anim->m_18[0].anim, time);
        f32 y = (anim->m_8 & 0x400) ? anim->m_18[1].value : sub_main_004BC03C(anim->m_18[1].anim, time);
        f32 z = (anim->m_8 & 0x800) ? anim->m_18[2].value : sub_main_004BC03C(anim->m_18[2].anim, time);
        sub_main_002DB798(&out->m_10, 0, x * 40.743664f, y * 40.743664f, z * 40.743664f);
    }
    bits = anim->m_8;
    if (!(bits & 0x01C00000)) {
        if (anim->m_8 & 0x2000) {
            sx = anim->m_24[0].value;
        } else {
            sx = sub_main_004BC03C(anim->m_24[0].anim, time);
        }
        out->m_10.matrix[0][3] = sx;
        if (anim->m_8 & 0x4000) {
            sy = anim->m_24[1].value;
        } else {
            sy = sub_main_004BC03C(anim->m_24[1].anim, time);
        }
        out->m_10.matrix[1][3] = sy;
        if (anim->m_8 & 0x8000) {
            sz = anim->m_24[2].value;
        } else {
            sz = sub_main_004BC03C(anim->m_24[2].anim, time);
        }
        out->m_10.matrix[2][3] = sz;
    }
}
