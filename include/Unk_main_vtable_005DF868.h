#ifndef UNK_MAIN_VTABLE_005DF868_H
#define UNK_MAIN_VTABLE_005DF868_H
#include "types.h"

#include "Unk_main_vtable_005DF810.h"

// A file named by its path (RTTI: imgdb::FileReader). It has no destructor of its own: users of the
// class call the base's (0x00411504) without a vtable store.
struct Unk_main_vtable_005DF868 : Unk_main_vtable_005DF810 {
    // opens nothing yet: keeps the archive kind, the path and the flag for the loader at 0x00411BDC
    Unk_main_vtable_005DF868(Unk_Releasable **pool, u8 archive, const s8 *path, u8 flag);  // code.bin:00411C30
    u8 m_34;         // +0x34, archive kind
    const s8 *m_38;  // +0x38, path
    u8 m_3c;         // +0x3c
};

#endif
