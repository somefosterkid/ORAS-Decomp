#ifndef UNK_MAIN_VTABLE_005DE120_H
#define UNK_MAIN_VTABLE_005DE120_H
#include "types.h"

#include "Unk_main_vtable_005DE1FC.h"

// The class, its functions and names are guesses.
struct Unk_main_vtable_005DE120 : Unk_main_vtable_005DE1FC {
    virtual ~Unk_main_vtable_005DE120();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    void sub_0039CEC8();
    u8 unk_4[0x8c];  // typeinfer: highest offset the code touches
};

#endif
