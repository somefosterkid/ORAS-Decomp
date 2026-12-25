//@flags: fpreg
//! 0x003C4C5C sub_main_003C4C5C //@flags: fpreg
#include "types.h"
#include "main/Unk_003C31B0.h"
#include "main/Unk_sub_main_003C4DE8_Arg0.h"
extern "C" void sub_main_003C4C5C(Unk_sub_main_003C4DE8_Arg0 *p, f32 time, s32 mode)
{
    p->m_14 = time;
    p->m_21 = 0;
    if (mode != 0) {
        if (p->m_c == 0) {
            s32 i = 0;
            while (i < p->m_20) {
                Unk_InterestPos003C31B0 *dst;
                const Unk_InterestPos003C31B0 *src;
                dst = p->m_10[i];
                src = sub_main_002DB3DC();
                i++;
                dst->m_0 = src->m_0;
                dst->m_4 = src->m_4;
                dst->m_8 = src->m_8;
            }
        }
        p->m_21 = 1;
    } else {
        if (p->m_c != 0) {
            const f32 &one = 1.0f;
            p->m_18 = 0.0f;
            p->m_1c = one / time;
        }
    }
    p->m_c = mode;
    p->m_22 = 0;
}
