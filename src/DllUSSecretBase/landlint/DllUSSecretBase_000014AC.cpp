//! DllUSSecretBase:0x000014AC sub_DllUSSecretBase_000014AC
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/SBGoodsPlacement.h"
extern "C" void sub_DllUSSecretBase_00008C5C(Unk_DllUSSecretBase_vtable_00012344 *, u32);
extern "C" void sub_DllUSSecretBase_00008D40(Unk_DllUSSecretBase_vtable_00012344 *);
extern "C" void sub_DllUSSecretBase_000001A0(Unk_DllUSSecretBase_vtable_00012FA4_44 *, Vec3 *);
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *, Vec3 *);
static __forceinline void Add(f32 &d, const f32 &s) { d += s; }
static __forceinline void Place(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pv) {
    Vec3 *r = sub_DllUSSecretBase_00008FEC(self, pv);
    Add(r->x, self->m_28.x); Add(r->y, self->m_28.y); Add(r->z, self->m_28.z);
    sub_DllUSSecretBase_000001A0(self->m_44, pv);
}
static __forceinline void SetGrid(Unk_DllUSSecretBase_vtable_00012344 *self, s32 x, u16 z) {
    if (self->m_44 == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
    } else {
        Vec3 v;
        self->m_1c.x = (f32)(u32)(x * 18 + 9);
        self->m_1c.z = (f32)(u32)(z * 18 + 9);
        self->m_34 = x;
        self->m_36 = z;
        Vec3 *pv = &v;
        Place(self, pv);
        sub_DllUSSecretBase_00008D40(self);
    }
}
extern "C" void sub_DllUSSecretBase_000014AC(Unk_DllUSSecretBase_vtable_00012344 *self, const SBGoodsPlacement *p) {
    SetGrid(self, p->m_2, p->m_4);
    sub_DllUSSecretBase_00008C5C(self, p->m_6);
    sub_DllUSSecretBase_00008D40(self);
}
