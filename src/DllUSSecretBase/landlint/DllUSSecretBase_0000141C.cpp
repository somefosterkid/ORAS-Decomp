//! DllUSSecretBase:0x0000141C sub_DllUSSecretBase_0000141C
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
extern "C" void sub_DllUSSecretBase_000001A0(Unk_DllUSSecretBase_vtable_00012FA4_44 *, Vec3 *);
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *, Vec3 *);
static __forceinline void Add(f32 &d, const f32 &s) { d += s; }
static __forceinline void Place(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pv) {
    Vec3 *r = sub_DllUSSecretBase_00008FEC(self, pv);
    Add(r->x, self->m_28.x); Add(r->y, self->m_28.y); Add(r->z, self->m_28.z);
    sub_DllUSSecretBase_000001A0(self->m_44, pv);
}
extern "C" void sub_DllUSSecretBase_0000141C(Unk_DllUSSecretBase_vtable_00012344 *self, const Vec3 *ofs) {
    if (self->m_44 != 0) {
        Vec3 v;
        self->m_28 = *ofs;
        Place(self, &v);
    } else {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
    }
}
