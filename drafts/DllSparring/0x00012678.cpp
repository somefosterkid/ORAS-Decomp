//@flags: fpreg
//! DllSparring:0x00012678 sub_DllSparring_00012678
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_12D38.h"
#include "proto/sub_DllSparring_00000290.h"

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" f32 sub_DllSparring_000006A0(f32 index);  // cosine, 256 steps per turn
extern "C" f32 sub_DllSparring_000006A8(f32 index);  // sine
extern "C" void sub_DllSparring_000007B8(Unk_main_vtable_005E0EF0 *obj, f32 a);
extern "C" void sub_DllSparring_00009598(SparringMatrix34 *out, Vec3 *dir, Vec3 *up);
extern "C" Unk_DllSparring_12D38_Spawned *sub_DllSparring_0000AF50(void *t, s32 a, s32 b);
extern "C" void sub_DllSparring_0000D690(Unk_DllSparring_12D38_Spawned *obj, Vec3 *pos, void *a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllSparring_0000D9CC(void *actors, s32 a, s32 b);
extern "C" void sub_DllSparring_0000DF10(Vec3 *dst, const Vec3 *src);  // normalize

static inline f32 CosDeg(f32 deg) { return sub_DllSparring_000006A0(deg * 0.711111128f); }
static inline f32 SinDeg(f32 deg) { return sub_DllSparring_000006A8(deg * 0.711111128f); }

static __forceinline Unk_DllSparring_12D38_Record *GetRecord(s32 index, Unk_DllSparring_12D38_Flags *table) {
    if (table->m_4 == 0) {
        { s32 arg1_0 = 0; sub_DllSparring_000001D0(arg1_0, 0, 0); }
    }
    return &table->m_4[index];
}

static __forceinline Unk_DllSparring_12D38_Spawned *Spawn(Unk_DllSparring_12D38_Work *work) {
    s32 index = sub_DllSparring_0000D9CC(work->m_4, 3, 0);
    return sub_DllSparring_0000AF50(work->m_4, 3, index);
}

static __forceinline void SetXYZ(Vec3 &out, f32 x, f32 y, f32 z) {
    out.x = x;
    out.y = y;
    out.z = z;
}

static __forceinline void Lerp(Vec3 *out, const Vec3 *a, const Vec3 *b, f32 t) {
    out->x = a->x + t * (b->x - a->x);
    out->y = a->y + t * (b->y - a->y);
    out->z = a->z + t * (b->z - a->z);
}

static __forceinline void Scale(Vec3 &v, f32 s) {
    v.x *= s;
    v.y *= s;
    v.z *= s;
}

static __forceinline void AddTo(Vec3 &v, const Vec3 &o) {
    v.x += o.x;
    v.y += o.y;
    v.z += o.z;
}

static __forceinline void SumDiff(Vec3 &out, const Vec3 &a, const Vec3 &b, const Vec3 &c) {
    f32 bx = b.x, by = b.y, bz = b.z;
    f32 ax = a.x, ay = a.y, az = a.z;
    ax += bx;
    ay += by;
    az += bz;
    f32 ax_in = ax;
    f32 cx = c.x, cy = c.y, cz = c.z;
    out.Set(ax_in - cx, ay - cy, az - cz);
}

static __forceinline void Part1(Unk_DllSparring_12D38 *obj1, Vec3 *obj2) { obj1 -> m_CC = 0.02f ; obj1 -> m_E8 = 0 ; obj1 -> m_114 = obj2-> z ; }
extern "C" s32 sub_DllSparring_00012678(Unk_DllSparring_12D38 *self, Unk_DllSparring_12D38_Arg *arg) {
    Unk_DllSparring_12D38_Work *work;
    Unk_DllSparring_12D38_Spawned *obj;
    Unk_DllSparring_12D38_Record *record;
    Unk_DllSparring_12D38_Record *record_c;
    f32 scale;
    work = arg->m_C;
    record = GetRecord(arg->m_8, work->m_14);
    record_c = record;
    switch (self->m_118) {
    case 0:
        {
            self->m_C8 = 0.0f;
            self->m_D0.x = 1.0f;
            Unk_DllSparring_12D38_Work * work_in_2 = work;
            self->m_D0.y = 1.0f;
            self->m_D0.z = 0.0f;
            {
                Unk_DllSparring_12D38_Work * work_in = work_in_2;
                self->m_DC.x = 0.5f;
                self->m_DC.y = 2.0f;
                self->m_DC.z = -11.25f;
                Part1(self, &self->m_34);
                self->vf24(0, 1, -1, 1);
                sub_DllSparring_000007B8(self->m_C->vf40(), 0.0f);
                self->m_118++;
                obj = Spawn(work_in);
                Vec3 pos = self->m_10;
                pos.y += record_c->m_B0 * self->m_34.y;
                {
                    s32 arg1_3 = 0x69;
                    s32 arg1_4 = 0;
                    s32 arg1_5 = 0x64;
                    s32 arg1_6 = 1;
                    sub_DllSparring_0000D690(obj, &pos, work_in->m_8, arg1_3, arg1_4, arg1_5, arg1_6);
                }
            }
            obj->m_AC = 5;
            obj->m_A8 = self;
            obj->vf5C(Vec3Init(0.5f, 0.5f, 0.5f));
            sub_DllSparring_00000290(0x1000DB, 0, -1, 0);
        }
    case 1:
        {
            if ((self->m_E8 & 1) == 0) {
                self->m_C8 = (f32)(self->m_E8 / 2) * self->m_CC;
            } else {
                self->m_C8 = (f32)((self->m_E8 - 2) / 2) * self->m_CC;
                self->m_C8 = self->m_C8 > 0.0f ? self->m_C8 : 0.0f;
            }
            self->m_E8++;
            if (self->m_C8 >= 1.0f) {
                self->m_E8 = 0x48;
                self->m_C8 = 1.0f;
                SetXYZ(self->m_40, 0.0f, CosDeg(307.5f), SinDeg(307.5f));
                sub_DllSparring_0000DF10(&self->m_40, &self->m_40);
                self->m_150 = self->m_1C;
                self->m_FC = 0.0f;
                self->m_10C = 1.0f;
                self->m_110 = 1.0f;
                sub_DllSparring_00000290(0x1000DC, 0, -1, 0);
                self->m_118++;
            }
            Vec3 v;
            v.Set(0.0f, 0.0f, 0.0f);
            Lerp(&v, &self->m_D0, &self->m_DC, self->m_C8);
            self->m_34.x = self->m_114 * v.x;
            self->m_34.y = v.y * self->m_114;
            self->m_34.z = self->m_114 * v.x;
            self->vf4C(Vec3Init(v.z * 0.0174532924f, 0.0f, 0.0f));
            break;
        }
    case 2:
        {
            self->m_FC += self->m_10C;
            if (self->m_FC >= 360.0f) {
                self->m_FC -= 360.0f;
            }
            if (self->m_10C < 45.0f) {
                self->m_10C += 0.25f;
            }
            self->m_110 += 2.0f;
            self->m_110 = self->m_110 > 128.0f ? 128.0f : self->m_110;
            Vec3 pos = self->vf38();
            f32 h0 = SinDeg(self->m_FC);
            self->m_1C.x = self->m_150.x + h0 * self->m_110;
            self->m_1C.y = self->m_150.y + CosDeg(self->m_FC) * self->m_110;
            Scale(self->m_40, 1.08f);
            Vec3 dir;
            SumDiff(dir, self->vf38(), self->m_40, pos);
            Vec3 *dir_at = &dir;
            sub_DllSparring_0000DF10(dir_at, dir_at);
            SparringMatrix34 rotation;
            {
                Vec3Init up(0.0f, 1.0f, 0.0f);
                Vec3 front = dir;
                Vec3 *front_at = &front;
                sub_DllSparring_00009598(&rotation, front_at, &up);
            }
            self->vf54(rotation);
            self->m_E8--;
            if (self->m_E8 <= 0) {
                obj = Spawn(work);
                sub_DllSparring_0000D690(obj, &pos, work->m_8, 0x6B, 0, -1, 0);
                obj->vf5C(Vec3Init(16.0f, 16.0f, 16.0f));
                sub_DllSparring_00000290(0x1000DE, 0, -1, 0);
                self->vf98(0);
                self->m_4 = 0;
            } else if ((self->m_E8 & 1) == 0) {
                obj = Spawn(work);
                scale = record_c->m_B0 * self->m_34.y;
                Scale(dir, scale);
                AddTo(pos, dir);
                sub_DllSparring_0000D690(obj, &pos, work->m_8, 0x6A, 0, 8, 0);
                obj->vf5C(Vec3Init(0.125f, 0.125f, 0.125f));
            }
            break;
        }
    }
    return 0;
}
