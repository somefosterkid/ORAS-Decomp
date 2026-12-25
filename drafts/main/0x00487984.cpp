//@flags: fpreg
//! 0x00487984 sub_main_00487984
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_Disp_004829E0.h"

extern "C" void sub_004D0054(const Mtx34 *src, Mtx34 *dst);
extern "C" void sub_main_0039321C(Unk_Node_004829E0 *node, Mtx34 *m, int f);
extern "C" void sub_main_003939CC(Unk_Node_004829E0 *node, const Mtx44 *proj, int f);

static __forceinline Unk_Node_004829E0 *GetViewSource(Unk_Node_004829E0 *self)
{
    return self->m_94 == 0 ? self : self->m_94;
}

static __forceinline Unk_Node_004829E0 *GetProjectionSource(Unk_Node_004829E0 *self)
{
    if (self->m_94 != 0) {
        return self->m_94;
    }
    return self;
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) { f32 x = a.x * b.x; x += a.y * b.y; x += a.z * b.z; return x; }
static __forceinline Vec3 Row(const Mtx34 &m, s32 i) { Vec3 v; v.x = m.m[i][0]; v.y = m.m[i][1]; v.z = m.m[i][2]; return v; }
static __forceinline void SetTranslate(Mtx34 &m, const Vec3 &p)
{
    Vec3 a = Row(m, 0);
    Vec3 b = Row(m, 1);
    Vec3 c = Row(m, 2);
    f32 t0 = Dot(a, p);
    m.m[0][3] = -t0;
    f32 t1 = Dot(b, p);
    m.m[1][3] = -t1;
    f32 t2 = Dot(c, p);
    m.m[2][3] = -t2;
}

extern "C" void sub_main_00487984(Unk_Node_004829E0 *self, s32 stereo, const Mtx34 *view, const Mtx44 *proj, const Vec3 *pos)
{
    Mtx34 m;
    if (stereo == 0) {
        sub_004D0054(&view[0], &m);
        SetTranslate(m, pos[0]);
        sub_main_0039321C(self, &m, 1);
        sub_main_003939CC(self, &proj[0], 1);
    } else {
        sub_004D0054(&view[1], &m);
        SetTranslate(m, pos[1]);
        sub_main_0039321C(self->m_98, &m, 1);
        sub_main_003939CC(self->m_98, &proj[1], 1);
        sub_004D0054(&view[2], &m);
        SetTranslate(m, pos[2]);
        sub_main_0039321C(self->m_9c, &m, 1);
        sub_main_003939CC(self->m_9c, &proj[2], 1);
        sub_004D0054(&view[0], &m);
        Unk_Node_004829E0 * self_in = self;
        SetTranslate(m, pos[0]);
        sub_main_0039321C(GetViewSource(self_in), &m, 1);
        sub_main_003939CC(GetProjectionSource(self_in), &proj[0], 1);
    }
}
