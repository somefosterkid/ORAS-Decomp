#ifndef UNK_FORWARDER_H
#define UNK_FORWARDER_H

#include "types.h"

// Interface whose virtual slots 3 and 4 the forwarding thunks call. Names guessed.
struct Unk_ForwardTarget {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(int, int);
    virtual void vf4(int, int);
};

// Object that hands calls on to its m_04.
struct Unk_Forwarder {
    virtual void vf0();
    Unk_ForwardTarget *m_04;
};

#endif
