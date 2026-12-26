//! 0x004CD688 sub_main_004CD688
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_ColorTable_004CD688.h"
extern "C" void sub_main_00371AB4(Vec4 *, const Unk_main_Color4_00371AB4 &);
extern "C" void sub_main_004CD688(const Unk_main_ColorTable_004CD688 *o, u32 i, u32 j, Vec4 *out) {
    Unk_main_Color4_00371AB4 c = o->m_68[i][j];
    Vec4 r;
    sub_main_00371AB4(&r, c);
    *out = r;
}
