//@flags: fpreg
//! 0x004DFBBC sub_main_004DFBBC
#include "types.h"
#include "Vec3.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_Rec56_0019C570.h"

extern "C" void sub_main_004DF91C(field::mmodel::MoveModelBase *model, const Vec3 *dirIn, Vec3 *out);
extern "C" void sub_main_0019C570(Unk_Rec56_0019C570 *out, s32 id, void *src, void *probe);
extern "C" void sub_main_0019C430(Unk_Rec56_0019C570 *out, s32 id, void *src, void *probe);
extern "C" u32 sub_main_003D41BC(Vec3 *dir);
extern "C" s32 sub_main_004DC8D4(field::mmodel::MoveModelBase *model, u32 a1, Unk_Rec56_0019C570 *rec, s32 a3);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_003F2784(Unk_Rec56_0019C570 *a, Unk_Rec56_0019C570 *b, f32 height);
extern "C" void sub_main_0019C2D8(Unk_Rec56_0019C570 *rec, Vec3 *out);
extern "C" void sub_main_001484D4(Vec3 *dst, const Vec3 *src);

static __forceinline void SubVec(Vec3 &d, const Vec3 &s)
{
    f32 z;
    f32 x = d.x - s.x;
    f32 y = d.y - s.y;
    f32 y_in = y;
    z = d.z - s.z;
    d.x = x;
    d.y = y_in;
    d.z = z;
}

static __forceinline void ScaleVec(Vec3 *out, const Vec3 &v, f32 s)
{
    Vec3 *out_s = out;
    out->x = v.x * s;
    out_s->y = v.y * s;
    out_s->z = v.z * s;
}

extern "C" void sub_main_004DFBBC(field::mmodel::MoveModelBase *model, const Vec3 *dirIn, Vec3 *outPos, s32 frames, Vec3 *outVel, Vec3 *outZero)
{
    Vec3 dir;
    sub_main_004DF91C(model, dirIn, &dir);
    if (outVel) {
        Unk_Rec56_0019C570 from;
        Unk_Rec56_0019C570 to;
        Vec3 diff;
        sub_main_0019C570(&from, model->ptr_8a0->m_7c, model->ptr_8a0, &model->sub_bc);
        sub_main_0019C430(&to, model->ptr_8a0->m_7c, model->ptr_8a0, &model->unk_e8);
        if (!sub_main_004DC8D4(model, sub_main_003D41BC(&dir), &from, 2)) {
            sub_main_0011F074(0, 0, 0);
        }
        if (!sub_main_003F2784(&from, &to, model->vec_114.y)) {
            sub_main_0011F074(0, 0, 0);
        }
        sub_main_0019C2D8(&to, &diff);
        diff.y = model->vec_114.y;
        SubVec(diff, model->vec_114);
        ScaleVec(outVel, diff, 1.0f / (f32)frames);
    }
    if (outPos) {
        if (!outVel) {
            sub_main_0011F074(0, 0, 0);
        }
        sub_main_001484D4(outPos, outVel);
    }
    if (outZero) {
        outZero->x = 0.0f;
        outZero->y = 0.0f;
        outZero->z = 0.0f;
    }
}
