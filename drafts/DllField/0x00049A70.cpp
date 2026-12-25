//@flags: fpreg
//! DllField:0x00049A70 sub_DllField_00049A70
#include "types.h"
#include "DllField/Unk_Field36.h"
#include "DllField/FieldTween.h"

extern "C" {
void sub_DllField_00086FA0(Unk_F36Pair34 *out, s32 a, FieldTweenView *view, const void *desc);
void sub_DllField_0008E904(Unk_F36Pair34 *p);
void sub_DllField_0008345C(Unk_F36Pair34 *p, f32 *x, f32 *y);
s32 sub_DllField_000021A0(void *mgr);
s32 sub_DllField_00000E18(s32 dir);
s32 sub_DllField_00000E20(s32 dir);
void sub_DllField_0008F530(Unk_F36Pair34 *p, f32 x, f32 y);
void sub_DllField_00002118(void *mgr, Unk_F36Pair34 *p);
s32 sub_DllField_00002120(void *mgr, s32 v);
s32 sub_DllField_00001F18(void *mgr, s32 mask);
void sub_DllField_00002128(void *mgr, s32 mask);
void sub_DllField_000835C4(FieldMtx33f *out, const Vec3 *v, f32 angle);
void sub_DllField_00000B80(Vec3 *out, const FieldMtx33f *m, const Vec3 *v);
void sub_DllField_00001F88(void *mgr, Vec3 *v);
void sub_DllField_00001D50(void *mgr, u32 v);
void sub_DllField_00001D68(void *mgr, u32 v);
void sub_DllField_00001AB8(void *mgr);
void sub_DllField_00002100(void *mgr);
}

static __forceinline void InitPair(Unk_F36Pair34 *out, FieldTweenView *view, FieldTweenPos *p)
{
    sub_DllField_00086FA0(out, view->m_7c, view, &p->m_24);
}

extern "C" int sub_DllField_00049A70(FieldTween *self)
{
    FieldTweenPos *p = &self->m_10;
    FieldTweenView *view = self->m_0->m_8b4->m_18;
    Unk_F36Pair34 a;
    Unk_F36Pair34 b;
    f32 x0, y0, x1, y1;
    InitPair(&a, view, p);
    InitPair(&b, view, p);
    sub_DllField_0008E904(&b);
    sub_DllField_0008345C(&a, &x0, &y0);
    sub_DllField_0008345C(&b, &x1, &y1);
    p->m_1e++;
    s32 n = sub_DllField_000021A0(self->m_0);
    f32 dx = sub_DllField_00000E18(n) * 18 + (x1 - x0);
    f32 dy = sub_DllField_00000E20(n) * 18 + (y1 - y0);
    {
        f32 ty = p->m_22 + dy;
        sub_DllField_0008F530(&a, (f32)p->m_1e * ((f32) (p->m_20 + dx)) / (f32)p->m_1c, (f32)p->m_1e * ty / (f32)p->m_1c);
    }
    sub_DllField_00002118(self->m_0, &a);
    if (sub_DllField_00002120(self->m_0, 1) == 0 && sub_DllField_00001F18(self->m_0, 0x10000000) != 0) {
        sub_DllField_00002128(self->m_0, 0x10000000);
    } else {
        FieldMtx33f mtx;
        f32 t = (f32)p->m_1e / (f32)p->m_1c;
        sub_DllField_000835C4(&mtx, &p->m_10, p->m_0 * t);
        Vec3 v;
        sub_DllField_00000B80(&v, &mtx, &p->m_4);
        sub_DllField_00001F88(self->m_0, &v);
        if (p->m_1e < p->m_1c) {
            return 2;
        }
    }
    sub_DllField_00001D50(self->m_0, self->m_a);
    sub_DllField_00001D68(self->m_0, 0x40);
    sub_DllField_00001AB8(self->m_0);
    sub_DllField_00002100(self->m_0);
    s32 c = self->m_c;
    if (c + 1 >= 0) {
        self->m_c = c + 1;
    }
    return 1;
}
