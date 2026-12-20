#ifndef MAIN_UNK_MAIN_VTABLE_005DD1EC_H
#define MAIN_UNK_MAIN_VTABLE_005DD1EC_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_005DD1EC_Owned {
public:
    virtual ~Unk_main_005DD1EC_Owned();
};

void sub_00126174(s32 a, s32 b, s32 c);   // return-only (inlined by the linker)

class Unk_main_vtable_005DD1EC {
public:
    virtual ~Unk_main_vtable_005DD1EC();

    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    Unk_main_005DD1EC_Owned** m_items10;
    u32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u32 m_count18;
    u8 unk_1C[0x4];
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u8 m_25;  // fieldinfer: +0x25, 1 fn (asm)
    u8 unk_26[0x2];
    Unk_main_005DD1EC_Owned* m_object28;
};

#endif
