#ifndef INCLUDE_DLLBOXSEARCH_UPSTREAM_F_DLLBOXSEARCH_00003630_H
#define INCLUDE_DLLBOXSEARCH_UPSTREAM_F_DLLBOXSEARCH_00003630_H

// from lovinitvernon/oras-decomp (CC0), src/DllBoxSearch/unsorted/f_DllBoxSearch_00003630.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBoxSearch_00003630__DllBoxSearch_0x00003630.cpp
#include "types.h"
// The step of the box search that waits for a choice in the list. All names but the addresses are guesses.
class Unk_DllBoxSearch_SearchPage {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void Update();
    u8 pad_4[0x84];
    u32 m_answer;
};
struct Unk_DllBoxSearch_SearchPages { u8 pad_0[0x18]; Unk_DllBoxSearch_SearchPage* m_page; };
struct Unk_DllBoxSearch_SearchView { u32 unk_0; void* m_text; };
struct t_DllBoxSearch_00000320 { ~t_DllBoxSearch_00000320(); };
struct Unk_DllBoxSearch_SearchStep { u32 unk_0; u32 unk_4; };
struct Unk_DllBoxSearch_SearchRows { void* m_rows; u32 m_count; };
struct Unk_DllBoxSearch_SearchWork {
    Unk_DllBoxSearch_SearchView* m_view;
    Unk_DllBoxSearch_SearchPages* m_pages;
    t_DllBoxSearch_00000320* m_list;
    u32 m_state;
    Unk_DllBoxSearch_SearchStep m_next;
    u8 pad_18[0x38];
    Unk_DllBoxSearch_SearchRows m_second;
    u32 unk_58;
    Unk_DllBoxSearch_SearchRows m_first;
    u8 pad_64[0x6D];
    u8 m_kind;
    u8 pad_D2[2];
    u32 unk_D4;
    u32 unk_D8;
    u32 unk_DC;
    u32 unk_E0;
};
struct Unk_DllBoxSearch_SearchSystem { void* m_game; };
struct Unk_DllBoxSearch_SearchProc {
    u32 unk_0;
    Unk_DllBoxSearch_SearchSystem* m_system;
    u8 pad_8[0x20];
    Unk_DllBoxSearch_SearchWork* m_work;
};

#endif
