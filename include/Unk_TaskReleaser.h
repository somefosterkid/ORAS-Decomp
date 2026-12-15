#ifndef UNK_TASKRELEASER_H
#define UNK_TASKRELEASER_H

#include "types.h"

// Guessed shape: only the offsets are the game's.
struct Unk_TaskCounter {
    u8 unk_0[0x34];
    int m_34;
};

struct Unk_TaskPool {
    u8 unk_0[4];
};

extern "C" Unk_TaskPool data_0066AB78;
u32 sub_00171F48();
Unk_TaskCounter* sub_001712AC(Unk_TaskPool* pool, int kind, u32 idx);

class Unk_TaskReleaser {
public:
    virtual void vf0();
    virtual void vf1();

    u8 m_unk_4[0x10];
    u8 m_14;

    void sub_0022CE94();
    void sub_0022D100();
};

#endif
