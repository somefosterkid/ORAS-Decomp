//@flags: fpregNoai
//! DllSkyTrip:0x000045D4 sub_DllSkyTrip_000045D4
#include "types.h"
#include "VecTemplate.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_000041CC.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000290.h"
#include "DllSkyTrip/sub_DllSkyTrip_0000704C.h"


extern "C" void sub_DllSkyTrip_000045D4(Unk_DllSkyTrip_this_000041CC *self) {
    switch (self->m_1) {
    case 0:
        self->m_84 = 0;
        self->m_3 = 15;
        self->m_1++;
    case 1: {
        s8 rest = self->m_3 - 1;
        self->m_3 = rest;
        if (rest <= 0) {
            self->m_85 = 12;
            self->m_60 = 100.0f;
            self->m_1 = 2;
        }
        break;
    }
    case 2: {
        Vec3 dir;
        sub_DllSkyTrip_0000704C(self, Vec3SetT(&dir, 0.0f, 0.0f, 1.0f));
        const f32 &speed = self->m_60;
        f32 s = speed;
        f32 y = dir.y * s;
        f32 z = dir.z * s;
        {
            f32 x = dir.x * s;
            f32 *px = &self->m_C.x;
            *px = *px + x;
        }
        self->m_C.y = self->m_C.y + y;
        self->m_C.z = self->m_C.z + z;
        for (u32 i = 0; i < 2; i++) {
            sub_DllSkyTrip_00000290(self->m_B4[i], &self->m_C);
        }
        break;
    }
    }
}
