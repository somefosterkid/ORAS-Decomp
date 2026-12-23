//@flags: fpreg
//! DllNuts:0x00003CC4 sub_DllNuts_00003CC4
#include "types.h"
#include "DllNuts/NutsText.h"
#include "DllNuts/NutsNumber.h"
#include "DllNuts/DigitSlot.h"
static const DigitSlot s_slot[4] = { {103, 14}, {105, 13}, {107, 12}, {111, 11} };
static const u32 s_col[4][4] = { {128, 129, 129, 129}, {126, 125, 129, 129}, {123, 122, 121, 129}, {119, 118, 117, 116} };
#include "DllNuts/DigitBuf.h"
extern "C" void sub_DllNuts_000004E8(NutsText *t, u32 a, u32 b, DigitBuf *d);
extern "C" void sub_DllNuts_000004F0(NutsText *t, u32 a, u32 b, DigitBuf *d);
extern "C" void sub_DllNuts_000001E8(NutsText *t, u32 a, u32 b, u32 c, u32 d);
extern "C" void sub_DllNuts_000004F8(NutsText *t, u32 a, u32 b, u32 c);
extern "C" void sub_DllNuts_00000500(NutsText *t, u32 a, u32 b, u32 c);
extern "C" void sub_DllNuts_00003CC4(NutsNumber *p) {
    NutsNumber *p_c = p;
    s32 digit[4];
    s32 v = p_c->m_2c;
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
        sub_DllNuts_000004E8(&p_c->m_text, p_c->m_10, s_col[n - 1][i], &buf);
        sub_DllNuts_000004F0(&p_c->m_text, p_c->m_10, s_slot[i].m_x, &buf);
    }
    for (u8 i = 0; i < 4; i++) {
        const DigitSlot *s = &s_slot[i];
        sub_DllNuts_000001E8(&p_c->m_text, p_c->m_10, s->m_y, 0, 1);
        sub_DllNuts_000004F8(&p_c->m_text, p_c->m_10, s->m_y, 0);
        sub_DllNuts_00000500(&p_c->m_text, p_c->m_10, s->m_y, digit[i]);
    }
}
