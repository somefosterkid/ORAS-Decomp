//@flags: fpreg
//! DllKawaigariArrange:0x000050B8 sub_DllKawaigariArrange_000050B8
#include "types.h"
#include "Vec3.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000350.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000001B8.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_flow_00003DF0_A0.h"

extern u32 data_DllKawaigariArrange_0000827C[][2];

static __forceinline s16 Snap(s16 v)
{
    return v / 10 * 10;
}

//! DllKawaigariArrange:0x000050B8 sub_DllKawaigariArrange_000050B8
extern "C" void sub_DllKawaigariArrange_000050B8(Unk_DllKawaigariArrange_flow_00003DF0_A0 *self, s16 x, s16 y)
{
    float k40 = 0.0f;
    x = Snap(x);
    y = Snap(y) + 2;
    Vec3 pos;
    pos.x = (f32)(x - 160);
    pos.z = k40;
    pos.y = (f32)(120 - y);
    sub_DllKawaigariArrange_00000350(self->m_4, 0, data_DllKawaigariArrange_0000827C[self->m_30][0], &pos);
    pos.x += 2.0f;
    pos.y -= 2.0f;
    sub_DllKawaigariArrange_00000350(self->m_4, 0, 0x1A5, &pos);
    sub_DllKawaigariArrange_000001B8(self->m_4, 0, 0x1A5, 1);
}
