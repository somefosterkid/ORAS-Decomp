// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCE84_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCE84_H
#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "Unk_DList.h"

class Unk_main_vtable_005DCDF8;
struct Unk_main_ProfileTab;

// Where a line stands, in pixels from the centre of the screen; one word in the game's registers.
struct Unk_main_ProfileLinePos {
    Unk_main_ProfileLinePos() {}
    Unk_main_ProfileLinePos(s16 px, s16 py) : x(px), y(py) {}
    s16 x;
    s16 y;
};

// module code.bin; vtable of 8 slots
// RTTI: app::pss::pss_profile::PssProfileCategory: one line (or block of lines) of the profile page.
// The members are the ones all four derived classes' inlined constructors fill in the same way
// (code.bin 0x003422AC, 0x003425FC, 0x0034152C, 0x00340E18). Names are guesses.
class Unk_main_vtable_005DCE84 {
public:
    Unk_main_vtable_005DCE84(const Unk_main_ProfileLinePos &pos, u32 height, s32 label)
        : m_4(pos), m_8(0), m_c(label), m_10(height), m_14(0), m_15(0), m_16(0)
    {
        m_18.m_prev = 0;
        m_18.m_next = 0;
    }
    virtual ~Unk_main_vtable_005DCE84() {}  // slots 0,1
    virtual void vf2();  // slot 2: called for every line each frame (0x00342808)
    virtual void vf3(u32 a1, u32 a2);  // slot 3
    virtual void vf4(Unk_main_vtable_005DCDF8 *view, u32 layout, const Unk_main_ProfileTab *tab);  // slot 4: the line gets the panes of tab (0x003423E0)
    virtual void vf5(Unk_main_vtable_005DCDF8 *view, u32 layout);  // slot 5: the line gives its panes back
    virtual void vf6(Unk_main_vtable_005DCDF8 *view, u32 layout, const Vec3 *pos);  // slot 6: the line is drawn at pos
    virtual void vf7();  // slot 7

    static Unk_main_vtable_005DCE84 *FromNode(Unk_DNode *node)
    {
        return reinterpret_cast<Unk_main_vtable_005DCE84 *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_main_vtable_005DCE84, m_18));
    }

    Unk_main_ProfileLinePos m_4;  // +0x4
    u32 m_8;    // +0x8: which of the page's five sets of panes the line has
    s32 m_c;    // +0xc: the message id of the label
    u32 m_10;   // +0x10: the line height
    u8 m_14;    // +0x14: 1 when the line can be selected
    u8 m_15;    // +0x15: 1 while the line has a set of panes
    u8 m_16;    // +0x16
    Unk_DNode m_18;  // +0x18: the node in the manager's list
};
// 32-bit layout: 0x20 bytes
#endif
