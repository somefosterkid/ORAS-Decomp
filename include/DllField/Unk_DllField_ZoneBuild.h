#ifndef DLLFIELD_UNK_DLLFIELD_ZONEBUILD_H
#define DLLFIELD_UNK_DLLFIELD_ZONEBUILD_H

#include "types.h"
#include "DllField/Unk_DllField_Zone7.h"

// Types of the field zone set-up (DllField 0xF05C). Names are guesses: only the offsets are the game's.
class Unk_main_Heap;

struct Unk_DllField_ZoneHolder {
    u8 unk_0[4];
    Unk_main_Heap* m_4;
    void* m_8;
};

struct Unk_DllField_ActorBaseD4 {
    u8 unk_0[0xd4];
};

struct Unk_DllField_ActorD4 : Unk_DllField_ActorBaseD4, Unk_DllField_Link7 {};

struct Unk_DllField_Box {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllField_PanelBody {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
};

struct Unk_DllField_PanelDesc {
    u32 m_0;
    Unk_DllField_PanelBody m_4;
    u32 m_10;
    void Set(u32 a, Unk_DllField_PanelBody b, u32 c) {
        m_10 = c;
        m_0 = a;
        m_4 = b;
    }
};

struct Unk_DllField_Bounds {
    Unk_DllField_Bounds(f32 a, u32 b, f32 c, f32 d) : m_0(a), m_4(b), m_8(c), m_c(d) {}
    f32 m_0;
    u32 m_4;
    f32 m_8;
    f32 m_c;
};

struct Unk_DllField_PanelDescs {
    u8 unk_0[0x2d8];
    Unk_DllField_PanelDesc m_2d8;
    Unk_DllField_PanelDesc m_2ec;
};

struct Unk_DllField_ZoneRec {
    f32 m_0;
    u32 m_4;
    u32 m_8;
    f32 m_c;
};

#endif
