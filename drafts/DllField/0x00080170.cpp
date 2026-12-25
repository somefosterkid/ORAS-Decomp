//@flags: fpreg
//! DllField:0x00080170 sub_DllField_00080170
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_DllField_AreaPos_00080170.h"

extern "C" void sub_DllField_0008B278(Unk_DllField_AreaPosSender_00080170 *s, u32 a, u32 b, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_00078044(Unk_DllField_AreaPosSender_00080170 *s, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_00086A0C(Unk_DllField_AreaPosJob_00080170 *job, u32 a, u32 b, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_00078024(Unk_DllField_AreaPosJob_00080170 *job, Unk_DllField_AreaPosKey *key);

extern "C" bool sub_DllField_00080170(Unk_DllField_AreaPosRequest_00080170 *req, u32 id, f32 x, f32 z) {
    bool result;
    if (req->m_key.m_00 != 0) {
        Unk_DllField_AreaPosSender_00080170 s;
        sub_DllField_0008B278(&s, req->m_00, req->m_04, &req->m_key);
        u32 hit[4];
        u32 extra[4];
        Unk_DllField_AreaPosRecord*a_72 = &s.m_rec;
        result = s.m_source->Query(hit, &s.m_rec, id, extra, 0, 0, 0, 0, z, x);
        if (result) {
            CopyBlockTo<u32, 4>(&s.m_rec.m_04, hit);
        }
        bool result_in = result;
        sub_DllField_00078044(&s, &req->m_key);
        req->m_34 = !result_in;
        return result_in;
    } else {
        Unk_DllField_AreaPosJob_00080170 job;
        sub_DllField_00086A0C(&job, req->m_00, req->m_04, &req->m_key);
        result = true;
        job.m_x += x;
        job.m_z += z;
        sub_DllField_00078024(&job, &req->m_key);
        req->m_34 = false;
    }
    return result;
}
