#ifndef UNK_FORWARDER8_H
#define UNK_FORWARDER8_H

#include "types.h"

// The class and its fields are guesses: an object whose +8 holds a target with a container at +8.
struct Unk_ForwardTarget_Forwarder8 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_Forwarder8 {
    u32 m_0;
    u32 m_4;
    Unk_ForwardTarget_Forwarder8* m_8;

    void Forward(u32 v);
    void ForwardAgain(u32 v);
};

extern void sub_00541374(u32* container, u32* value);

#endif
