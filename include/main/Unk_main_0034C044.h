// The selectable layout item behind 0034BE98..0034C998 (names by use): a pane of a view that reacts to touch and pad input.
#ifndef INCLUDE_UNK_MAIN_0034C044_H
#define INCLUDE_UNK_MAIN_0034C044_H

#include "types.h"
#include "Vec3.h"

struct Unk_main_0034C044_TouchInput;
struct Unk_main_vtable_005DE89C;

// told about a decided item (slot 4)
class Unk_main_0034C044_Listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 id);
};

struct Unk_main_0034C044 {
    u32 m_0;
    u32 m_4;                                 // +0x4, id passed to the listener
    void *m_8;                               // +0x8, view object
    u32 m_c;                                 // +0xc, pane index
    u32 m_10;
    u8 unk_14[0x30 - 0x14];
    Unk_main_0034C044_Listener *m_30;        // +0x30
    u8 m_34;
    u8 m_35;                                 // +0x35
    u8 unk_36[0x40 - 0x36];
    u32 m_40;                                // +0x40, key mask
    u8 m_44;                                 // +0x44, kind of key test
    u8 unk_45[2];
    u8 m_47;                                 // +0x47, decided state
    u8 m_48;
    u8 m_49;                                 // +0x49
    u8 unk_4A[2];
    s16 m_4c;                                // +0x4c, touch position
    s16 m_4e;                                // +0x4e
    Vec3 m_50;                               // +0x50, pane position in the layout
    u8 unk_5C;
    u8 m_5d;                                 // +0x5d
};

#endif
