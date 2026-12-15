#ifndef UNK_MAIN_VTABLE_005DFE00_H
#define UNK_MAIN_VTABLE_005DFE00_H

#include "types.h"
#include "Unk_Deletable.h"

// A reference-counted global holder, released by the destructor.
struct Unk_main_vtable_005DFE00_Global {
    u8 m_pad0[8];
    Unk_Deletable* m_8;
    u32 m_c;
};

extern Unk_main_vtable_005DFE00_Global data_00617970;

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005DFE00 {
public:
    virtual ~Unk_main_vtable_005DFE00();
};

#endif
