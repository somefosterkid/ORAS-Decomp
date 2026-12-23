//@flags: fpreg
//! DllField:0x0007F348 sub_DllField_0007F348
#include "types.h"
#include "DllField/Unk_DllField_AreaPosSender.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
extern "C" u32 sub_DllField_00000F50(u32 h, u32 *q, f32 *dx, f32 *dy);
extern "C" void sub_DllField_00000F58(u32 *q);
extern "C" void sub_DllField_00078024(Unk_DllField_AreaPosJob *job, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_00078044(Unk_DllField_AreaPosSender *s, Unk_DllField_AreaPosKey *key);
extern "C" void sub_DllField_0008B278(Unk_DllField_AreaPosSender *s, u32 a, u32 b, Unk_DllField_AreaPosKey *key);
static inline void Snap(f32 *p) { int x = (int)p[0] / 0x12; int z = (int)p[1] / 0x12; p[0] = (f32)(x * 0x12); p[1] = (f32)(z * 0x12); }
// g6t1000: a non-zero key builds a position sender (its offset query applied, the position snapped to 18), else a job
//! DllField:0x0007F348 sub_DllField_0007F348
extern "C" void sub_DllField_0007F348(Unk_DllField_AreaPosRequest *req)
{
    if (req->m_key.m_00 == 0) {
        Unk_DllField_AreaPosJob j(req->m_00, req->m_04, &req->m_key);
        Unk_DllField_AreaPosJob *p = &j;
        p->Run();
        sub_DllField_00078024(&j, &req->m_key);
    } else {
        f32 dx;
        f32 dy;
        Unk_DllField_AreaPosSender s;
        sub_DllField_0008B278(&s, req->m_00, req->m_04, &req->m_key);
        u32* p_0488 = &s.m_04;
        s.m_rec.m_08 = sub_DllField_00000F50((*p_0488), &s.m_rec.m_04, &dx, &dy);
        if (s.m_rec.m_08 < 8) {
            s.m_rec.m_0c += dx;
            s.m_rec.m_10 += dy;
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
        Snap(&s.m_rec.m_0c);
        sub_DllField_00000F58(&s.m_rec.m_04);
        sub_DllField_00078044(&s, &req->m_key);
    }
}
