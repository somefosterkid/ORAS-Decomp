#ifndef UNK_HEAPFACTORY_H
#define UNK_HEAPFACTORY_H

#include "types.h"
struct Unk_main_Heap;

// Factory context (+0x04 heap pointer) and produced object (+0x1C owner pointer).
// Names guessed; offsets are the game's.
struct Unk_FactoryArg {
    u32 m_00;
    Unk_main_Heap *m_heap;
};

struct Unk_FactoryObj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *handle);  // DllField:0x00070040
    u8 m_pad4[0x18];
    void* m_owner;
};

#endif
