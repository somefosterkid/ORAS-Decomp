// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCE84_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCE84_H
#include "types.h"
#include "Unk_DList.h"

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
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5
    virtual void vf6(u32 a1, u32 a2, u32 a3);  // slot 6
    virtual void vf7();  // slot 7

    Unk_main_ProfileLinePos m_4;  // +0x4
    u32 m_8;    // +0x8
    s32 m_c;    // +0xc: the message id of the label
    u32 m_10;   // +0x10: the line height
    u8 m_14;    // +0x14: 1 when the line can be selected
    u8 m_15;    // +0x15
    u8 m_16;    // +0x16
    Unk_DNode m_18;  // +0x18: the node in the manager's list
};
// 32-bit layout: 0x20 bytes
#endif
