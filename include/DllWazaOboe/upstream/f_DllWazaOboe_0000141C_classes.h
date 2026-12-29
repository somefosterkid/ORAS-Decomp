#ifndef INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_0000141C_CLASSES_H
#define INCLUDE_DLLWAZAOBOE_UPSTREAM_F_DLLWAZAOBOE_0000141C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllWazaOboe_0000141C.cpp; names are guesses
#include "types.h"

struct Unk_ListItem { u32 unk_0; u32 m_text; u8 pad_8[0x1D]; u8 m_x; u8 m_y; u8 m_w; u8 m_h; u8 m_font; u8 m_size; u8 pad_2B; u32 m_color; };

struct Unk_ListHead { u32 m_text; u8 m_x; u8 m_w; u8 m_y; u8 m_font; u8 m_size; u8 pad_9[3]; u32 m_color; };

struct Unk_ListView_f_DllWazaOboe_0000141C {
    u32 unk_0; u32 unk_4; u8 pad_8[0x1C]; u32 unk_24; u32 unk_28; u8 pad_2C[0x1C]; void* unk_48; void* unk_4C;
    u8 pad_50[0x2C]; u32 m_count;
};


#endif
