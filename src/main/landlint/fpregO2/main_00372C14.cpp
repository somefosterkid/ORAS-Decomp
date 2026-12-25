//@flags: fpregO2
//! 0x00372C14 sub_main_00372C14
#include "types.h"
#include "main/Unk_PostEffectBlurDesc.h"
extern "C" void sub_main_00372C14(f32 p, Unk_PostEffectBlurDesc *d, u32 a, u32 b, u8 c, u32 e, u32 f, u32 g, const Unk_ColorF &color, u32 h, u32 i, u32 j, u32 k, const Unk_BlurTap *l, u32 m, u32 n, u32 o) {
    d->m_00 = a;
    d->m_04 = b;
    d->m_08 = c;
    d->m_0c = e;
    d->m_10 = f;
    d->m_14 = g;
    d->m_color = color;
    d->m_28 = p;
    d->m_2c = h;
    d->m_30 = i;
    d->m_34 = j;
    d->m_38 = k;
    d->m_taps = l;
    d->m_40 = m;
    d->m_44 = n;
    d->m_48 = o;
}
