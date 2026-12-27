//@flags: fpregO2
//! 0x00396130 sub_main_00396130
#include "types.h"
#include "main/Unk_main_texdesc_00396130.h"

extern "C" void sub_main_00396130(Unk_main_texholder_00396130 *self, s32 unused, Unk_main_vtable_005DD974 *heap,                                   const Unk_main_texdesc_00396130 *src) {
    Unk_main_vtable_005DD974 * h4 = heap;
    Unk_main_vtable_005DD974 * h0 = heap;
    const Unk_main_texdesc_00396130 *p;
    Unk_main_tex_00396130 *tex;
    s32 kept = 0;
    if (self->m_20 != 0) {
        return;
    }
    p = src;
    Unk_main_texdesc_00396130 desc;
    if (p != 0) {
        sub_00145334(&desc, p, sizeof(desc));
    }
    switch (desc.m_0) {
    case 0:
        Unk_main_vtable_005DD974 * h7 = h0;
        {
            Unk_main_desc0_00396130 d;
            d.m_0 = desc.m_size.m_0;
            d.m_4 = desc.m_size.m_4;
            d.m_8 = (s16)desc.m_38;
            s16 h5 = (u16)((u32) (desc.m_size.m_8));
            d.m_C = (s8)h5 | desc.m_size.m_C;
            d.m_10 = desc.m_14;
            d.m_14 = desc.m_3C;
            d.m_18 = desc.m_30 != 0;
            d.m_19 = desc.m_34 != 0;
            tex = sub_main_00166004(&d, h7);
            s32 h3 = kept;
            sub_main_00165F5C(&tex, heap, h3);
            self->m_20 = tex;
            self->m_24 = 1;
            break;
        }
    case 1:
        self->m_20 = sub_main_00395FF8(self, h4, &desc);
        self->m_24 = 1;
        break;
    case 2:
        Unk_main_vtable_005DD974 * h6 = heap;
        {
            tex = 0;
            Unk_main_desc2_00396130 d;
            s32 h2 = desc.m_size.m_C;
            d.m_0 = desc.m_size.m_0;
            d.m_4 = desc.m_size.m_4;
            d.m_8 = desc.m_size.m_8 | h2;
            d.m_C = desc.m_14;
            d.m_10 = desc.m_30 != 0;
            d.m_11 = desc.m_40 != 0;
            d.m_14 = desc.m_44;
            d.m_18 = desc.m_34 != 0;
            tex = sub_main_00166284(&d, h6);
            s32 h8 = 0;
            sub_main_00165F5C(&tex, heap, h8);
            self->m_20 = tex;
            self->m_24 = 1;
            break;
        }
    }
}
