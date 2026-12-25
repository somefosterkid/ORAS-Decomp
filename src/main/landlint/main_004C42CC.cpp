#include "types.h"
#include "Unk_FontGlyph.h"
extern "C" u16 sub_main_004C4344(Unk_FontResource *, u16);
static __forceinline const Unk_FontCharWidths &Unk_GetWidths(const Unk_FontInfo *info, u16 index) {
    for (const Unk_FontWidthBlock *b = info->m_c; b != 0; b = b->m_4) {
        if (b->m_0 <= index && index <= b->m_2) {
            return b->m_8[index - b->m_0];
        }
    }
    return info->m_4;
}
static __forceinline u16 Unk_GlyphIndex(const Unk_FontResource *font, u16 code) {
    u16 index = sub_main_004C4344(const_cast<Unk_FontResource *>(font), code);
    if (index == 0xFFFF) {
        index = font->m_8->m_2;
    }
    return index;
}
//! 0x004C42CC sub_main_004C42CC
extern "C" Unk_FontCharWidths sub_main_004C42CC(Unk_FontResource *font, u16 code) {
    u16 index = Unk_GlyphIndex(font, code);
    return Unk_GetWidths(font->m_8, index);
}
