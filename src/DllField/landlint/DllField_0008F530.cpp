//! DllField:0x0008F530 sub_DllField_0008F530
#include "types.h"
#include "DllField/Unk_DllField_AreaPosTrace_000A1480.h"

extern "C" void sub_DllField_0008B278(Unk_DllField_AreaPosTraceWork_000A1480 *work, u32 a, u32 b, Unk_DllField_AreaPosKey *key);
#include "DllField/PositionRequest.h"
extern "C" void sub_DllField_00086A0C(Unk_DllField_AreaPosJobWork_000A1480 *job, u32 a, u32 b, Unk_DllField_AreaPosKey *key);


//! DllField:0x0008F530 sub_DllField_0008F530
extern "C" bool sub_DllField_0008F530(Unk_DllField_AreaPosRequest_000A1480 *request, f32 x, f32 z)
{
    bool result;
    if (request->m_key.m_00 == 0) {
        Unk_DllField_AreaPosJobWork_000A1480 job;
        sub_DllField_00086A0C(&job, request->m_00, request->m_04, &request->m_key);
        result = true;
        job.m_10.x += x;
        job.m_10.z += z;
        sub_DllField_00078024((field::PositionVector *)(&job), (field::PositionRecord *)(&request->m_key));
    } else {
        Unk_DllField_AreaPosTraceWork_000A1480 work;
        sub_DllField_0008B278(&work, request->m_00, request->m_04, &request->m_key);
        Vec4 to;
        Vec3 hit;
        Vec3 normal;
        Unk_DllField_AreaPosTracer_000A1480 **slot = &work.m_04;
        Unk_DllField_AreaPosTracer_000A1480 *tracer = *slot;
        bool found = tracer->Trace(&work.m_10, &to, 0, z, x, &hit, &normal, 0);
        if (found) {
            work.m_10 = to;
            work.m_20 = hit;
            work.m_2c = normal;
        }
        result = found;
        sub_DllField_00078044((field::PositionRail *)(&work), (field::PositionRecord *)(&request->m_key));
    }
    request->m_34 = !result;
    return result;
}
