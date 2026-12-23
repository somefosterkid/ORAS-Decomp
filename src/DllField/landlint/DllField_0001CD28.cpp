//! DllField:0x0001CD28 sub_DllField_0001CD28
#include "DllField/Unk_DllField_TraceHolder.h"

extern "C" s32 sub_DllField_0001CD28(Unk_DllField_TraceHolder *self, f32 a, f32 b)
{
    Vec3 hit;
    Vec3 normal;
    Vec4 pos;
    Unk_DllField_Tracer *t = self->m_tracer;
    s32 r = t->Trace(&self->m_pos, &pos, 0, b, a, &hit, &normal, 0);
    if (r) {
        self->m_pos = pos;
        self->m_hit = hit;
        self->m_normal = normal;
    }
    return r;
}
