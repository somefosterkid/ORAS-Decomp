//@flags: fpreg
//! 0x003BFCBC sub_main_003BFCBC
#include <math.h>
#include "types.h"
#include "main/Unk_main_003BFCBC.h"

extern "C" void sub_main_004D0080(Vec3 *out, const Mtx34 *mtx);
extern "C" void sub_main_003C129C(Unk_main_003BFCBC_Obj *self, Vec3 *pos, Vec3 *rot, const Vec3 *scale, f32 t);
extern "C" void sub_main_003C05D0(Unk_main_003BFCBC_Obj *self);
extern "C" void sub_main_003AE880(Unk_main_003BFCBC_Obj *self);
extern "C" f32 data_005A4310;

static __forceinline void ScaleElem(Vec3 &v, const f32 &k)
{
    v.x *= k;
    v.y *= k;
    v.z *= k;
}

static __forceinline void ScaleAll(Unk_main_003BFCBC_Set *set, f32 k)
{
    for (s32 i = 0; i < set->m_18; i++) {
        Unk_main_003BFCBC_Elem *list2 = set->m_4;
ScaleElem(list2[i].m_18, k);
    }
}

static __forceinline bool IsNear(Vec3 a, const Vec3 &b)
{
    if (!(fabsf(a.x - b.x) > data_005A4310)) {
        if (!(fabsf(a.y - b.y) > data_005A4310)) {
            return data_005A4310 >= fabsf(a.z - b.z);
        }
        return false;
    }
    return false;
}

extern "C" void sub_main_003BFCBC(Unk_main_003BFCBC_Obj *self, f32 t)
{
    f32 dz;
    Unk_main_003BFCBC_Elem *list1;
    Unk_main_003BFCBC_Res *res = self->m_E0;
    self->m_180 = 0;
    if (res != 0) {
        Unk_main_003BFCBC_Set *set = &res->m_5C;
        Unk_main_003BFCBC_Set * h0 = set;
        if (h0->m_18 != 0 && (self->m_144 & 1)) {
            Unk_main_003BFCBC_Set *set_in1 = h0;
            Vec3 now;
            Unk_main_flow_003A84CC_A0 *node = self->m_40;
            Vec3 last;
            sub_main_004D0080(&now, &node->m_30);
            sub_main_004D0080(&last, &node->m_c8);
            f32 dx = now.x - last.x;
            f32 value = 0.0f;
            f32 h1 = dx * dx;
            f32 h2 = now.z - last.z;
            dz = h2;
            if (((f32) (h1 + dz * dz)) >= 1.0f && ((f32) (h1 + dz * dz)) <= 80.0f) {
                if (((f32) (h1 + dz * dz)) < 20.0f) {
                    value = -10.0f;
                    ScaleAll(h0, 2.0f);
                } else {
                    value = -3.0f;
                    ScaleAll(h0, 4.0f);
                }
            }
            for (s32 i = 0; i < set_in1->m_18; i++) {
                list1 = set_in1->m_4;
                list1[i].m_34 = value;
            }
        }
    }
    Vec3 pos = self->m_150;
    Vec3 rot = self->m_15C;
    Vec3 scale = self->m_168;
    if (!(!IsNear(pos, self->m_184) && !IsNear(rot, self->m_190) && !IsNear(scale, self->m_19C))) {
        self->m_184 = pos;
        self->m_190 = rot;
        self->m_19C = scale;
        self->m_180 = 1;
    }
    sub_main_003C129C(self, &pos, &rot, &scale, t);
    if (!(self->m_140 & 0x10)) {
        sub_main_003C05D0(self);
    }
    if (!(self->m_140 & 0x200)) {
        sub_main_003AE880(self);
    }
    if (self->m_1C <= self->m_14 && (self->m_140 & 0x20)) {
        self->vf6(self->m_4A);
    }
}
