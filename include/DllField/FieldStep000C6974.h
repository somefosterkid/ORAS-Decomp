#ifndef DLLFIELD_FIELDSTEP000C6974_H
#define DLLFIELD_FIELDSTEP000C6974_H
#include "types.h"
struct FieldAnimTarget;
struct FieldStep000C6974Ec {
    u8 unk_0[0x4c];
    s32 m_4c;
};
struct FieldStep000C6974 {
    u8 unk_0[0x98];
    FieldAnimTarget *m_98;
    u8 unk_9c[0xd0 - 0x9c];
    void *m_d0;
    u8 unk_d4[0xec - 0xd4];
    FieldStep000C6974Ec *m_ec;
    u8 unk_f0[0x10c - 0xf0];
    void *m_10c;
    u8 unk_110[0x124 - 0x110];
    u8 m_124;
    u8 unk_125[3];
    s32 m_128;
    u32 m_12c;
    s32 m_130;
    u32 m_134;
    u8 unk_138[0x14c - 0x138];
    void *m_14c;
    u8 unk_150[0x2a4 - 0x150];
    s32 m_2a4;
    void SetStep(s32 a, u32 b) { m_128 = a; m_12c = b; }
};
#endif
