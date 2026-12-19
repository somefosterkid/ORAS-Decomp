//@flags: fpreg
//! DllField:0x000E5F04 sub_DllField_000E5F04
#include "types.h"
#include "DllField/Unk_DllField_AreaPosSender.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
extern "C" u32 sub_DllField_00004610(u32 h, u32 *q, f32 *dx, f32 *dy);
extern "C" void sub_DllField_00000F58(u32 *q);
// g6t1004: twin of DllField 0x000D9CF8 (g6t900): the record scaled by 18 minus the query's offsets
extern "C" void sub_DllField_000E5F04(Unk_DllField_AreaPosSender *s, Unk_DllField_AreaPosSink_000E5F04 *r)
{
    u32 h = s->m_04;
    Unk_DllField_AreaPosRecord rec = s->m_rec;
    f32 dx;
    f32 dy;
    rec.m_08 = sub_DllField_00004610(h, &rec.m_04, &dx, &dy);
    if (rec.m_08 >= 8) {
        sub_DllField_00000330(0, 0, 0);
    }
    f32 x = rec.m_0c * 18.0f;
    f32 y = rec.m_10 * 18.0f;
    rec.m_0c = x - dx;
    rec.m_10 = y - dy;
    sub_DllField_00000F58(&rec.m_04);
    r->Receive(&rec);
}
