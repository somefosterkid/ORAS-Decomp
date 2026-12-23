#ifndef DLLFIELD_UNK_DLLFIELD_000C8FF4_H
#define DLLFIELD_UNK_DLLFIELD_000C8FF4_H
#include "types.h"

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

struct Unk_DllField_000C8FF4 {
    u8 pad_0[8];
    Unk_DllField_000C8FF4_Sys *m_8;
    u8 pad_c[0x98 - 0xc];
    void *m_98;
    u8 pad_9c[0xd0 - 0x9c];
    void *m_d0;
    u8 pad_d4[0xe4 - 0xd4];
    Unk_DllField_000C8FF4_Ref *m_e4;
    u8 pad_e8[0xec - 0xe8];
    void *m_ec;
    u8 pad_f0[0x10c - 0xf0];
    void *m_10c;
    u8 pad_110[0x11c - 0x110];
    void *m_11c;
    u8 pad_120[0x124 - 0x120];
    u8 m_124;
    u8 pad_125[0x128 - 0x125];
    Unk_DllField_000C8FF4_Step m_128;
    u8 pad_130[0x134 - 0x130];
    s32 m_134;
    u8 pad_138[0x14c - 0x138];
    void *m_14c;
    u8 pad_150[0x260 - 0x150];
    void *m_260;
    u8 pad_264[0x270 - 0x264];
    s32 m_270;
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
