#ifndef UNK_MAIN_VTABLE_005DF9FC_H
#define UNK_MAIN_VTABLE_005DF9FC_H

#include "types.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005DF9FC {
public:
    virtual ~Unk_main_vtable_005DF9FC();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u32 m_4;
    void* m_8;
    void* m_c;
    u32 m_10;
    u32 m_14;
    u8 unk_18[0x10];  // typeinfer: object size from the allocation sites
};

#endif
