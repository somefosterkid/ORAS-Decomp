//! DllField:0x0006DB98 sub_DllField_0006DB98
#include "types.h"
#include "DllField/Unk_DllField_DimPanes.h"

extern "C" void sub_DllField_000008A0(u32 buttons, s32 id, bool on);
extern "C" void sub_DllField_00003A00(u32 buttons, s32 id, bool on);
extern "C" Unk_DllField_DimPane *sub_DllField_00003C28(u32 layout, u32 pane);
extern u32 data_DllField_000FA530[];

//! DllField:0x0006DB98 sub_DllField_0006DB98
extern "C" void sub_DllField_0006DB98(Unk_DllField_DimPanesOwner *o, s8 dim, s32 skip)
{
    s32 skip_c85;
    u32 dim_c71 = dim;
    
    skip_c85 = skip;
    
    for (s32 i = 0; i < 12; i++) {
        if (i == skip_c85 || o->m_dim[i] == dim_c71)
            continue;
        o->m_dim[i] = dim_c71;
        
        
        u32 a_24 = o->m_layout;
        Unk_DllField_DimPane *p = sub_DllField_00003C28(a_24, ((data_DllField_000FA530[i + 6])));
        nw::lyt::ColorRgba c = p->m_color;
        if (dim_c71) {
            c.r >>= 1;
            c.g >>= 1;
            c.b >>= 1;
        } else {
            c.r <<= 1;
            c.g <<= 1;
            c.b <<= 1;
        }
        p->m_color = c;
        u32* p_buttons56 = &o->m_buttons;
        if (dim_c71)
            sub_DllField_000008A0((*p_buttons56), 6 + i, true);
        else
            sub_DllField_00003A00((*p_buttons56), i + 6, true);
    }
}
