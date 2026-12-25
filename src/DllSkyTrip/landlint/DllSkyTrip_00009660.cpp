//! DllSkyTrip:0x00009660 sub_DllSkyTrip_00009660
#include "types.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0_B0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DF70.h"
#include "DllSkyTrip/sub_DllSkyTrip_00000590.h"
#include "DllSkyTrip/sub_DllSkyTrip_00001B28.h"
#include "DllSkyTrip/sub_DllSkyTrip_00001ED8.h"
#include "DllSkyTrip/sub_DllSkyTrip_0000880C.h"
#include "DllSkyTrip/sub_DllSkyTrip_0000B0D8.h"

extern "C" Unk_DllSkyTrip_vtable_0000DF70::Func data_DllSkyTrip_00011610[];
extern "C" Unk_DllSkyTrip_vtable_0000DF70::Func data_DllSkyTrip_00011640[];

extern "C" void sub_DllSkyTrip_00009660(Unk_DllSkyTrip_vtable_0000DFA0 *self)
{
    sub_DllSkyTrip_00001B28(self->m_160);
    Vec3 pos;
    const Vec3 &src = self->m_b0->m_c;  // needed for the match
    pos = src;
    sub_DllSkyTrip_00001ED8(self->m_ac, &pos);
    sub_DllSkyTrip_0000880C(self->m_b0);
    Unk_DllSkyTrip_vtable_0000DF70 *part = self->m_b4;
    Unk_DllSkyTrip_vtable_0000DF70 *part2 = part;  // needed for the match
    (part2->*data_DllSkyTrip_00011610[part2->m_4])();
    (part->*data_DllSkyTrip_00011640[part->m_4])();
    sub_DllSkyTrip_0000B0D8(self);
    sub_DllSkyTrip_00000590(self->m_13c);
}
