#ifndef MAIN_UNK_MAIN_VTABLE_005DD064_H
#define MAIN_UNK_MAIN_VTABLE_005DD064_H

#include "types.h"

// The class and its fields are guesses: only the offsets are the game's.
class Unk_main_005DD064_Owned {
public:
    virtual ~Unk_main_005DD064_Owned();
};

struct Unk_main_005DD064_Cell {
    u8 unk_0[0x14];
    Unk_main_005DD064_Owned* m_object14;
    u8 unk_18[4];
};

struct Unk_main_005DD064_Size {
    u32 m_width;
    u32 m_height;
};

class Unk_main_vtable_005DD064 {
public:
    virtual ~Unk_main_vtable_005DD064();

    u8 unk_4[0x10];
    Unk_main_005DD064_Size m_size14;
    u8 unk_1c[4];
    Unk_main_005DD064_Cell* m_cells20;
};

#endif
