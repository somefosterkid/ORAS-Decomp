#ifndef UNK_MAIN_VTABLE_005DF758_H
#define UNK_MAIN_VTABLE_005DF758_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF758 {
    virtual ~Unk_main_vtable_005DF758();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u8 unk_4[0x18];
    void* m_1c;
    u8 unk_20[0x30];  // typeinfer: highest offset the code touches
};

#endif
