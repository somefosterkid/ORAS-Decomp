#ifndef DLLFIELD_FIELDBATCH6802_H
#define DLLFIELD_FIELDBATCH6802_H

#include "types.h"
#include "Vec3.h"
#include "DllField/sub_DllField_00003068.h"

// Objects read by the DllField functions of batch g6t6802 (names are ours; the offsets are the game's).

// DllField:0x00056C84, argument 1
struct FieldArgs56C84 {
    u8 unk_0[4];
    s32 m_4;     // +0x4, converted to f32
    s32 m_8;     // +0x8
    f32 m_c;     // +0xc
};

// DllField:0x00056C84, the record passed to DllSequence 0x3C8
struct FieldPass56C84 {
    s8 m_0;      // +0x0
    u8 unk_1[3];
    f32 m_4;     // +0x4
    f32 m_8;     // +0x8
};

// DllField:0x0005C980, the record at argument 0 +0x2c
struct FieldRec5C980 {
    u8 unk_0[0x10];
    Unk_DllField_EffectEmitter *m_10;   // +0x10
    u8 unk_14[0x1c - 0x14];
    u8 m_1c;     // +0x1c
};

// DllField:0x0005C980, argument 0
struct FieldObj5C980 {
    u8 unk_0[0x2c];
    FieldRec5C980 *m_2c;   // +0x2c
};

// DllField:0x0005CE00, argument 1
struct FieldArgs5CE00 {
    u8 unk_0[4];
    s32 m_4;     // +0x4
};

// DllField:0x0005D390, argument 1
struct FieldArgs5D390 {
    u8 unk_0[4];
    u32 m_4;     // +0x4
    u32 m_8;     // +0x8
};

#endif
