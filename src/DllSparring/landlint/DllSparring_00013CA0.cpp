//! DllSparring:0x00013CA0 sub_DllSparring_00013CA0
#include "types.h"
#include "DllSparring/SparringWobble.h"
#include "DllSparring/SparringMarkerBoard.h"
static __forceinline void Set3(f32 *p, f32 x, f32 y, f32 z) { p[0] = x; p[1] = y; p[2] = z; }
extern "C" s32 sub_DllSparring_00013CA0(SparringWobble *self)
{
    self->m_B8 += self->m_B0;
    if (self->m_B8 >= 360.0f) self->m_B8 = 0.0f;
    f32 sn = sub_DllSparring_000006A8(self->m_B8 * 0.7111111f);
    f32 cs = sub_DllSparring_000006A0(self->m_B8 * 0.7111111f);
    const f32 &r = self->m_B4;  // needed for the match
    Set3(&self->m_1C, r * sn, r * cs, 0.0f);
    return 0;
}
