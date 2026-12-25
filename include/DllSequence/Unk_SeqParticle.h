// g6t4595: types for functions that match the game; names are guesses, offsets are the game's
#ifndef INCLUDE_DLLSEQUENCE_UNK_SEQPARTICLE_H
#define INCLUDE_DLLSEQUENCE_UNK_SEQPARTICLE_H

#include "types.h"

// what a slot holds at +0x10 (the particle command)
class Unk_SeqParticle {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(u32 a1);  // slot 7
};

#endif
