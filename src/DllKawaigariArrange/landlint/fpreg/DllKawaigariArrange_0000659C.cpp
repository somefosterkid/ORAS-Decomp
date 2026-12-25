//@flags: fpreg
//! DllKawaigariArrange:0x0000659C sub_DllKawaigariArrange_0000659C
#include "types.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000430.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000350.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002F8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000001B8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00003DF0.h"
#include "Vec3.h"
#include "Unk_main_small_00353EDC.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_flow_00003DF0_A0.h"

extern u32 data_DllKawaigariArrange_0000827C[][2];

static __forceinline void Call1(Vec3 * const &a0, Unk_main_LytHolder * const &a1, const s32 &a2, const s32 &a3) { sub_DllKawaigariArrange_00000430(a0, a1, a2, a3); }
extern "C" void sub_DllKawaigariArrange_0000659C(Unk_DllKawaigariArrange_flow_00003DF0_A0 *self, s32 value)
{
    {  // needed for the match
        Vec3 pos;
        Call1(&pos, self->m_4, 0, 0x175);
        u32 pane = data_DllKawaigariArrange_0000827C[self->m_30][0];
        sub_DllKawaigariArrange_00000350(self->m_4, 0, pane, reinterpret_cast<Unk_main_V3 *>(&pos));
    }
    sub_DllKawaigariArrange_000002F8(self->m_4, 0, -1, data_DllKawaigariArrange_0000827C[self->m_30][0], 2, 0xE);
    self->m_30 ^= 1;
    sub_DllKawaigariArrange_000002F8(self->m_4, 0, -1, data_DllKawaigariArrange_0000827C[self->m_30][0], 2, 0xE);
    {  // needed for the match
        Vec3 pos;
        pos.x = 0.0f;
        pos.y = -440.0f;
        pos.z = 0.0f;
        sub_DllKawaigariArrange_00000350(self->m_4, 0, data_DllKawaigariArrange_0000827C[self->m_30][0], reinterpret_cast<Unk_main_V3 *>(&pos));
    }
    for (s32 i = 0; i < 2; i++) {
        sub_DllKawaigariArrange_000001B8(self->m_4, 0, data_DllKawaigariArrange_0000827C[self->m_30][i], 0);
    }
    sub_DllKawaigariArrange_000001B8(self->m_4, 0, 0x1A5, 0);
    sub_DllKawaigariArrange_00003DF0(self, value);
}
