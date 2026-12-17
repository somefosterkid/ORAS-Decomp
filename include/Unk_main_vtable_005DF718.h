#ifndef UNK_MAIN_VTABLE_005DF718_H
#define UNK_MAIN_VTABLE_005DF718_H

#include "types.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF718 {
    virtual ~Unk_main_vtable_005DF718();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u8 unk_4[0x8];
    void* m_0c;
};

#endif
