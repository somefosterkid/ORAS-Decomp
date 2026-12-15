#ifndef FIELD_EVENT_STATE_H
#define FIELD_EVENT_STATE_H

#include "types.h"

// A field event step: the object it drives, and the id byte handed to the shared event helpers.
struct FieldEventState {
    void *m_unk00;
    u8 m_pad04[6];
    u8 m_unk0a;
};

#endif
