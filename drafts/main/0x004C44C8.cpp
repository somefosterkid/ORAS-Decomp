//@flags: fpreg
//! 0x004C44C8 sub_main_004C44C8
#include "types.h"
#include "Unk_FontGlyph.h"

static inline const Unk_FontCharWidths& Unk_GetWidths(const Unk_FontInfo* info, u32 index) {
    for (const Unk_FontWidthBlock* b = info->m_c; b != 0; b = b->m_4) {
        if (b->m_0 <= index && index <= b->m_2) {
            return b->m_8[index - b->m_0];
        }
    }
    return info->m_4;
}

//! 0x004C44C8 sub_main_004C44C8
extern "C" void sub_main_004C44C8(Unk_FontResource* res, Unk_FontGlyph* g, u32 index) {
    u32 h1 = index;
    Unk_FontTextureGlyph* t = res->m_8->m_8;
    s32 h7 = t->m_c * t->m_e;
    u32 sheet = index / (u32)(h7);
    g->m_0 = t->m_14 + t->m_4 * sheet;
    u32 h2 = index;
    {
        Unk_FontInfo* *g_8 = &res->m_8;
        u32 a_97 = h1;
        Unk_FontGlyph* h5 = g;
        h5->m_4 = Unk_GetWidths((*g_8), a_97);
        Unk_FontSheetTex* tex = res->m_c;
        if (tex != 0) {
            tex += sheet;
        }
        h5->m_14 = tex;
        s32 h3 = t->m_e;
        u32 h0 = (u32)(((u32) (t->m_c)) * h3);
        u32 n = h2 % h0;
        u32 h8 = n;
        s32 h9 = t->m_c;
        u32 row = h8 / ((u32) (h9));
        u32 col = h8 % ((u32) (t->m_c));
        h2 = t->m_1;
        u32 cw = t->m_0;
        h5->m_7 = h2;
        h5->m_10 = t->m_a;
        s32 h4 = (u8)h2 + 1;
        h2 = (h4) * row + 1;
        h5->m_8 = t->m_10;
        h5->m_a = t->m_12;
        h5->m_c = (cw + 1) * col + 1;
        Unk_FontGlyph* h6 = h5;
        h6->m_e = h2;
        h5->m_13 = t->m_2;
    }
}
