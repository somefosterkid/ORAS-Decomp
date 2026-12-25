//@flags: fpreg
//! DllUSSecretBase:0x00008ED8 sub_DllUSSecretBase_00008ED8
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/SBGoodsSize.h"
extern "C" SBGoodsSize *sub_DllUSSecretBase_00000188(u32, SBGoodsSize *);
extern "C" void sub_DllUSSecretBase_00008D40(Unk_DllUSSecretBase_vtable_00012344 *);
extern "C" void sub_DllUSSecretBase_000001A0(Unk_DllUSSecretBase_vtable_00012FA4_44 *, Vec3 *);
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *, Vec3 *);
static __forceinline void Add(f32 &d, const f32 &s) { d += s; }
static __forceinline void Place(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pv) {
    Vec3 *r = sub_DllUSSecretBase_00008FEC(self, pv);
    Add(r->x, self->m_28.x); Add(r->y, self->m_28.y); Add(r->z, self->m_28.z);
    sub_DllUSSecretBase_000001A0(self->m_44, pv);
}
static __forceinline void SetGrid(Unk_DllUSSecretBase_vtable_00012344 *self, u16 x, u16 z) {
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
// centre: the grid cell in the middle of the goods, moved back by half its size
extern "C" void sub_DllUSSecretBase_00008ED8(Unk_DllUSSecretBase_vtable_00012344 *self, s32 x, s32 z) {
    if (self->m_44 == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    SBGoodsSize size;
    sub_DllUSSecretBase_00000188(self->m_4, &size);
    s32 w = size.m_0 - 1;
    s32 d = size.m_8 - 1;
    s32 gz = z - d / 2;
    s32 gx = x - w / 2;
    if (gx < 0 || gz < 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    SetGrid(self, (u16)gx, (u16)gz);
}
