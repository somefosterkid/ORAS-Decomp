#ifndef UNK_STACK001399F0_H
#define UNK_STACK001399F0_H

#include "types.h"

// The record that sub_main_00121380 fills behind its object's first 8 bytes. Names unknown: offsets.
struct Unk_Words121380_18 {
    Unk_Words121380_18() {}
    Unk_Words121380_18(u64 value, u32 extra) : m_0((u32)value), m_4((u32)(value >> 32)), m_8(extra) {}
    u32 m_0;
    u32 m_4;
    u32 m_8;
    void Set(u64 value, u32 extra) {
        m_0 = (u32)value;
        m_4 = (u32)(value >> 32);
        m_8 = extra;
    }
};

struct Unk_Words121380_24 {
    Unk_Words121380_24() {}
    Unk_Words121380_24(u32 a, u32 b) : m_0(a), m_4(b) {}
    u32 m_0;
    u32 m_4;
    void Clear() {
        m_0 = 0;
        m_4 = 0;
    }
    void Set(u32 a, u32 b) {
        m_0 = a;
        m_4 = b;
    }
};

struct Unk_Data121380 {
    s32 m_0;
    s32 m_4;
    u8 m_8;
    u8 m_9;
    u8 m_A;
    u8 m_B;
    u8 m_C;
    u8 m_D;
    u16 m_E;
    s32 m_10;
    u32 m_14;
    Unk_Words121380_18 m_18;
    Unk_Words121380_24 m_24;
    u32 m_2C;
    u64 m_30;
};

struct Unk_Obj121380 {
    u8 m_0[8];
    Unk_Data121380 m_8;
};

// The 8-byte source object on the caller's stack (constructed by sub_main_001399F0).
struct Unk_Src121380 {
    ~Unk_Src121380(); // empty: the linker left a NOP at its call (src/main/removed)
    u32 m_0[2];
};

#endif
