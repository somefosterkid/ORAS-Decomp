// Animated objects the commands advance by a frame number; only the called virtual slot is known. Names are guesses.
#ifndef DLLSEQUENCE_UNK_SEQANIMOBJ_H
#define DLLSEQUENCE_UNK_SEQANIMOBJ_H

#include "types.h"

// an entry of Unk_SeqContext::m_164 (slot 0x38 takes the frame)
struct Unk_SeqLight {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void SetFrame(f32 frame);
};

#endif
