#ifndef W61_RELEASER_H
#define W61_RELEASER_H

#include "types.h"

// Guessed shape: only the offsets are the game's.
struct W61_Counter {
    u8 unk_0[0x34];
    int m_34;
};

struct W61_Pool {
    u8 unk_0[4];
};

extern "C" W61_Pool data_0066AB78;
u32 sub_00171F48();
W61_Counter* sub_001712AC(W61_Pool* pool, int kind, u32 idx);

class W61_Releaser {
public:
    virtual void vf0();
    virtual void vf1();

    u8 m_unk_4[0x10];
    u8 m_14;

    void sub_0022CE94();
    void sub_0022D100();
};

#endif
