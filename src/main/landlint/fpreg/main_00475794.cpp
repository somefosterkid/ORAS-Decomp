//@flags: fpreg
//! 0x00475794 sub_main_00475794
#include "main/Unk_00475794.h"
extern "C" void sub_main_00475794(Unk_00475794 *self) {
    self->m_3F8[0] = 0;
    self->m_3F8[1] = 0;
    self->m_3F8[2] = 0;
    self->m_3F8[3] = 0;
    self->m_3F8[4] = 0;
    self->m_3F8[5] = 0;
    self->m_3F8[6] = 0;
    self->m_3F8[7] = 0;
    self->m_3F8[8] = 0;
    for (s32 i = 0; i < 6; i++) {
        self->m_1F0[i] = 0;
    }
    self->m_208 = 0;
    self->m_338 = 0;
    self->m_1B4 = 0;
    self->m_1BC = 0;
    self->m_1B8 = 0;
    self->m_1C0 = 0;
    self->m_1C8 = 0;
    self->m_1C4 = 0;
    self->m_1A8 = 0;
    self->m_1AC = 0;
    self->m_1B0 = 0;
    self->m_1CC = 0;
    self->m_1E0 = 0;
    self->m_1E4 = 0;
    self->m_1D0 = 0;
    self->m_1D4 = 0;
    self->m_1D8 = 0;
    self->m_1DC = 0;
    self->m_3D4 = 0;
    self->m_3D8 = 0;
    self->m_3C = 0;
    self->m_2B0 = 0;
    self->m_2B4 = 0;
    self->m_2B8 = 0;
    self->m_2C0 = 0;
    self->m_2C4 = 0.0f;
    self->m_2C8 = 0.0f;
    self->m_2CC = 0.0f;
    self->m_2D0 = 0.0f;
    {  // needed for the match
        Unk_00475794_Pair v;
        v.Set(0.0f, 1.0f);
        self->m_2D4 = v;
    }
    Mtx34 *dst = &self->m_2F4;  // needed for the match
    self->m_2DC = 0.0f;
    self->m_354 = 0;
    self->m_2E0 = 1;
    self->m_342 = 0;
    self->m_343 = 0;
    self->m_2E4.x = -1.0f;
    self->m_2E4.y = -1.0f;
    self->m_2E4.z = -1.0f;
    self->m_2F0 = 0.0f;
    sub_main_001452B4(dst, &Mtx34Identity());
    self->m_44C = 0;
    self->m_1E8 = 0;
    self->m_1EC = 0;
    self->m_32C = 0;
    self->m_334 = 0;
    self->m_434 = 0;
    self->m_438 = 0;
    self->m_440 = 0;
    self->m_43C = 0;
    self->m_444 = 0;
}
