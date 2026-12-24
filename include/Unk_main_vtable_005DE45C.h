#ifndef UNK_MAIN_VTABLE_005DE45C_H
#define UNK_MAIN_VTABLE_005DE45C_H

#include "types.h"

struct Unk_ArrayBlock {
    u32 m_0;
    void* m_4;
    ~Unk_ArrayBlock() { ::operator delete(m_4); }
};

// An array of 0x18-byte elements, destroyed through a function pointer (m_30) with a context (m_40).
class Unk_main_vtable_005DE45C {
public:
    virtual ~Unk_main_vtable_005DE45C();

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
