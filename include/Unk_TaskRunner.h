#ifndef UNK_TASKRUNNER_H
#define UNK_TASKRUNNER_H

#include "types.h"

// Guessed shape: only the offsets are the game's. Slot 2 starts, slot 4 steps until
// m_done is set, slot 3 finishes.
class Unk_TaskRunner {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    u8 m_unk_4[0x30];
    u8 m_done;

    void sub_00228A7C();
};

#endif
