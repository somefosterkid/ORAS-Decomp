#ifndef UNK_DLLPUZZLE_SETUP54B8_H
#define UNK_DLLPUZZLE_SETUP54B8_H
#include "types.h"
// Types seen from DllPuzzle:0x000054B8. Names unknown; only the offsets are the game's.
struct Unk_Puz54B8_VecA {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Puz54B8_VecB {
    f32 x;
    f32 y;
    f32 z;
    void operator=(const Unk_Puz54B8_VecB &o) {
        f32 a = o.x;
        f32 b = o.y;
        f32 c = o.z;
        x = a;
        y = b;
        z = c;
    }
};
struct Unk_Puz54B8_Xform {
    Unk_Puz54B8_VecA m_0;
    f32 m_c;
    Unk_Puz54B8_VecB m_10;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    void operator=(const Unk_Puz54B8_Xform &o) {
        m_0 = o.m_0;
        m_c = o.m_c;
        m_1c = o.m_1c;
        m_10 = o.m_10;
        m_20 = o.m_20;
        m_24 = o.m_24;
    }
};
struct Unk_Puz54B8_List {
    u8 unk_0[0x1220];
};
struct Unk_Puz54B8_View {
    u8 unk_0[4];
};
struct Unk_Puz54B8_Scene {
    u8 unk_0[8];
    Unk_Puz54B8_List m_8;
    Unk_Puz54B8_View m_1228;
};
struct Unk_Puz54B8_Sound;
struct Unk_Puz54B8_System {
    Unk_Puz54B8_Scene *m_0;
    u8 unk_4[0x1e4];
    Unk_Puz54B8_Sound *m_1e8;
};
struct Unk_Puz54B8_Kind {
    u8 m_0;
    u8 unk_1[0x43];
    u8 m_44;
};
struct Unk_Puz54B8_Owner {
    u8 unk_0[0x2c];
    Unk_Puz54B8_Kind *m_2c;
};
struct Unk_Puz54B8_Info {
    u8 unk_0[0xc];
    Unk_Puz54B8_Owner *m_c;
    u8 unk_10[0x16];
    u8 m_26;
};
struct Unk_Puz54B8_Unit;
struct Unk_Puz54B8_Slot {
    u32 unk_0[3];
    Unk_Puz54B8_Unit *m_c;
};
struct Unk_Puz54B8_Self {
    u8 unk_0[0x40];
    Unk_Puz54B8_System *m_40;
    u8 unk_44[0x1c];
    Unk_Puz54B8_Xform m_60;
    u8 m_88;
    u8 unk_89[0x2b];
    u32 m_b4;
    u8 unk_b8[0x14];
    Unk_Puz54B8_Slot *m_cc;
    u8 unk_d0[0x8];
    Unk_Puz54B8_Info *m_d8;
    const Unk_Puz54B8_Xform *m_dc;
};
struct Unk_Puz54B8_Entry {
    u8 unk_0[0x1c];
    s32 m_1c[7];
    s32 m_38[7][26];
};
#endif
