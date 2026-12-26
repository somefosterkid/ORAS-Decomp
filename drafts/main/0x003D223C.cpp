//! 0x003D223C sub_main_003D223C
#include "types.h"
#include "Unk_main_003D223C.h"
extern "C" void sub_00126174(s32, s32, s32);
extern "C" f32 sub_main_003D4184(f32 x);
extern "C" void sub_main_003D223C(const Unk_main_003D223C_Src *src, Unk_main_003D223C_Out *out) {
    if (src == 0) {
        sub_00126174(0, 0, 0);
    }
    if (out == 0) {
        sub_00126174(0, 0, 0);
    }
    if (src->m_08 != 1) {
        sub_00126174(0, 0, 0);
    }
    const Unk_main_003D223C_Entry *e = &src->m_0C;
    const Unk_main_003D223C_Entry *e_s = e;
    const Unk_main_003D223C_Entry *e_s_s = e_s;
    out->m_00 = e->m_00;
    out->m_04 = 9;
    f32 x0 = e->m_04 * 18.0f;
    f32 x1 = (e->m_08 / 2) * 18.0f;
    f32 x = x0 + x1;
    out->m_08 = x;
    f32 y0 = e_s->m_06 * 18.0f;
    f32 y1 = (e_s->m_0A / 2) * 18.0f;
    f32 y = y0 + y1;
    out->m_0C = y;
    if (e_s->m_08 / 2 * 2 == e_s->m_08) {
        if (e_s->m_08 >= 0) {
            x -= 9.0f;
        } else {
            x += 9.0f;
        }
        out->m_08 = x;
    }
    if (e_s->m_0A / 2 * 2 == e_s_s->m_0A) {
        if (e_s_s->m_0A >= 0) {
            y -= 9.0f;
        } else {
            y += 9.0f;
        }
        out->m_0C = y;
    }
    out->m_08 = sub_main_003D4184(x);
    out->m_0C = sub_main_003D4184(out->m_0C);
}
