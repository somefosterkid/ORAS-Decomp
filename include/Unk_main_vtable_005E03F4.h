#ifndef UNK_MAIN_VTABLE_005E03F4_H
#define UNK_MAIN_VTABLE_005E03F4_H

#include "types.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005E03F4 {
public:
    virtual ~Unk_main_vtable_005E03F4();

    u32 m_4;
    u32 m_8;
    void* m_c;
    u8 unk_10[0x4];  // typeinfer: highest offset the code touches
};

#endif
