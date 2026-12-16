#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE47C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE47C_H

#include "types.h"
#include "Unk_main_vtable_005DE45C.h"

// Same shape as Unk_main_vtable_005DE45C with 0x10-byte elements destroyed through
// a function pointer (m_28) with a context (m_38).
class Unk_main_vtable_005DE47C {
public:
    virtual ~Unk_main_vtable_005DE47C();

    u32 m_4;
    u32 m_8;
    u8 m_c[0x10];
    u8* m_1c;
    Unk_ArrayBlock* m_20;
    u32 m_24;
    void (*m_28)(void* obj, u32 ctx);
    u32 m_2c[3];
    u32 m_38;
};

#endif
