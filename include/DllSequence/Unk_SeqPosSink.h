#ifndef DLLSEQUENCE_UNK_SEQPOSSINK_H
#define DLLSEQUENCE_UNK_SEQPOSSINK_H

#include "Vec3.h"

// Object at Unk_SeqContext +0x10 (role unknown; name is a guess). Only the two virtual slots that
// DllSequence:0x000082EC calls are known: slot 13 (+0x34) and slot 14 (+0x38), each taking a position.
// Slots 0..12 are placeholders so the slot numbers match the game's vtable.
class Unk_SeqPosSink {
public:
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
    virtual void vf13(Vec3 *a1);
    virtual void vf14(Vec3 *a1);
};

#endif
