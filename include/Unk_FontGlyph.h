#ifndef INCLUDE_UNK_FONT_GLYPH_H
#define INCLUDE_UNK_FONT_GLYPH_H

#include "types.h"

// Binary font blocks (bcfnt style) and the glyph record filled from them.
// Offsets are the game's; names follow the public CFNT layout.

struct Unk_FontCharWidths {
    s8 m_0;     // left bearing
    u8 m_1;     // glyph width
    s8 m_2;     // advance
};

struct Unk_FontWidthBlock {
    u16 m_0;    // first glyph index
    u16 m_2;    // last glyph index
    Unk_FontWidthBlock* m_4;
    Unk_FontCharWidths m_8[1];
};

struct Unk_FontTextureGlyph {
    u8 m_0;     // cell width
    u8 m_1;     // cell height
    u8 m_2;     // baseline
    u8 m_3;     // max char width
    u32 m_4;    // sheet size
    u16 m_8;    // sheet count
    u16 m_a;    // sheet format
    u16 m_c;    // cells per row
    u16 m_e;    // lines per sheet
    u16 m_10;   // sheet width
    u16 m_12;   // sheet height
    u8* m_14;   // sheet images
};

struct Unk_FontInfo {
    u16 m_0;
    u16 m_2;    // glyph used for characters the font lacks
    Unk_FontCharWidths m_4;   // default widths
    u8 m_7;
    Unk_FontTextureGlyph* m_8;
    Unk_FontWidthBlock* m_c;
};

struct Unk_FontSheetTex {
    u32 m_0;    // GL texture object
    u8 m_4[0x10];
};

struct Unk_FontResource {
    u32 m_0;
    u32 m_4;
    Unk_FontInfo* m_8;
    Unk_FontSheetTex* m_c;  // one per sheet
};

struct Unk_FontGlyph {
    u8* m_0;    // sheet image
    Unk_FontCharWidths m_4;
    u8 m_7;     // cell height
    u16 m_8;    // sheet width
    u16 m_a;    // sheet height
    u16 m_c;    // cell x
    u16 m_e;    // cell y
    u16 m_10;   // sheet format
    u8 m_12;
    s8 m_13;    // baseline
    Unk_FontSheetTex* m_14;
};

#endif
