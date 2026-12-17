#ifndef UNK_MAIN_VTABLE_005DF8C0_H
#define UNK_MAIN_VTABLE_005DF8C0_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF8C0 {
    virtual ~Unk_main_vtable_005DF8C0();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u8 unk_4[0x8c];
    void* m_90;
    u8 unk_94[0x8];  // typeinfer: highest offset the code touches
};

#endif
