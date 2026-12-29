//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllWazaOboe/unsorted/f_DllWazaOboe_00004610.cpp
// file: src/main/unsorted/f_DllWazaOboe_00004610__DllWazaOboe_0x00004610.cpp
// The same shape as DllWazaOboe:0x0000141C with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "DllWazaOboe/upstream/f_DllWazaOboe_00004610_classes.h"

//! DllWazaOboe:0x00004610 f_DllWazaOboe_00004610
extern const Unk_ListItem data_DllWazaOboe_000071B4[];
extern const Unk_ListHead data_DllWazaOboe_000071A4;
extern "C" void f_DllWazaOboe_00000358(void*, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
extern "C" void f_DllWazaOboe_00000360(void*, u32, u32);
extern "C" void f_DllWazaOboe_00000368(void*, u32);
static void DrawAll(Unk_ListView_f_DllWazaOboe_00004610* view, u32 none) {
    for (u32 i = none; i < view->m_count; i++) {
        u32 frame = view->unk_4;
        const Unk_ListItem& item = data_DllWazaOboe_000071B4[i];  // needed for the match
        f_DllWazaOboe_00000358(view->unk_48, frame, i, view->unk_24, item.m_text,
                               item.m_x, item.m_w, item.m_y, item.m_font, item.m_size, none);
        f_DllWazaOboe_00000360(view->unk_48, i, item.m_color);
    }
    u32 frame = view->unk_4;
    const Unk_ListHead& head = data_DllWazaOboe_000071A4;  // needed for the match
    u32 size = head.m_size;
    u32 font = head.m_font;
    u32 y = head.m_y;
    f_DllWazaOboe_00000358(view->unk_4C, frame, none, view->unk_28, head.m_text,
                           head.m_x, head.m_w, y, font, size, none);
    f_DllWazaOboe_00000368(view->unk_4C, none);
    f_DllWazaOboe_00000360(view->unk_4C, none, head.m_color);
}

extern "C" void f_DllWazaOboe_00004610(Unk_ListView_f_DllWazaOboe_00004610* view) {
    DrawAll(view, 0);
}

