#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE46C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE46C_H

#include "types.h"
#include "Unk_main_vtable_005DE45C.h"

// Same shape as Unk_main_vtable_005DE45C: an array of 0x18-byte elements destroyed through
// a function pointer (m_30) with a context (m_40).
class Unk_main_vtable_005DE46C {
public:
    virtual ~Unk_main_vtable_005DE46C();

    u32 m_4;
    u32 m_8;
    u8 m_c[0x18];
    u8* m_24;
    Unk_ArrayBlock* m_28;
    u32 m_2c;
    void (*m_30)(void* obj, u32 ctx);
    u32 m_34[3];
    u32 m_40;
};

#endif
