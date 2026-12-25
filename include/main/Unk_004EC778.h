#ifndef INCLUDE_MAIN_UNK_004EC778_H
#define INCLUDE_MAIN_UNK_004EC778_H
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"

// The model's own material animation at this index; an index past the table goes to the model's slots.
static inline Unk_MaterialAnimSlot_0047B27C *ItemAt(Unk_main_vtable_005E0F20 *self, u32 i) {
    if (self->m_c0 > i) {
        return self->m_b0[i];
    }
    return 0;
}

#endif
