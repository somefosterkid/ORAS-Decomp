#ifndef UNK_MAIN_VTABLE_005E0194_H
#define UNK_MAIN_VTABLE_005E0194_H

#include "types.h"

// Names are guesses; offsets are the game's.
struct Unk_main_vtable_005E0194_Holder {
    u8* m_ptr;
};

struct Unk_main_vtable_005E0194_Src {
    u8 unk_0[0x10];
    Unk_main_vtable_005E0194_Holder* m_10;
    u32 m_14;
};

struct Unk_main_vtable_005E0194_Sub {
    u32 m_0;
    u8 unk_4[0xb0];
    u8* m_b4;
};

class Unk_main_vtable_005E0194 {
public:
    void Attach(const Unk_main_vtable_005E0194_Src* src);

    u8 unk_0[0x92];
    u8 m_92;
    u8 unk_93[9];
    Unk_main_vtable_005E0194_Sub m_9c;
};

#endif
