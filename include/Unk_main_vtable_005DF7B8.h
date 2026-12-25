#ifndef UNK_MAIN_VTABLE_005DF7B8_H
#define UNK_MAIN_VTABLE_005DF7B8_H
#include "types.h"

#include "Unk_main_vtable_005DF728.h"

struct Unk_Table_0056B920;

// The photo file of one database record (RTTI: imgdb::PhotoImageInfoReader). It has no destructor of its
// own: users of the class call the base's (0x0040F7C4) without a vtable store.
struct Unk_main_vtable_005DF7B8 : Unk_main_vtable_005DF728 {
    // opens nothing yet: keeps the archive kind, the record and the flag for the loader at 0x004111BC
    Unk_main_vtable_005DF7B8(Unk_Releasable **pool, u8 archive, const Unk_Table_0056B920 *record, s8 flag);  // code.bin:00411218
    u8 m_34;                            // +0x34, archive kind
    const Unk_Table_0056B920 *m_38;    // +0x38
    s8 m_3c;                            // +0x3c
};

#endif
