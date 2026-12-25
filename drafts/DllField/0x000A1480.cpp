//@flags: fpreg
//! DllField:0x000A1480 sub_DllField_000A1480
#include "types.h"
#include "DllField/Unk_DllField_AreaPosTrace_000A1480.h"

extern "C" void sub_DllField_00078024(Unk_DllField_AreaPosJobWork_000A1480 *job, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_00078044(Unk_DllField_AreaPosTraceWork_000A1480 *s, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_00086A0C(Unk_DllField_AreaPosJobWork_000A1480 *job, u32 a, u32 b, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_0008B278(Unk_DllField_AreaPosTraceWork_000A1480 *s, u32 a, u32 b, Unk_DllField_AreaPosKey *key);

extern "C" bool sub_DllField_000A1480(Unk_DllField_AreaPosRequest_000A1480 *self, Vec3 *out, f32 dx, f32 dz)
{
    bool r;
    Vec4 *pos_at;
    Unk_DllField_AreaPosTracer_000A1480 *tracer;
    if (self->m_key.m_00 == 0) {
        Unk_DllField_AreaPosJobWork_000A1480 job;
        sub_DllField_00086A0C(&job, self->m_00, self->m_04, &self->m_key);
        job.m_10.x += dx;
        job.m_10.z += dz;
        if (out != 0) {
            out->x = job.m_10.x;
            out->y = job.m_10.y;
            out->z = job.m_10.z;
        }
        r = true;
        sub_DllField_00078024(&job, &self->m_key);
    } else {
        Unk_DllField_AreaPosTraceWork_000A1480 work;
        sub_DllField_0008B278(&work, self->m_00, self->m_04, &self->m_key);
        Vec3 normal;
        Vec4 pos;
        Vec3 hit;
        tracer = work.m_04;
        pos_at = &pos;
        Vec3 * out_in = out;
        {
            Vec3 *normal_at = &normal;
            Vec3 * normal_at_in = normal_at;
            bool rc = tracer->Trace(&work.m_10, pos_at, out_in, dz, dx, &hit, normal_at_in, 0);
            if (rc) {
                work.m_10 = pos;
                work.m_20 = hit;
                work.m_2c = normal;
            }
            r = rc;
        }
        sub_DllField_00078044(&work, &self->m_key);
    }
    self->m_34 = !r;
    return r;
}
