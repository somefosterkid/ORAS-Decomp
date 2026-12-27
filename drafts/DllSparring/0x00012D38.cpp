//@flags: fpreg
//! DllSparring:0x00012D38 sub_DllSparring_00012D38
#include "Vec3Op.h"
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_12D38.h"

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" void sub_DllSparring_000007B8(f32 a);
extern "C" void sub_DllSparring_000097F4(Unk_DllSparring_12D38 *self, Unk_DllSparring_12D38_Work *work);
extern "C" Unk_DllSparring_12D38_Actor *sub_DllSparring_0000A828(void *actors, s32 kind, s32 index);
extern "C" Unk_DllSparring_12D38_Spawned *sub_DllSparring_0000AF50(void *t, s32 a, s32 b);
extern "C" void sub_DllSparring_0000D690(Unk_DllSparring_12D38_Spawned *obj, Vec3 *pos, void *a, s32 b, s32 c, s32 d, s32 e);
extern "C" s32 sub_DllSparring_0000D9CC(void *actors, s32 a, s32 b);

static __forceinline void Lerp(Vec3 *out, const Vec3 *a, const Vec3 *b, f32 t) {
    out->x = a->x + t * (b->x - a->x);
    out->y = a->y + t * (b->y - a->y);
    out->z = a->z + t * (b->z - a->z);
}

static __forceinline void Scale(Vec3 &out, const Vec3 &v, f32 s) {
    out.x = s * v.x;
    out.y = s * v.y;
    out.z = s * v.z;
}

static __forceinline void Part1(Vec3 *obj1) { obj1-> x = 2.0f ; obj1-> y = 0.001f ; obj1-> z = 2.0f ; }
static __forceinline void Step1(Unk_DllSparring_12D38_Spawned *obj, Unk_DllSparring_12D38 *self) { obj -> m_AC = 5 ; obj -> m_A8 = self ; obj -> vf5C ( Vec3Init ( 0.5f , 0.5f , 0.5f ) ) ; }
static inline void Part_sub_DllSparring_00012D38(Unk_DllSparring_12D38 *self, Unk_DllSparring_12D38_Work *work) {
    Vec3 *out;
    const Vec3 *a;
    const Vec3 *b;
    f32 t;
    s32 index;
    sub_DllSparring_000097F4(self, work);
    s32 h0 = 0;
    f32 h2 = 0.0f;
    switch (self->m_118) {
    case 0:
        {
            self->m_C8 = 0.0f;
            self->m_D0.x = 1.0f;
            self->m_D0.y = 1.0f;
            self->m_D0.z = 1.0f;
            Part1(&self->m_DC);
            self->m_CC = 0.02f;
            Vec3 copy = self->m_34;
            self->m_114 = copy.z;
            self->vf24(0, 1, -1, 1);
            self->m_C->vf40();
            sub_DllSparring_000007B8(0.0f);
            self->m_118++;
            index = sub_DllSparring_0000D9CC(work->m_4, 3, 0);
            Unk_DllSparring_12D38_Spawned *obj = sub_DllSparring_0000AF50(work->m_4, 3, index);
            sub_DllSparring_0000D690(obj, &self->m_10, work->m_8, 0x69, 0, 0x32, 1);
            Step1(obj, self);
            self->m_138 = self->vf34();
            self->m_144 = self->vf48();
            sub_DllSparring_0000A828(work->m_4, 0x26, 0)->vf98(0);
            break;
        }
    case 1:
        sub_DllSparring_00000290(0x100115, 0, -1, 0);
        self->m_118++;
    case 2:
        {
            self->m_C8 = self->m_C8 + self->m_CC;
            if (self->m_C8 >= 1.0f) {
                self->m_C8 = 1.0f;
                self->m_E8 = 0x3C;
                self->m_118++;
            }
            Vec3 v;
            v.Set(h2, 0.0f, 0.0f);
            Lerp(&v, &self->m_D0, &self->m_DC, self->m_C8);
            Scale(self->m_34, v, self->m_114);
            Vec3Op copy = self->m_138;
            v.x = copy.x;
            v.y = 1.4f;
            {
                out = &self->m_10;
                a = &self->m_138;
                b = &v;
                t = self->m_C8;
                out->x = a->x + (b->x - a->x) * t;
                out->y = a->y + (b->y - a->y) * t;
                (&self->m_10)->z = a->z + t * (b->z - a->z);
            }
            v.x = self->m_144.x;
            v.y = 0.0f;
            Lerp(&self->m_1C, &self->m_144, &v, self->m_C8);
            break;
        }
    case 3:
        self->m_E8--;
        if (self->m_E8 <= 0) {
            self->vf98(h0);
            sub_DllSparring_0000A828(work->m_4, 0x23, 0)->vf98(0);
            self->m_4 = 0;
        }
        break;
    }
}
extern "C" s32 sub_DllSparring_00012D38(Unk_DllSparring_12D38 *self, Unk_DllSparring_12D38_Arg *arg) {
    Unk_DllSparring_12D38_Work *work;
    work = arg->m_C;
    if (work->m_14->m_4 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    Part_sub_DllSparring_00012D38(self, work);
    return 0;
}
