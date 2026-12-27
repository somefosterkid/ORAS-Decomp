//@flags: fpreg
//! 0x003F48BC sub_main_003F48BC
#include <math.h>
#include "types.h"
#include "MathTypes.h"
#include "gdata/main.h"
#include "main/Unk_MoveModel_003F48BC.h"

extern "C" void sub_main_004DE818(Unk_MoveModel_003F48BC *self, Vec3 *out);
extern "C" void sub_main_003EF460(Unk_MoveModel_003F48BC *self, Mtx33f *out);
extern "C" void sub_main_00195BC0(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void sub_main_002DC010(Vec3 *out, const Vec3 *a, const Vec3 *b);
extern "C" void sub_main_001484D4(Vec3 *out, const Vec3 *v);
extern "C" void sub_main_0019C430(Unk_Handle_003F48BC *out, field::PositionOwner *owner, Unk_Source_003F48BC *source,
                                  const field::PositionRecord *rec);
extern "C" s32 sub_main_004DC430(Unk_MoveModel_003F48BC *self, Unk_Handle_003F48BC *from, Unk_HitList_003F48BC *out);

static __forceinline bool IsOn(u32 flags, u32 mask)
{
    return (flags & mask) == mask;
}

static __forceinline void GetDirection(Unk_MoveModel_003F48BC *self, Vec3 *out)
{
    if (out) {
        *out = self->m_1c;
        if (self->m_e8.m_type == field::POSITION_RAIL) {
            Mtx33f mtx;
            sub_main_003EF460(self, &mtx);
            sub_main_00195BC0(out, &mtx, out);
        }
    }
}

static __forceinline f32 Dot(const Vec3 *a, const Vec3 *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

static __forceinline bool StaysAsItIs(const Unk_MoveModel_003F48BC *self, const f32 &y)
{
    if (fabsf(y) > data_005A4310) {
        return true;
    }
    u32 bit = 0x800;
    if (IsOn(self->m_4, bit)) {
        return true;
    }
    return self->m_e8.m_type == field::POSITION_RAIL;
}
static __forceinline bool StaysAsItIs(const Unk_MoveModel_003F48BC *self, const Vec3 &at)
{
    return StaysAsItIs(self, at.y);
}
static __forceinline void Give(Vec3 *out, const Vec3 &v)
{
    if (out) {
        *out = v;
    }
}
static __forceinline void Put(f32 &outY, f32 y)
{
    outY = y;
}

extern "C" s32 sub_main_003F48BC(Unk_MoveModel_003F48BC *self, f32 *outY, Vec3 *outNormal, f32 x, f32 z)
{
    Vec3 pos;
    f32 step;
    sub_main_004DE818(self, &pos);
    f32 height = self->m_118;
    f32 h5 = height;
    if (StaysAsItIs(self, pos.y)) {
        Put(*outY, pos.y + h5);
        Give(outNormal, self->m_e8.m_20);
        return 1;
    }
    field::PositionRecord rec(self->m_e8);
    Vec3 move;
    move.x = x - self->m_e8.m_pos.x;
    move.y = 0.0f;
    move.z = z - self->m_e8.m_pos.z;
    Vec3InitCopy up(0.0f, 1.0f, 0.0f);
    Vec3 dir;
    GetDirection(self, &dir);
    Vec3 side;
    sub_main_002DC010(&side, &dir, &up);
    sub_main_001484D4(&side, &side);
    f32 dot = Dot(&side, &move);
    side.x *= dot;
    side.y *= dot;
    side.z *= dot;
    const Vec3 &from = self->m_e8.m_pos;
    f32 h6 = side.x;
    f32 h1 = from.x;
    rec.m_pos.x = h1 + h6;
    rec.m_pos.z = from.z + side.x;
    Unk_Handle_003F48BC handle;
    sub_main_0019C430(&handle, self->m_8a0->m_7c, self->m_8a0, &rec);
    Unk_HitList_003F48BC hits;
    if (!(!sub_main_004DC430(self, &handle, &hits))) {
        f32 y = hits.m_0[0].m_c.y;
        const f32 up3 = 3.0f;
        const f32 down = -0.5f;
        step = y - height;
        f32 next = y;
        bool cut = true;
        *outY = y;
        if (step >= 3.0f) {
            f32 h3 = up3;
            f32 h0 = height + h3;
            next = h0;
        } else if (step <= -0.5f) {
            f32 h4 = height;
            next = h4 + down;
        } else {
            cut = false;
        }
        if (cut) {
            *outY = next;
        }
        Give(outNormal, hits.m_0[0].m_0);
        return 1;
    }
    return 0;
}
