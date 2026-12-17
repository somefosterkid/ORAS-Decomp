#ifndef UNK_MAIN_VTABLE_005DF6B8_H
#define UNK_MAIN_VTABLE_005DF6B8_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF6B8 {
    virtual ~Unk_main_vtable_005DF6B8();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u8 unk_4[0x88];
    void* m_8c;
    u8 unk_90[0x8];  // typeinfer: highest offset the code touches
};

#endif
