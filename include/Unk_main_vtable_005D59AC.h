#ifndef UNK_MAIN_VTABLE_005D59AC_H
#define UNK_MAIN_VTABLE_005D59AC_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Guessed: a 0x100-byte inline buffer with a begin/end style pair of pointers.
// Names are guesses; only the offsets are the game's.
class Unk_main_vtable_005D59AC : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D59AC();
    virtual ~Unk_main_vtable_005D59AC();
    void Reset();  // code.bin:00217890

    u8* m_4;
    u32 m_8;
    u8* m_c;
    u16 m_10;
    u8 m_unk_12[0x200 - 2];
    u8 m_210;
    u8 m_211;
    u8 m_212;
};

#endif
