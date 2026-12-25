//@flags: fpreg
//! 0x0034A078 sub_main_0034A078
#include "types.h"
#include "main/Unk_main_struct_00349DEC.h"

extern "C" {
void sub_main_004C5958(Unk_main_struct_00349DEC *self, u32 frame, f32 *out);
void sub_main_0034A2DC(Unk_main_struct_00349DEC *self);
}

static inline f32 Wrap(const Unk_main_struct_00349DEC *self, f32 x) {
    if (self->m_94 > x) {
        x = self->m_98 - (x - self->m_94);
    } else if (self->m_98 < x) {
        x = self->m_94 + (x - self->m_98);
    }
    return x;
}

static __forceinline void Finish(Unk_main_struct_00349DEC *self) {
    self->m_c8 = 0.0f;
    self->m_a9 = 0;
    self->m_cc = 0;
}

static __forceinline void Step(Unk_main_struct_00349DEC *self) {
        self->m_ac++;
        if (self->m_b0 <= self->m_ac) {
            Finish(self);
            self->m_c4 = self->m_b4;
        } else {
            f32 pos[3];
            sub_main_004C5958(self, self->m_ac, pos);
            self->m_c8 = pos[0] - self->m_c4;
            self->m_c4 = pos[0];
        }
}

extern "C" void sub_main_0034A078(Unk_main_struct_00349DEC *self) {
    switch (self->m_a9) {
    case 1:
        sub_main_0034A2DC(self);
        break;
    case 2:
        Step(self);
        break;
    case 3:
        if (self->m_b0 <= ++self->m_ac) {
            self->m_a9 = 0;
            self->m_c4 = self->m_b4;
        } else {
            self->m_c4 = Wrap(self, self->m_c4 + self->m_bc);
        }
        break;
    }
}
