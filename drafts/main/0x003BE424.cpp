//@flags: fpreg
//! 0x003BE424 sub_main_003BE424
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_SinCosPair.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
#include "main/Unk_main_flow_003AD7E4_A0.h"
extern "C" void sub_main_0010FBC4(Mtx34 *m);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8BC0(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_003A8C24(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_003A8C88(Mtx34 *m, f32 s, f32 c);
extern "C" void sub_main_004CFFF4(const Mtx34 *m, Vec3 *out, const Vec3 *v);
extern "C" void sub_main_003BE950(Unk_main_flow_003AD7E4_A0 *self);

static __forceinline void AddTo(Mtx34 *m, const Vec3 *t) { Vec4 *rows = reinterpret_cast<Vec4 *>(m->m); rows[0].w += t->x; rows[1].w += t->y; rows[2].w += t->z; }
static __forceinline void SinCos(f32 *s, f32 *c, f32 angle) { sub_main_00164584(s, c, angle * 40.743664f); }
extern "C" void sub_main_003BE424(Unk_main_flow_003AD7E4_A0 *self, Unk_main_flow_003A84CC_A0 *parent)
{
    Unk_main_flow_003A84CC_A0 *node = self->m_40;
    node->m_b4 = parent;
    node = reinterpret_cast<Unk_main_flow_003A84CC_A0 *>(reinterpret_cast<u8 *>(node) + self->m_4c);
    Mtx34 *m = &self->m_8c;
    const Vec3 *pos = node->m_ac;
    const Vec3 &rot = node->m_88;
    sub_main_0010FBC4(m);
    f32 sx, cx;
    f32 sy, cy;
    f32 sz, cz;
    SinCos(&sx, &cx, -rot.x);
    sub_main_003A8BC0(m, sx, cx);
    SinCos(&sy, &cy, -rot.y);
    sub_main_003A8C24(m, sy, cy);
    SinCos(&sz, &cz, -rot.z);
    sub_main_003A8C88(m, sz, cz);

    Vec3 t;
    f32 x = -pos->x;
    f32 y = -pos->y;
    f32 z = -pos->z;
    t.x = x;
    t.y = y;
    t.z = z;
    sub_main_004CFFF4(m, &t, &t);
    AddTo(m, &t);
    sub_main_003BE950(self);
}
