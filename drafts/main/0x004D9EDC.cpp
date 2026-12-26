//@flags: fpreg
//! 0x004D9EDC sub_main_004D9EDC
#include <math.h>
#include "types.h"
#include "Unk_main_vtable_005DF43C.h"
#include "Unk_RailItem.h"
#include "Unk_RailVal.h"

extern "C" {
void sub_00126174(s32, s32, s32);
s32 sub_main_004D7A00(Unk_main_vtable_005DEDE0 *self, Unk_RailPos *pos, Unk_RailItem **line, Unk_RailItem **curve, Unk_RailVal **val);
s32 sub_main_004D9AEC(Unk_main_vtable_005DF43C *self, Unk_RailPos *out, Unk_RailPos *pos, Unk_RailItem *rec, f32 stepZ, f32 stepW, f32 len, f32 range);
s32 sub_main_004DB34C(Unk_main_vtable_005DF43C *self, Unk_RailPos *out, Unk_RailPos *pos, Unk_RailItem *rec, f32 stepZ, f32 stepW, f32 range);
s32 sub_main_004DAF18(Unk_main_vtable_005DF43C *self, Vec3 *out1, Vec3 *out2, Vec3 *out3, Vec3 *out4, Unk_RailPos *pos);
}
extern f32 data_005A4310;

// Takes at most limit off v and returns what it took.
static __forceinline f32 StepTowardZero(f32 &v, f32 limit)
{
    f32 step;
    f32 rhs = limit;
    f32 rhs_2 = rhs;
    if (fabsf(v) > rhs_2) {
        step = (v > 0.0f) ? limit : -limit;
        v -= step;
    } else {
        step = v;
        v = 0.0f;
    }
    return step;
}

// The direction of the piece pos lies on; 9 when there is none.
static __forceinline u32 KindAt(Unk_main_vtable_005DF43C *self, Unk_RailPos *const &pos)
{
    Unk_RailItem *curve;
    Unk_RailItem *line;
    Unk_RailVal *val;
    Unk_main_vtable_005DF43C * self_in = self;
if (sub_main_004D7A00(self_in, pos, &line, &curve, &val)) {
        if (line != 0) {
            return line->GetKind();
        }
        return curve->GetKind();
    }
    return 9;
}

// Gives the amounts of pos in the frame of the map.
static __forceinline void ToMap(Unk_main_vtable_005DF43C *self, Unk_RailPos *pos, u32 kind)
{
    self->vf6(&pos->w, &pos->z, kind, 1, pos->w, pos->z);
}

// Gives the amounts of pos in the frame of the piece it lies on.
static __forceinline void ToPiece(Unk_main_vtable_005DF43C *self, Unk_RailPos &pos)
{
    u32 kind = KindAt(self, &pos);
    self->vf6(&pos.w, &pos.z, 1, kind, pos.w, pos.z);
}

// Whether anything of the step is left; a rest too small to matter is dropped.
static __forceinline bool HasRest(f32 &z, f32 &w)
{
    if (fabsf(z) <= data_005A4310 && fabsf(w) <= data_005A4310) {
        z = 0.0f;
        w = 0.0f;
        return false;
    }
    return true;
}

// Moves a place along the rails by step, one range at a time, and gives the ground vectors at the end.
extern "C" s32 sub_main_004D9EDC(Unk_main_vtable_005DF43C *self, Unk_RailPos *out, Vec3 *out1, Vec3 *out2, Unk_RailStep step, Vec3 *out3, Vec3 *out4, const Unk_RailPos *start)
{
    Unk_RailPos pos = *start;
    s32 ok;
    *out = pos;
    {
        Unk_RailItem *line;
        Unk_RailItem *curve;
        Unk_RailVal *val;
        Unk_RailPos next;
        f32 dz;
        f32 dw;
        f32 w = step.v[0];
        f32 z = step.v[1];
        do {
            if (!(!sub_main_004D7A00(self, &pos, &line, &curve, &val))) {
                f32 range = val->m_4->m_4;
                if (17.0f > range) {
                    sub_00126174(0, 0, 0);
                }
                if (line != 0) {
                    f32 len = line->GetLength(range);
                    ToMap(self, &pos, line->GetKind());
                    do {
                        dz = StepTowardZero(z, range);
                        dw = StepTowardZero(w, range);
                        ok = sub_main_004D9AEC(self, &next, &pos, line, dw, dz, len, range);
                        pos = next;
                    } while (ok && HasRest(z, w) && line->m_id == pos.m_id);
                    ToPiece(self, pos);
                } else {
                    ToMap(self, &pos, curve->GetKind());
                    do {
                        dz = StepTowardZero(z, range);
                        ok = sub_main_004DB34C(self, &next, &pos, curve, StepTowardZero(w, range), dz, range);
                        pos = next;
                    } while (ok && HasRest(z, w) && curve->m_id == pos.m_id);
                    ToPiece(self, pos);
                }
            } else {
                ok = 0;
            }
            if (!(fabsf(z) > data_005A4310) && data_005A4310 >= fabsf(w)) {
                break;
            }
        } while (ok);
    }
    *out = pos;
    if (out4 != 0 || out3 != 0 || out2 != 0 || out1 != 0) {
        sub_main_004DAF18(self, out1, out2, out3, out4, out);
    }
    return ok;
}
