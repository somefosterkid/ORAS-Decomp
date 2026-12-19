//@flags: fpreg
//! DllField:0x000D9CF8 sub_DllField_000D9CF8
#include "types.h"
#include "DllField/Unk_DllField_AreaPosSender.h"

#include "DllField/Unk_DllField_EffectReq_0005D008.h"
extern "C" u32 sub_DllField_00000F50(u32 h, u32 *q, f32 *dx, f32 *dy);
extern "C" void sub_DllField_00000F58(u32 *q);

extern "C" void sub_DllField_000D9CF8(Unk_DllField_AreaPosSender *s, Unk_DllField_AreaPosReceiver *r)
{
    f32 dy;
    f32 dx;
    u32 h = s->m_04;
    Unk_DllField_AreaPosRecord rec = s->m_rec;
    rec.m_08 = sub_DllField_00000F50(h, &rec.m_04, &dx, &dy);
    if (rec.m_08 < 8) {
        rec.m_0c += dx;
        rec.m_10 += dy;
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
    rec.m_0c *= 0.055555556f;
    rec.m_10 *= 0.055555556f;
    sub_DllField_00000F58(&rec.m_04);
    r->Receive(&rec);
}
