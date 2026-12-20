#ifndef UNK_MAIN_VTABLE_005DF9EC_H
#define UNK_MAIN_VTABLE_005DF9EC_H

#include "types.h"
#include "Unk_Deletable.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005DD5D4;  // classgrow: pointee of a member
class Unk_main_vtable_005DF9EC {
public:
    virtual ~Unk_main_vtable_005DF9EC();

    Unk_main_vtable_005DD5D4 *m_4;  // classgrow: game access sites: was void *
    u8 m_8;
    Unk_Deletable* m_c;
    u32 m_10;  // +0x10, classgrow: game access sites
};

#endif
