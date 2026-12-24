//@flags: fpreg
//! DllHeading:0x00003E7C sub_DllHeading_00003E7C
#include "types.h"
#include "DllHeading/HeadingNumber.h"
#include "DllNuts/DigitSlot.h"
#include "DllNuts/DigitBuf.h"
static const DigitSlot s_slot[4] = { {116, 0}, {114, 1}, {27, 2}, {136, 3} };
static const u32 s_col[4][4] = { {151, 152, 152, 152}, {149, 148, 152, 152}, {146, 145, 144, 152}, {142, 141, 140, 139} };
extern "C" void sub_DllHeading_00000228(NutsText *t, u32 a, u32 b, DigitBuf *d);
extern "C" void sub_DllHeading_00000520(NutsText *t, u32 a, u32 b, DigitBuf *d);
extern "C" void sub_DllHeading_000001D8(NutsText *t, u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllHeading_00000528(NutsText *t, u32 a, u32 b, u32 c);
extern "C" void sub_DllHeading_00000298(NutsText *t, u32 a, u32 b, u32 c);
extern "C" void sub_DllHeading_00003E7C(HeadingNumber *p) {
    HeadingNumber *p_c = p;
    s32 digit[4];
    s32 v = p_c->m_20;
    u8 n = 1;
    s32 t = v;
    while ((t /= 10) != 0) n++;
    for (u8 i = 0; i < 4; i++) {
        if (v == 0) {
            digit[i] = 0;
        } else {
            digit[i] = v % 10;
            v /= 10;
        }
        DigitBuf buf;
        sub_DllHeading_00000228(&p_c->m_text, p_c->m_10, s_col[n - 1][i], &buf);
        sub_DllHeading_00000520(&p_c->m_text, p_c->m_10, s_slot[i].m_x, &buf);
    }
    for (u8 i = 0; i < 4; i++) {
        const DigitSlot *s = &s_slot[i];
        sub_DllHeading_000001D8(&p_c->m_text, p_c->m_10, s->m_y, 1, 1);
        sub_DllHeading_00000528(&p_c->m_text, p_c->m_10, s->m_y, 0);
        sub_DllHeading_00000298(&p_c->m_text, p_c->m_10, s->m_y, digit[i]);
    }
}
