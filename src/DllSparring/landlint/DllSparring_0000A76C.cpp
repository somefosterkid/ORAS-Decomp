//! DllSparring:0x0000A76C sub_DllSparring_0000A76C
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringIconPlacer.h"
#include "DllSparring/SparringMarkerBoard.h"

static __forceinline void Copy(Vec3 *d, const Vec3 *s) { *d = *s; }

extern "C" void sub_DllSparring_0000A76C(SparringIconPlacer *self, s32 idx, const Vec3 *pos) {
    s32 x;
    s32 y;
    Vec3 p;
    Vec3 out;
    Vec3 *pp = &p;  // needed for the match
    Vec3 *po = &out;  // needed for the match
    s32 *px = &x;  // needed for the match
    s32 *py = &y;  // needed for the match
    Copy(pp, pos);
    void *a = sub_DllSparring_000002F8(self->m_handle);
    s32 b = sub_DllSparring_00000300(self->m_handle, 0);
    void *v = sub_DllSparring_00000308(a, b);
    SparringPlaneHost *h = self->m_host;
    sub_DllSparring_000004D8(h->m_8, px, py, pp, v);
    po->Set((f32)(x - 0xC8), (f32)(0x78 - y), 0.0f);
    sub_DllSparring_00000470(self->m_target, 0, data_DllSparring_0001859C[idx], &out);
}
