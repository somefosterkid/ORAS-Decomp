#ifndef DLLFIELD_UNK_DLLFIELD_000C8FF4_H
#define DLLFIELD_UNK_DLLFIELD_000C8FF4_H
#include "types.h"
#include "DllField/FmKawaigari.h"

class Unk_main_vtable_005DE400;

struct Unk_DllField_000C8FF4_Sys {
    u8 pad_0[0x14];
    void *m_14;
};

struct Unk_DllField_000C8FF4_Heap {
    u8 pad_0[0x129a0];
    u8 m_129a0[4];
};

struct Unk_DllField_000C8FF4_Ref {
    u8 pad_0[0x1c];
    Unk_DllField_000C8FF4_Heap **m_1c;
};

struct Unk_DllField_000C8FF4_Step {
    s32 m_0;
    s32 m_4;
    Unk_DllField_000C8FF4_Step(s32 a, s32 b) : m_0(a), m_4(b) {}
};

// what +0xec points to; +0x4c is the step of its idle message loop (0 .. 3, DllField:0x000C80C4)
struct Unk_DllField_000C8FF4_Ctrl {
    u8 pad_0[0x4c];
    s32 m_4c;
};

// one entry of the six at +0x14c, chosen by the touched button +0x138
struct Unk_DllField_000C8FF4_Slot {
    void *m_0;
    s32 m_4;
    u8 m_8;
    u8 pad_9[0x20 - 9];
};

struct Unk_DllField_000C8FF4 {
    u8 pad_0[4];
    Unk_DllField_FM_Env *m_4;  // the heaps (DllField:0x000C6704)
    Unk_DllField_000C8FF4_Sys *m_8;
    u8 pad_c[0x98 - 0xc];
    void *m_98;
    u8 pad_9c[0xa0 - 0x9c];
    void *m_a0;
    u8 pad_a4[0xc0 - 0xa4];
    void *m_c0;
    Unk_main_vtable_005DE400 *m_c4;  // message data (DllField:0x000C6704)
    u8 pad_c8[0xd0 - 0xc8];
    void *m_d0;
    u8 pad_d4[0xe4 - 0xd4];
    Unk_DllField_000C8FF4_Ref *m_e4;
    u8 pad_e8[0xec - 0xe8];
    Unk_DllField_000C8FF4_Ctrl *m_ec;
    u8 pad_f0[0x10c - 0xf0];
    void *m_10c;
    void *m_110;  // second message window (DllField:0x000C7190)
    u8 pad_114[0x11c - 0x114];
    void *m_11c;
    u8 pad_120[0x124 - 0x120];
    u8 m_124;
    u8 pad_125[0x128 - 0x125];
    Unk_DllField_000C8FF4_Step m_128;
    s32 m_130;  // frames left, -1: until a key is pressed (DllField:0x000C80C4)
    s32 m_134;
    u32 m_138;  // touched button: 0 .. 5 a slot, 0x12, 0x13, 0x15 the menu, 0x14 the centre
    u8 pad_13c[0x140 - 0x13c];
    s32 m_140;
    s32 m_144;  // touched button - 6, one of the twelve small pictures (DllField:0x000C6C2C)
    u8 m_148;  // touch phase, 3 released
    u8 pad_149[0x14c - 0x149];
    Unk_DllField_000C8FF4_Slot m_14c[6];
    u8 pad_20c[0x260 - 0x20c];
    void *m_260;
    u8 pad_264[0x26c - 0x264];
    s32 m_26c;
    s32 m_270;
    u8 pad_274[0x27c - 0x274];
    bool m_27c;  // its message is on screen (loaded through a +0x200 base: bool, not u8)
    u8 pad_27d[0x280 - 0x27d];
    s32 m_280;
    u8 pad_284[0x28c - 0x284];
    u8 m_28c;
    u8 pad_28d[0x290 - 0x28d];
    s32 m_290;
    u8 pad_294[0x298 - 0x294];
    s32 m_298;  // running animation, -1 none
    u8 pad_29c[0x2a4 - 0x29c];
    s32 m_2a4;
    u8 pad_2a8[0x2bc - 0x2a8];
    s32 m_2bc;
    u8 pad_2c0;
    u8 m_2c1;
};

struct Unk_data_DllField_000FA088 {
    u16 m_0;
    u16 m_2;
    f32 m_4;
    u16 m_8;
    u16 m_a;
};

struct Unk_data_DllField_000FA6C8 {
    s32 m_0;
    s32 m_4[3];
};

#endif
