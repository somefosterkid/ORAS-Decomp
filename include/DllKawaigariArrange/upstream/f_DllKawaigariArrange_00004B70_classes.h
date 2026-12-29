#ifndef INCLUDE_DLLKAWAIGARIARRANGE_UPSTREAM_F_DLLKAWAIGARIARRANGE_00004B70_CLASSES_H
#define INCLUDE_DLLKAWAIGARIARRANGE_UPSTREAM_F_DLLKAWAIGARIARRANGE_00004B70_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllKawaigariArrange_00004B70.cpp; names are guesses
#include "types.h"

struct Unk_Cell_f_DllKawaigariArrange_00004B70 { u32 icon; u32 frame; };

struct Unk_ArrangeView {
    u32 unk_0;
    void* m_window;
    u8 pad_8[0xc];
    void* m_pages[3];
    u32 m_scroll[3];
    const s32* m_current;
    u8 pad_30[0x14];
    u8 m_items[14][15];
    u8 m_counts[14];
};


#endif
