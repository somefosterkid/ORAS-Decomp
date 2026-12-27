//@flags: fpreg
//! DllUSSecretBase:0x0000093C sub_DllUSSecretBase_0000093C
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_Layout_0000093C.h"

extern "C" s32 sub_DllUSSecretBase_00000180(s32, u8);
extern "C" s32 sub_DllUSSecretBase_00000188(u16, Unk_DllUSSecretBase_Info_0000093C *);
extern "C" f32 sub_DllUSSecretBase_00000190(f32);
extern "C" f32 sub_DllUSSecretBase_00000198(f32);
extern "C" void sub_DllUSSecretBase_000001A0(Unk_DllUSSecretBase_Handle_0000093C *, Vec3 *);
extern "C" s32 sub_DllUSSecretBase_000001A8(u8, s32);
extern "C" void sub_DllUSSecretBase_000001B0(u32, u32, u32);
extern "C" void sub_DllUSSecretBase_00008C5C(Unk_DllUSSecretBase_Part_0000093C *, s32);
extern "C" void sub_DllUSSecretBase_00008D40(Unk_DllUSSecretBase_Part_0000093C *);
extern "C" void sub_DllUSSecretBase_00008ED8(Unk_DllUSSecretBase_Part_0000093C *, u16, u16);
extern "C" Vec3 *sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_Part_0000093C *, Vec3 *);

static __forceinline void SetVec(Vec3 &v, f32 x, f32 y, f32 z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void CopyVec(Vec3 &d, const Vec3 &s)
{
    f32 x = s.x;
    f32 y = s.y;
    f32 z = s.z;
    SetVec(d, x, y, z);
}

static __forceinline s32 Center(u16 pos, u16 size)
{
    return (u16)(pos + (size - 1) / 2);
}

static __forceinline void Apply(Unk_DllUSSecretBase_Part_0000093C *part)
{
    Vec3 world;
    Vec3 *p = sub_DllUSSecretBase_00008FEC(part, &world);
    Unk_DllUSSecretBase_Part_0000093C * part_in = part;
    p->x += part_in->m_28.x;
    p->y += part->m_28.y;
    p->z += part->m_28.z;
    sub_DllUSSecretBase_000001A0(part->m_44, &world);
}

static __forceinline void SetPosition(Unk_DllUSSecretBase_Part_0000093C *part, Vec3 pos)
{
    if (part->m_44 == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    CopyVec(part->m_1c, pos);
    Vec3 copy = part->m_1c;
    part->m_34 = (u16)(copy.x * 0.055555556f);
    part->m_36 = (u16)(part->m_1c.z * 0.055555556f);
    sub_DllUSSecretBase_00008D40(part);
    {
        Vec3 world;
        Vec3 *p = sub_DllUSSecretBase_00008FEC(part, &world);
        Unk_DllUSSecretBase_Part_0000093C * part_in = part;
        p->x += part_in->m_28.x;
        p->y += part->m_28.y;
        p->z += part->m_28.z;
        sub_DllUSSecretBase_000001A0(part->m_44, &world);
    }
}

static __forceinline void SetOffset(Unk_DllUSSecretBase_Part_0000093C *part, const Vec3 &offset)
{
    if (part->m_44 == 0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    part->m_28.x = offset.x;
    part->m_28.y = offset.y;
    part->m_28.z = offset.z;
    Apply(part);
}

extern "C" void sub_DllUSSecretBase_0000093C(Unk_DllUSSecretBase_Layout_0000093C *self)
{
    Unk_DllUSSecretBase_Entry_0000093C *entry;
    if (self->m_4 == 0) {
        return;
    }
    Unk_DllUSSecretBase_Part_0000093C *base = self->m_4->m_4;
    s32 dir = sub_DllUSSecretBase_00000180(self->m_10, base->m_18);
    Unk_DllUSSecretBase_Info_0000093C info;
    sub_DllUSSecretBase_00000188(base->m_4, &info);
    s32 dx = Center(base->m_34, info.m_0) - self->m_8;
    sub_DllUSSecretBase_00000188(base->m_4, &info);
    s32 dz = Center(base->m_36, info.m_8) - self->m_a;
    sub_DllUSSecretBase_00000188(base->m_4, &info);
    f32 y = base->m_1c.y + info.m_4;
    Vec3 offset;
    CopyVec(offset, base->m_28);
    s32 dx_in = dx;
    Vec3 origin;
    sub_DllUSSecretBase_00008FEC(base, &origin);
    for (u32 i = 0; self->m_140 > i; i++) {
        entry = &self->m_14[i];
        Unk_DllUSSecretBase_Part_0000093C *part = entry->m_8->m_4;
        sub_DllUSSecretBase_00008ED8(part, (u16)(entry->m_0 + dx_in), (u16)(entry->m_2 + dz));
        Vec3 pos;
        sub_DllUSSecretBase_00008FEC(part, &pos);
        f32 angle = ((f32)dir) * -45.0f * 0.711111128f;
        f32 h0 = origin.z;
        f32 rz = pos.z - h0;
        f32 rx = pos.x - origin.x;
        f32 c = sub_DllUSSecretBase_00000190(angle);
        f32 h11 = angle;
        f32 s = sub_DllUSSecretBase_00000198(h11);
        f32 h10 = origin.x + (s * rz + rx * c);
        SetVec(pos, h10, y, origin.z + (c * rz - rx * s));
        sub_DllUSSecretBase_00000188(part->m_4, &info);
        f32 h3 = (f32)(info.m_0 - 1);
        Vec3 half;
        f32 h1 = h3 * 18.0f;
        SetVec(half, h1 * 0.5f, 0.0f, (f32)(info.m_8 - 1) * 18.0f * 0.5f);
        f32 h2 = half.z;
        f32 h5 = pos.x - half.x;
        Vec3 local;
        f32 h7 = pos.z - h2;
        Unk_DllUSSecretBase_Entry_0000093C * entry_in = entry;
        f32 h9 = h5;
        SetVec(local, h9, pos.y - half.y, h7);
        Vec3 h6 = local;
        SetPosition(part, h6);
        sub_DllUSSecretBase_00008C5C(part, sub_DllUSSecretBase_000001A8(entry_in->m_4, dir));
        SetOffset(part, offset);
    }
    return;
}
