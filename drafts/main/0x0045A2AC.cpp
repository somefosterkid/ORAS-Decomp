//@flags: fpreg
//! 0x0045A2AC sub_main_0045A2AC
#include "Unk_PosHistory0045A2AC.h"
#include "InlineCopy.h"

extern "C" s32 sub_main_0045A348(Unk_PosHistory0045A2AC *);
extern "C" void sub_main_0045A2AC(Unk_PosHistory0045A2AC *p, u32 value, const Vec3 *pos)
{
    const Vec3 *pos_c2 = pos;
    if (sub_main_0045A348(p) == 0) {
        { u8 *g_7 = &p->m_07; if ((*g_7) >= 100) {
            s32 max = 99;
            s32 n = max;
            s32 i = 0;
            do {
                Unk_PosHistory0045A2AC * p_in = p;
                p_in->m_08[i] = p_in->m_08[i + 1];
                f32 sx = p->m_198[i + 1].x;
                f32 sy = p->m_198[i + 1].y;
                f32 sz = p->m_198[i + 1].z;
                p->m_198[i].x = sx;
                p->m_198[i].y = sy;
                p->m_198[i].z = sz;
                i++;
            } while (--n != 0);
            p->m_07 = max;
        }
        p->m_08[p->m_07] = value;
        p->m_198[p->m_07] = *pos_c2;
        p->m_07++; }
}
}
