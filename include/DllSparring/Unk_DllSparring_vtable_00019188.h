#pragma once
#include "types.h"

// The class and field names are guesses: only the offsets are the game's.
struct Unk_DllSparring_vtable_00019188_Target {
    u8 unk_0[0x1D0];
    void* m_1D0;
};

struct Unk_DllSparring_vtable_00019188 {
    virtual ~Unk_DllSparring_vtable_00019188();
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8();
    s8 m_4;
    u8 unk_5[3];
    u32 m_8;
    void* m_C;
    Unk_DllSparring_vtable_00019188_Target* m_10;
    u32 m_14;
    u32 m_18;
    u8 m_1C;
    u8 m_1D;
    u8 m_1E;
};
