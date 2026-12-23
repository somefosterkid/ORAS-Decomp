//! DllField:0x0001CDA8 sub_DllField_0001CDA8
#include "DllField/Unk_DllField_TraceHolder.h"

extern "C" s32 sub_DllField_0001CDA8(Unk_DllField_TraceHolder *self, s32 kind, f32 a, f32 b)
{
    Vec3 hit;
    Vec3 normal;
    Vec4 pos;
    Unk_DllField_Tracer *t = self->m_tracer;
    s32 r = t->Trace(&self->m_pos, &pos, kind, b, a, &hit, &normal, 0);
    if (r) {
        self->m_pos = pos;
        self->m_hit = hit;
        self->m_normal = normal;
    }
    return r;
}
