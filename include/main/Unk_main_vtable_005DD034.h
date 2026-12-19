#ifndef MAIN_UNK_MAIN_VTABLE_005DD034_H
#define MAIN_UNK_MAIN_VTABLE_005DD034_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_005DD034_Owned {
public:
    virtual ~Unk_main_005DD034_Owned();
};

class Unk_main_vtable_005DD034 {
public:
    virtual ~Unk_main_vtable_005DD034();

    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u32 m_8;
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u8 unk_11[0x3];
    Unk_main_005DD034_Owned* m_object14;
    u8 m_owns14;
    u8 unk_19[3];
    Unk_main_005DD034_Owned* m_object1C;
    Unk_main_005DD034_Owned* m_object20;
};

#endif
