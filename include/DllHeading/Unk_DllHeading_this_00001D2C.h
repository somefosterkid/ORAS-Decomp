#ifndef INCLUDE_UNK_DLLHEADING_THIS_00001D2C_H
#define INCLUDE_UNK_DLLHEADING_THIS_00001D2C_H

#include "types.h"
#include "DllKawaigari/KgScene.h"
#include "Unk_main_vtable_005DDCC8.h"

// The object at Unk_DllHeading_this_00001D2C + 4; names are guesses from the role.
struct Unk_DllHeading_Context {
    u8 m_0[0x8];
    KgApp *m_8;
    KgGfx *m_c;
    void *m_10;  // passed to sub_main_00117514
};

// Heap sizes and counts the 3D scene is built with (pointed at by KgSceneDesc + 0x34).
struct Unk_DllHeading_HeapDesc {
    Unk_DllHeading_HeapDesc()
        : m_28(4), m_2c(0x40), m_30(0x40), m_34(0x40), m_38(0x40), m_3c(0x400), m_40(true), m_44(4), m_48(0x200),
          m_4c(true), m_50(1000), m_54(1000), m_58(0), m_5c(1), m_60(8)
    {
        m_0 = 0x400;
        m_4 = 0x400;
        m_c = 0x400;
        m_8 = 0xc0;
        m_10 = 0x40;
        m_14 = 0x40;
        m_18 = 0x40;
        m_1c = 0x40;
        m_20 = 0x40;
        m_24 = 0x40;
    }

    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u32 m_3c;
    bool m_40;
    u32 m_44;
    u32 m_48;
    bool m_4c;
    u32 m_50;
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    u32 m_60;
};

// The record KgSceneDesc + 0x28 points at.
struct Unk_DllHeading_LensDesc {
    Unk_DllHeading_LensDesc() : m_0(350), m_4(true) {}

    u32 m_0;
    bool m_4;
};

class Unk_DllHeading_this_00001D2C {
public:
    u8 unk_0[0x4];
    Unk_DllHeading_Context *m_4;  // 2 fn
    u8 unk_8[0xa4];
    Unk_main_vtable_005DDCC8 *m_AC;  // the 3D scene
    void *m_B0;  // 2 fn
};

#endif
