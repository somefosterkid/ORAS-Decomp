#ifndef UNK_MAIN_VTABLE_005E0E28_H
#define UNK_MAIN_VTABLE_005E0E28_H
#include "types.h"

void sub_00139DA4(void *allocation);

// A small owned object with a virtual destructor (slot 1).
struct Unk_main_vtable_005E0E28_Owned {
    virtual ~Unk_main_vtable_005E0E28_Owned();
};

// A member whose destructor is a return-only function (the linker removes the call).
struct Unk_main_vtable_005E0E28_Part {
    u32 m_value;
    ~Unk_main_vtable_005E0E28_Part();
};

// The class and its field names are guesses: only the offsets are the game's.
struct Unk_main_vtable_005E0E28 {
    virtual ~Unk_main_vtable_005E0E28();
    Unk_main_vtable_005E0E28_Owned *m_owned;
    Unk_main_vtable_005E0E28_Part m_part;
    void *m_allocation;
    u8 unk_10[0x18];  // typeinfer: object size from the allocation sites
};

#endif
