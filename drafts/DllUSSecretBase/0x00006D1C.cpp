//@flags: noai
//! DllUSSecretBase:0x00006D1C sub_DllUSSecretBase_00006D1C
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "DllUSSecretBase/SecretBaseSlope.h"
#include "DllUSSecretBase/SBGoodsSize.h"

extern "C" SBGoodsSize *sub_DllUSSecretBase_00000188(u32, SBGoodsSize *);
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *out) {
    SBGoodsSize size;
    sub_DllUSSecretBase_00000188(self->m_4, &size);
    f32 z = (f32)(size.m_8 - 1) * 18.0f * 0.5f;
    f32 x = (f32)(size.m_0 - 1) * 18.0f * 0.5f;
    Vec3Init half(x, 0.0f, z);
    const Vec3 &pos = self->m_1c;
    f32 px = pos.x + half.x;
    f32 py = pos.y + half.y;
    f32 pz = pos.z + half.z;
    out->x = px;
    out->y = py;
    out->z = pz;
    return out;
}

static __forceinline u8 GetDir(const Unk_DllUSSecretBase_vtable_00012344 *self) {
    if (self->m_18 >= 8) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return 1;
    }
    return data_DllUSSecretBase_0001100E[self->m_18];
}
static __forceinline void Add(Vec3 *o, const Vec3 *a, const Vec3 *b) {
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    o->x = x;
    o->y = y;
    o->z = z;
}
extern "C" void sub_DllUSSecretBase_00006D1C(Unk_DllUSSecretBase_vtable_00012344 *self, Vec3 *pos, Vec3 *out) {
    Vec3 base;
    Unk_DllUSSecretBase_vtable_00012344 * self_l = self;
    Vec3 * pos_l = pos;
    Vec3 *base_at = &base;
    Unk_DllUSSecretBase_vtable_00012344 * arg2_0 = self_l;
    sub_DllUSSecretBase_00008FEC(arg2_0, base_at);
    Vec3 d;
    SBVecSub(&d, pos_l, base_at);
    f32 dx = d.x, dy = d.y, dz = d.z;
    f32 x, z;
    switch (GetDir(self_l)) {
    case 0:
        x = -dx;
        z = -dz;
        break;
    case 2:
        x = dz;
        z = -dx;
        break;
    case 3:
        x = -dz;
        z = dx;
        break;
    default:
        x = dx;
        z = dz;
        break;
    }
    Vec3 r;
    r.x = x;
    r.y = dy;
    r.z = z;
    {
        Vec3 *o = &r;
        const Vec3 *b = &r;
        f32 x = b->x + base_at->x;
        f32 y = base_at->y + b->y;
        f32 z = base_at->z + b->z;
        o->x = x;
        o->y = y;
        o->z = z;
    }
    SBVecSub(out, &r, &self_l->m_1c);
}
