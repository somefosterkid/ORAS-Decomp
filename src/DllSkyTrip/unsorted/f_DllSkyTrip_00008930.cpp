//@flags: fpreg
#include "types.h"
#include "DllSkyTrip/Unk_f_DllSkyTrip_00008930.h"

void f_DllSkyTrip_00000468(void* a0);

//! DllSkyTrip:0x00008930 f_DllSkyTrip_00008930
void f_DllSkyTrip_00008930(SkyTripOwner* self)
{
    self->m_8 = 0;
    self->m_158 = 0;
    self->m_BC[1][14] = 0;
    for (u32 i = 0; i < 2; i++) {
        if (self->m_B4[i] != 0) {
            self->m_B4[i]->v1();
            self->m_B4[i] = 0;
        }
        for (u32 j = 0; j < 15; j++) {
            if (self->m_BC[i][j] != 0) {
                self->m_BC[i][j]->v1();
                self->m_BC[i][j] = 0;
            }
        }
        if (self->m_134[i] != 0) {
            f_DllSkyTrip_00000468(self->m_134[i]);
            self->m_134[i] = 0;
        }
    }
    for (u32 i = 0; i < 2; i++) {
        if (self->m_13C[i] != 0) {
            self->m_13C[i]->v1();
            self->m_13C[i] = 0;
        }
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->m_144[i] != 0) {
            self->m_144[i]->v1();
            self->m_144[i] = 0;
        }
    }
    if (self->m_154 != 0) {
        self->m_154->v1();
        self->m_154 = 0;
    }
}
