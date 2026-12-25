#ifndef UNK_MAIN_VTABLE_005D4C80_H
#define UNK_MAIN_VTABLE_005D4C80_H
#include "types.h"
#include "main/Unk_main_vtable_00160940.h"

// nn::nex class whose destructors are code.bin 0x0052B788 (D1) / 0x0052B760 (D0). Name is a guess.
struct Unk_main_vtable_005D4C80 : Unk_main_vtable_00160940 {
#ifdef UNK_MAIN_VTABLE_005D4C80_DTOR_INLINE  // 0x003AFEBC has the destructor inlined, the derived heaps call it
    virtual ~Unk_main_vtable_005D4C80() { Destroy(); }
#else
    virtual ~Unk_main_vtable_005D4C80();
#endif
    void Destroy();
};

#endif
