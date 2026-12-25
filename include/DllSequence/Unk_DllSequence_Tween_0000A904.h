// g6t1118: the tween objects of DllSequence that share the progress function 0000A904 (start/end frame at
// +0x1C/+0x20, the clock's current frame at owner+0x2D8). Layouts from the game's accesses in 0000A904,
// 0000B914 (3 floats from/to), 00011C38 (4 floats from/to), 0000EAA8.
#ifndef INCLUDE_UNK_DLLSEQUENCE_TWEEN_0000A904_H
#define INCLUDE_UNK_DLLSEQUENCE_TWEEN_0000A904_H

#include "types.h"

class Unk_DllSequence_TweenTarget {
public:
    u8 unk_0[0xA4];
    f32 m_A4;
    f32 m_A8;
};

class Unk_DllSequence_TweenOwner {
public:
    u8 unk_0[0xC];
    void *m_C;          // the target handed to the setter in 0000B914
    Unk_DllSequence_TweenTarget *m_10;  // 00012660
    u8 unk_14[0x38 - 0x14];
    void *m_38;         // target of 0000EAA8
    u8 unk_3C[0x2C8 - 0x3C];
    f32 m_2C8;          // 00012660
    f32 m_2CC;
    u8 m_2D0;
    u8 unk_2D1[0x2D8 - 0x2D1];
    s32 m_2D8;          // current frame
};

class Unk_DllSequence_TweenSlot {
public:
    void *m_0;          // the object 000123D8 colours
    u8 unk_4[0x8];
    void *m_C;          // target of 00011C38
    u8 unk_10[0x8];
};

class Unk_DllSequence_TweenBase {
public:
    u8 unk_0[0xC];
    Unk_DllSequence_TweenOwner *m_C;
    Unk_DllSequence_TweenSlot *m_10;
    u8 unk_14[0x4];
    s32 m_18;           // slot index
    s32 m_1C;           // start frame
    s32 m_20;           // end frame
    u8 unk_24[0x8];
};

class Unk_DllSequence_Tween2 : public Unk_DllSequence_TweenBase {
public:
    f32 m_from[2];      // +0x2C
    f32 m_to[2];        // +0x34
};

class Unk_DllSequence_Tween3 : public Unk_DllSequence_TweenBase {
public:
    u8 unk_2C[0x4];
    f32 m_from[3];      // +0x30
    f32 m_to[3];        // +0x3C
};

class Unk_DllSequence_Tween4 : public Unk_DllSequence_TweenBase {
public:
    u8 unk_2C[0x4];
    f32 m_from[4];      // +0x30
    f32 m_to[4];        // +0x40
};

class Unk_DllSequence_TweenByte : public Unk_DllSequence_TweenBase {
public:
    s32 m_2C;           // 0000EAA8: first argument for the setter
    s32 m_30;           // second argument for the setter
    s32 m_from34;
    s32 m_to38;
};

class Unk_DllSequence_TweenColor : public Unk_DllSequence_TweenBase {
public:
    u8 unk_2C[0x4];
    u8 m_from[4];       // +0x30, RGBA
    u8 m_to[4];         // +0x34
};

#endif
