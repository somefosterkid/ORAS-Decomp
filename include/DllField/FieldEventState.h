#ifndef FIELD_EVENT_STATE_H
#define FIELD_EVENT_STATE_H

#include "types.h"

// A field event step: the object it drives, and the id byte handed to the shared event helpers.
// the step part of a field event state (+0x10): a state byte, and a counter at +2
struct FieldEventStep {
    u8 m_0;
    u8 m_pad01;
    u16 m_2;
};

struct FieldEventState {
    void *m_0;
    u8 m_pad04[6];
    u8 m_a;
    u8 m_pad0b;
    s32 m_c;
    FieldEventStep m_step;  // +0x10
};

#endif
