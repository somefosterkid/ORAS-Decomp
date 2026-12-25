//@flags: fpreg
//! DllSkyTrip:0x00003FD8 sub_DllSkyTrip_00003FD8
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_B0.h"
#include "DllSkyTrip/sub_DllSkyTrip_000001A8.h"
#include "DllSkyTrip/sub_DllSkyTrip_000001B0.h"
#include "DllSkyTrip/sub_DllSkyTrip_000001C8.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000320.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000328.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000330.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000338.h"
#include "DllSkyTrip/sub_DllSkyTrip_00003FD8.h"

extern "C" void sub_DllSkyTrip_00003FD8(Unk_DllSkyTrip_vtable_0000DFA0_B0 *self)
{
    int to;
    int from;
    switch (self->m_86) {
    case 0: {
        if (self->m_84 == 0xc) {
            bool second = self->m_0 == 6 ? true : false;
            if (self->m_0 == 6) {
                from = 2;
            } else {
                from = 0;
            }
            if (self->m_0 == 6) {
                to = 3;
            } else {
                to = 1;
            }
            bool second2 = second;
            self->m_13c[second2]->v108(self->m_15c, self->m_144[from], 0, 0, -1, 0);
            self->m_13c[second]->v108(self->m_15c, self->m_144[to], 0, 1, -1, 0);
            sub_DllSkyTrip_000001A8(self->m_158, self->m_13c[second], 1);
            sub_DllSkyTrip_000001B0(self->m_158, self->m_13c[second], 0);
            sub_DllSkyTrip_00000338(self->m_154);
            sub_DllSkyTrip_000001C8(self->m_158, self->m_154, 1, 0);
            self->m_86 = 1;
        }
    } break;
    case 1: {
        if (self->m_84 != 0xc) {
            Unk_DllSkyTrip_Model *model = self->m_13c[self->m_0 == 6];
            sub_DllSkyTrip_00000320(self->m_158, model);
            sub_DllSkyTrip_00000328(self->m_158, self->m_154);
            sub_DllSkyTrip_00000330(self->m_158, self->m_154);
            self->m_86 = 0;
        }
    } break;
    }
}
