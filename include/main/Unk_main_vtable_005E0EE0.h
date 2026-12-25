#ifndef UNK_MAIN_VTABLE_005E0EE0_H
#define UNK_MAIN_VTABLE_005E0EE0_H
#include "types.h"
#include "main/Unk_sub_main_0012BFB8.h"

void *sub_main_003B0BA4(void *obj);   // destroys the owned object (not its storage), returns it

// The class and its field names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E0EE0 {
    Unk_main_vtable_005E0EE0(Unk_main_Heap *heap, s32 a2);  // 0046B9DC
    virtual ~Unk_main_vtable_005E0EE0();
    u32 m_count;    // used entries of m_ids
    u16 m_ids[256];
    void *m_owned;  // made by the constructor: an Unk_sub_main_0012BFB8
};

#endif
