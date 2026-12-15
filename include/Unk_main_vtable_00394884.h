#ifndef UNK_MAIN_VTABLE_00394884_H
#define UNK_MAIN_VTABLE_00394884_H

#include "types.h"
#include "Unk_Deletable.h"

class Unk_main_vtable_00394884;
void sub_003A00AC(Unk_main_vtable_00394884* p);   // shared base teardown

// Base of the registered resource holders (destructor at code.bin:00394AA0).
// Names are guesses; the offsets are the game's.
class Unk_main_vtable_00394884 {
public:
    virtual ~Unk_main_vtable_00394884();

    u32 m_04[0x1f];
    u32 m_80;
    u32 m_84;
    u32 m_88;
    Unk_Deletable* m_8c;
};

#endif
