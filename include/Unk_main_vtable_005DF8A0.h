#ifndef UNK_MAIN_VTABLE_005DF8A0_H
#define UNK_MAIN_VTABLE_005DF8A0_H

#include "Unk_main_vtable_005DF718.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF8A0 : Unk_main_vtable_005DF718 {
    virtual ~Unk_main_vtable_005DF8A0();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u8 unk_10[0x1c];
    void* m_2c;
};

#endif
