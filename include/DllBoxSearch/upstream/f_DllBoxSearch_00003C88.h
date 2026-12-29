#ifndef INCLUDE_DLLBOXSEARCH_UPSTREAM_F_DLLBOXSEARCH_00003C88_H
#define INCLUDE_DLLBOXSEARCH_UPSTREAM_F_DLLBOXSEARCH_00003C88_H

// from lovinitvernon/oras-decomp (CC0), src/DllBoxSearch/unsorted/f_DllBoxSearch_00003C88.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBoxSearch_00003C88__DllBoxSearch_0x00003C88.cpp
#include "types.h"

// All type and field names in this file are guesses.
struct Unk_DllBoxSearch_SearchList {
    u8 pad_0[0x14];
    void* m_list;
};

struct Unk_DllBoxSearch_SearchPane {
    u32 unk_0;
    void* m_layout;
    u32 unk_8;
    void* m_text;
};

struct Unk_DllBoxSearch_SearchScroll {
    Unk_DllBoxSearch_SearchPane* m_pane;
    Unk_DllBoxSearch_SearchList* m_owner;
    u8 pad_8[0x1C];
    f32 m_line;
    u8 m_row;
    u8 pad_29;
    u8 m_frame;
    s8 m_way;
};

struct Unk_DllBoxSearch_SearchInput {
    u32 unk_0;
    void* m_layout;
    u32 unk_8;
    void* m_keys;
    u32 unk_10;
    void* m_list;
    u8 pad_18[0x10];
    Unk_DllBoxSearch_SearchScroll* m_scroll;
};

#endif
