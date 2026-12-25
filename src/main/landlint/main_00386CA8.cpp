//! 0x00386CA8 sub_main_00386CA8
#include "types.h"
#include "main/Unk_main_00386D78.h"

static inline void Apply(Unk_Owner_00386CA8 *self, const Unk_Colour_00386D78 &c) {
    switch (self->m_80) {
    case 1: self->vf32()->SetColourPacked(c); break;
    case 2: self->vf33()->SetColourPacked(c); break;
    case 3: self->vf34(); break;
    case 4: self->vf35()->SetColour(c); break;
    }
}

extern "C" void sub_main_00386CA8(Unk_Owner_00386CA8 *self, const u32 *packed) {
    Unk_Colour_00386D78 c;
    sub_main_00371AB4(&c, packed);
    Apply(self, c);
}
