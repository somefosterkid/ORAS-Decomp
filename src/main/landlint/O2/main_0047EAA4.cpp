//@flags: O2
//! 0x0047EAA4 sub_main_0047EAA4
#include "types.h"
#include "main/Unk_sub_main_0047EAA4.h"

extern "C" void sub_main_0047EEB8(Unk_sub_main_0047EAA4 *);

static inline void Go(Unk_sub_main_0047EAA4 *s) { s->vf10(); }
extern "C" void sub_main_0047EAA4(Unk_sub_main_0047EAA4 *self) {
    Go(self);
    sub_main_0047EEB8(self);
    self->m_a = 3;
}
