#ifndef UNK_MAIN_VTABLE_005D47C0_H
#define UNK_MAIN_VTABLE_005D47C0_H

#include "types.h"

// A 6-slot polymorphic base that holds a pointer (+0xC) it was constructed with. Names guessed;
// only the offsets are the game's.
struct Unk_main_vtable_005D47C0 {
    Unk_main_vtable_005D47C0(void* heap);
    virtual ~Unk_main_vtable_005D47C0();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    void* m_04;
    void* m_08;
    void* m_heap;
    u32 m_10;
    u32 m_14;
};

#endif
