// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCEC4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCEC4_H

#include "types.h"
#include "Unk_DListOwner.h"
#include "Unk_main_vtable_005DCE84.h"
#include "Unk_main_ProfileLink.h"

class Unk_main_vtable_005DCDF8;
struct Unk_main_vtable_005DCC80_Target;


// module code.bin; vtable of 2 slots
// RTTI: app::pss::pss_profile::PssProfileCategoryManager
class Unk_main_vtable_005DCEC4 {
public:
    virtual ~Unk_main_vtable_005DCEC4();  // slots 0,1
    Unk_main_ProfileViewArg *m_4;  // +0x4: the heap the lines are made in
    Unk_main_vtable_005DCC80_Target *m_8;  // +0x8, the owner's layout
    Unk_main_vtable_005DCDF8 *m_c;  // +0xc, the owner
    u8 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u8 unk_11[0x3];
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18: the layout's index in m_8
    s16 m_1c;  // +0x1c: how far the page is scrolled (0 or less)
    s16 m_1e;  // +0x1e: the scroll speed
    s16 m_20;  // +0x20: the end of the page, follows m_22 by 8 a frame
    s16 m_22;  // +0x22: the end of the page for the lines there are (0 or less)
    u8 m_24;  // +0x24: 1 while the page scrolls by itself
    u8 unk_25;
    u8 m_26[5];  // +0x26: 1 for each set of panes a line has
    u8 unk_2b;
    u32 m_2c;  // +0x2c: the width of the page (0x140)
    u32 m_30;  // +0x30: the height of a line
    u32 m_34;  // +0x34: the height of the head
    Unk_DListHead *m_38;  // +0x38: the lines
    // the position of the next line, from the centre of the screen (inlined into every function that adds one)
    Unk_main_ProfileLinePos NextPos() const {
        return Unk_main_ProfileLinePos((m_2c - 320) / 2, 120 - (m_30 + m_30 / 2) - m_30 * m_38->m_list.m_count);
    }
    void Add(Unk_main_vtable_005DCE84 *line) { sub_0017A868(&m_38->m_list, &m_38->m_head, &line->m_18); }
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
