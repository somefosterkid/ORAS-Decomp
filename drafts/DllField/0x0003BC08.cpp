//@flags: fpreg
//! DllField:0x0003BC08 sub_DllField_0003BC08
#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_vtable_0010806C.h"
#include "DllField/Unk_DllField_0003BC08_Global.h"
#include "DllField/Unk_DllField_0003BC08.h"
typedef Unk_DllField_0003BC08_Mtx Mtx;

extern "C" void sub_DllField_000017A0(Unk_DllField_Move3DModel *model, const Vec3 *pos);
extern "C" void sub_DllField_00001E90(Unk_main_vtable_005DED60 *self, f32 frame);
extern "C" void sub_DllField_00001ED8(Unk_main_vtable_005DED60 *self, f32 step);
extern "C" void sub_DllField_00001EE0(Mtx *out, const Mtx *a, const Mtx *b);
extern "C" f32 sub_DllField_00001F58(f32 y, f32 x);
extern "C" void sub_DllField_00001F60(const Mtx *mtx, f32 *x, f32 *y, f32 *z);
extern "C" void sub_DllField_00001F68(const Mtx *mtx, f32 *x, f32 *y, f32 *z);
extern "C" void sub_DllField_00001F70(Unk_DllField_Move3DModel *model, Vec3 x, Vec3 y, Vec3 z);
extern "C" void sub_DllField_00083BD4(Mtx *out, bool clearTrans, f32 fx, f32 fy, f32 fz);
extern "C" void sub_DllField_00084678(FieldEvActor *actor, Vec3 *out);
extern "C" void sub_DllField_0008461C(Vec3 *out, const Mtx *mtx);

extern Unk_DllField_0003BC08_Global *data_005F5020;
extern const Vec3 data_00672DA0;

#define RAD_TO_FIDX(x) ((x) * 40.743664f)

static __forceinline void CopyVec(Vec3 &dst, const Vec3 &src)
{
    dst.x = src.x;
    dst.y = src.y;
    dst.z = src.z;
}

static __forceinline void CopyMtx(Mtx *dst, const Mtx &src)
{
    *dst = src;
}

static __forceinline void CopyRows(Mtx &dst, const Mtx &src)
{
    dst.r[0] = src.r[0];
    dst.r[1] = src.r[1];
    dst.r[2] = src.r[2];
}

static __forceinline const Vec3 *GetRot(const FieldEvActor *actor)
{
    return actor->m_1d8 ? &actor->m_15c : 0;
}

static __forceinline void RotRad(Mtx *mtx, const Vec3 &rot)
{
    sub_DllField_00083BD4(mtx, true, RAD_TO_FIDX(rot.x), RAD_TO_FIDX(rot.y), RAD_TO_FIDX(rot.z));
}

static __forceinline void GetPos2(Vec3 &pos, const Mtx *mtx)
{
    Vec3 t;
    sub_DllField_0008461C(&t, mtx);
    pos.x = t.x;
    pos.y = t.y;
    pos.z = t.z;
}

static __forceinline void GetAngles(Vec3 &rot, const Mtx *mtx)
{
    sub_DllField_00001F60(mtx, &rot.x, &rot.y, &rot.z);
}

static __forceinline void Rewind(Unk_DllField_vtable_0010806C *self, f32 value)
{
    if (self->m_1cc) {
        sub_DllField_00001E90(self, value);
    }
}

static __forceinline void Step1(Unk_DllField_vtable_0010806C * &self, Vec3 &pos, Vec3 &rot, Mtx &mtx) {
    Unk_main_vtable_005DED60 * h7 = self->m_1b0;
    if (self->m_1b4) {
        if (self->m_1b0 != 0) {
            h7->m_150 = pos;
            Unk_main_vtable_005DED60 * h2 = h7;
            h2->m_15c = rot;
            void * h4 = self->m_1a8;
            if (h4 != 0) {
                data_005F5020->m_8 = self->m_1a8;
                sub_DllField_00001ED8(h7, 1.0f);
                if (h7->m_4.m_18 <= h7->m_4.m_10 && self->m_1b5) {
                    h7->vf6(h7->m_4a);
                }
            }
        }
    } else if (self->m_1cc) {
        Vec3 &sp = self->m_150;
        sp = pos;
        self->m_15c = rot;
        if (self->m_1a8 != 0) {
            data_005F5020->m_8 = self->m_1a8;
            if (!self->m_1cd) {
                if (self->m_4.m_10 > 100000000.0f) {
                    Rewind(self, 1000.0f);
                }
                f32 h5 = 1.0f;
                sub_DllField_00001ED8(self, h5);
            } else {
                sub_DllField_00001ED8(self, 1.0f);
                f32 h3 = self->m_4.m_10;
                f32 h1 = self->m_4.m_18;
                if (h3 >= h1) {
                    self->vf6(self->m_4a);
                }
            }
        }
    } else {
        sub_DllField_000017A0(&self->m_1d0, &pos);
        Vec3 x = mtx.r[0].v;
        Vec3 y = mtx.r[1].v;
        Vec3 z = mtx.r[2].v;
        sub_DllField_00001F70(&self->m_1d0, x, y, z);
    }
}
extern "C" void sub_DllField_0003BC08(Unk_DllField_vtable_0010806C *self)
{
    if (self->m_1c0 == 0) {
        return;
    }
    Vec3 pos;
    Vec3 rot;
    Mtx mtx;
    if (self->m_4d0.m_free) {
        CopyVec(pos, self->m_4d0.m_pos);
        f32 x = 0.0f;
        f32 arg1_0 = self->m_4d0.m_turn.x;
        f32 y = sub_DllField_00001F58(arg1_0, self->m_4d0.m_turn.z) * 0.024543693f;
        f32 z = 0.0f;
        rot.x = x;
        rot.y = y;
        rot.z = z;
        RotRad(&mtx, rot);
    } else if (self->m_4d0.m_joint != 0) {
        Vec3 t;
        sub_DllField_0008461C(&t, reinterpret_cast<const Mtx *>(&self->m_4d0.m_joint->m_30));
        CopyVec(pos, t);
        GetAngles(rot, reinterpret_cast<const Mtx *>(&self->m_4d0.m_joint->m_30));
        CopyMtx(&mtx, *reinterpret_cast<const Mtx *>(&self->m_4d0.m_joint->m_30));
        f32 h6 = self->m_4d0.m_rot.x;
        if (self->m_4d0.m_rot.x != data_00672DA0.x || data_00672DA0.y != self->m_4d0.m_rot.y || data_00672DA0.z != self->m_4d0.m_rot.z) {
            Mtx turn;
            sub_DllField_00083BD4(&turn, true, RAD_TO_FIDX(h6), RAD_TO_FIDX(self->m_4d0.m_rot.y), RAD_TO_FIDX(self->m_4d0.m_rot.z));
            sub_DllField_00001EE0(&mtx, &mtx, &turn);
            Mtx result;
            CopyRows(result, mtx);
            GetPos2(pos, &result);
            sub_DllField_00001F68(&result, &rot.x, &rot.y, &rot.z);
        }
    } else {
        sub_DllField_00084678(self->m_4c8, &pos);
        const Vec3 *r = GetRot(self->m_4c8);
        rot.x = r->x;
        rot.y = r->y;
        f32 h0 = r->z;
        rot.z = h0;
        sub_DllField_00083BD4(&mtx, true, RAD_TO_FIDX(rot.x), RAD_TO_FIDX(rot.y), RAD_TO_FIDX(rot.z));
    }
    {
        Unk_main_vtable_005DED60 * h7 = self->m_1b0;
        if (self->m_1b4) {
            if (self->m_1b0 != 0) {
                h7->m_150 = pos;
                Unk_main_vtable_005DED60 * h2 = h7;
                h2->m_15c = rot;
                void * h4 = self->m_1a8;
                if (h4 != 0) {
                    data_005F5020->m_8 = self->m_1a8;
                    sub_DllField_00001ED8(self->m_1b0, 1.0f);
                    if ((self->m_1b0)->m_4.m_18 <= (self->m_1b0)->m_4.m_10 && self->m_1b5) {
                        h7->vf6(h7->m_4a);
                    }
                }
            }
        } else if (self->m_1cc) {
            Vec3 &sp = self->m_150;
            sp = pos;
            self->m_15c = rot;
            if (self->m_1a8 != 0) {
                data_005F5020->m_8 = self->m_1a8;
                if (!self->m_1cd) {
                    if (self->m_4.m_10 > 100000000.0f) {
                        Rewind(self, 1000.0f);
                    }
                    f32 h5 = 1.0f;
                    sub_DllField_00001ED8(self, h5);
                } else {
                    sub_DllField_00001ED8(self, 1.0f);
                    f32 h3 = self->m_4.m_10;
                    f32 h1 = self->m_4.m_18;
                    if (h3 >= h1) {
                        self->vf6(self->m_4a);
                    }
                }
            }
        } else {
            sub_DllField_000017A0(&self->m_1d0, &pos);
            Vec3 x = mtx.r[0].v;
            Vec3 y = mtx.r[1].v;
            Vec3 z = mtx.r[2].v;
            sub_DllField_00001F70(&self->m_1d0, x, y, z);
        }
    }
}
