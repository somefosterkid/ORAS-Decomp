//@flags: O2
//! 0x0032E604 sub_main_0032E604
#include "types.h"
#include "Unk_main_vtable_005DC378.h"

static inline void TwinHeld(Unk_main_vtable_005DC378 *self, void *kNull)
{
    self->m_10e = 0;
    for (int i = 0; self->m_10d > i; i++) {
        self->m_44[i] = kNull;
        self->m_54[i] = kNull;
        self->m_64[i][0] = kNull;
        self->m_64[i][1] = kNull;
        self->m_84[i] = kNull;
    }
}

extern "C" void sub_main_0032E604(Unk_main_vtable_005DC378 *self) {
    if (self->m_10e != 0) {
        TwinHeld(self, 0);
    }
}
