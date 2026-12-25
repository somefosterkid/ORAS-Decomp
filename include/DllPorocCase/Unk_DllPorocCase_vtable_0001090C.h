#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_0001090C_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_0001090C_H

#include "types.h"

// module DllPorocCase; vtable of 2 slots
// RTTI: ...::MenuCursor
// Members and constructor typed by g6t3041 from the 'new' sites (DllPorocCase:0x0000321C, 0x0000C278).
// the pane source a cursor animation is made from: passed by value (four words)
struct Unk_DllPorocCase_PaneSource {
    Unk_DllPorocCase_PaneSource(const void *layout, s32 count) : m_0(layout), m_4(count), m_8(0), m_c(0) {}
    const void *m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

struct Unk_DllPorocCase_CursorAnim {
    Unk_DllPorocCase_CursorAnim(s32 index, s32 sound) : m_0(index), m_4(sound) {}
    s32 m_0;
    s32 m_4;
};

class Unk_DllPorocCase_vtable_0001090C {
public:
    Unk_DllPorocCase_vtable_0001090C(s32 layout, s32 sound, s32 resource)
        : m_04(0), m_08(0), m_10(0), m_14(-1, sound), m_20(1), m_21(1) {
        m_1c = resource;
        m_0c = layout;
    }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1

    s32 m_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    Unk_DllPorocCase_CursorAnim m_14;   // +0x14, +0x18
    s32 m_1c;
    u8 m_20;
    u8 m_21;
};

#endif
