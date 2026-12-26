//! 0x004D4B18 sub_main_004D4B18
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "Unk_main_vtable_005DEDE0.h"
#include "Unk_RailRec.h"

extern "C" {
f32 sub_003D4184(f32 x);
void sub_removed(const void *a, const void *b, const void *c);
}
extern const f32 data_005A4310;

static f32 StepTowardZero(f32 &v, f32 limit) {
    f32 step = limit;
    if (fabsf(v) > limit) {
        if (v > 0.0f) {
            step = limit;
        } else {
            step = -limit;
        }
        v -= step;
    } else {
        step = v;
        v = 0.0f;
    }
    return step;
}

static __forceinline u32 RailKindAt(Unk_main_vtable_005DEDE0 *self, Vec4 *pos) {
    Unk_RailRec *rec1;
    Unk_RailRec *rec2;
    Unk_RailVal *val;
    if (sub_main_004D7A00(self, pos, &rec1, &rec2, &val)) {
        if (rec1)
            return rec1->GetKind();
        return rec2->GetKind();
    }
    return 9;
}

extern "C" s32 sub_main_004D4B18(Unk_main_vtable_005DEDE0 *self, const Vec4 *start, Vec4 *out, Vec3 *a3, Unk_RailStep step,
                                 Vec3 *a4, Vec3 *a5, Vec3 *a6) {
    Unk_main_vtable_005DEDE0 * self_in = self;
    Vec4 pos = *start;
    s32 kept = 1;
    pos.z = sub_003D4184(pos.z);
    pos.w = sub_003D4184(pos.w);
    *out = pos;
    s32 result;
    do {
        Unk_RailRec *rec1;
        Unk_RailRec *rec2;
        Unk_RailVal *val;
        if (!sub_main_004D7A00(self_in, &pos, &rec1, &rec2, &val)) {
            return 0;
        }
        f32 range = val->m_4->m_4;
        if (range < 17.0f) {
            sub_removed(0, 0, 0);
        }
        s8 kind;
        if (rec1) {
            s8 from = rec1->GetKind();
            self_in->vf6(&pos.w, &pos.z, from, kept, pos.w, pos.z);
            do {
                { s32 rc = sub_main_004D5054(self_in, rec1, &pos, out, StepTowardZero(step.v[0], range), StepTowardZero(step.v[1], range), range); result = rc; }
                pos.x = out->x;
                pos.y = out->y;
                pos.w = out->w;
                pos.z = out->z;
            } while (result && rec1->m_0 == pos.x && (fabsf(step.v[0]) > data_005A4310 || fabsf(step.v[1]) > data_005A4310));
            kind = RailKindAt(self_in, out);
        } else {
            s8 from = rec2->GetKind();
            self_in->vf6(&pos.w, &pos.z, from, kept, pos.w, pos.z);
            do {
                result = sub_main_004D572C(self_in, rec2, &pos, out, StepTowardZero(step.v[0], range), StepTowardZero(step.v[1], range), range);
                pos.x = out->x;
                pos.y = out->y;
                pos.z = out->z;
                pos.w = out->w;
            } while (result && rec2->m_0 == pos.x && (fabsf(step.v[0]) > data_005A4310 || fabsf(step.v[1]) > data_005A4310));
            kind = RailKindAt(self_in, out);
        }
        const s32 &k = 1;
        self_in->vf6(&out->w, &out->z, k, kind, out->w, out->z);
        if (!result) {
            break;
        }
        pos = *out;
    } while (fabsf(step.v[0]) > data_005A4310 || fabsf(step.v[1]) > data_005A4310);
    if (a3 || a4 || a5 || a6) {
        Vec3 dummy;
        if (!a3) {
            a3 = &dummy;
        }
        self_in->vf4(out, 0, a3, a4, a5, a6);
    }
    return result;
}
