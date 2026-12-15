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

    u8 unk_4[0xC];
    Unk_main_005DD1EC_Owned** m_items10;
    u8 unk_14[4];
    u32 m_count18;
    u8 unk_1c[0xC];
    Unk_main_005DD1EC_Owned* m_object28;
};

#endif
