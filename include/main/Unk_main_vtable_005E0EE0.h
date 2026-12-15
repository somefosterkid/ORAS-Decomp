#ifndef UNK_MAIN_VTABLE_005E0EE0_H
#define UNK_MAIN_VTABLE_005E0EE0_H
#include "types.h"

void *sub_main_003B0BA4(void *obj);   // destroys the owned object (not its storage), returns it

// The class and its field names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E0EE0 {
    virtual ~Unk_main_vtable_005E0EE0();
    u8 m_pad04[0x208 - 4];
    void *m_owned;
};

#endif
