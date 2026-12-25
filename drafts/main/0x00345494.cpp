//! 0x00345494 sub_main_00345494
#include "types.h"
#include "main/Unk_main_flow_00344FB8_A0.h"
#include "main/Unk_main_ScrollParams.h"

static __forceinline s16 Abs16(s16 x)
{
    return !(x < 0) ? x : -x;
}

static __forceinline void SetTarget(Unk_main_flow_00344FB8_A0 *s, s16 speed)
{
    s->m_12 = speed;
    s->m_e = s->m_a > 0 ? s->m_8 : -s->m_8;
}

extern "C" void sub_main_00345494(Unk_main_flow_00344FB8_A0 *s)
{
    s16 v = s->m_a;
    if (Abs16(v) > data_00630E48.m_threshold) {
        if ((s->m_6 == 0 && v < 0) || (s->m_5 == 0 && v > 0)) {
            {
                s32 speed = data_00630E48.m_speed;
                if (v <= 0) {
                    speed = -speed;
                }
                Unk_main_flow_00344FB8_A0 * s_in_5 = s;
                s_in_5->m_12 = speed;
                Unk_main_flow_00344FB8_A0 * s_in_4 = s;
                s_in_4->m_e = s_in_4->m_a > 0 ? s_in_4->m_8 : -s_in_4->m_8;
            }
        }
    } else {
        s16 d;
        Unk_main_flow_00344FB8_A0 * s_in_3 = s;
        d = s_in_3->m_8 - data_00630E48.m_margin;
        s16 d_in = d;
        if (Abs16(s_in_3->m_c) >= Abs16(d_in)) {
            if (s_in_3->m_c < 0) {
                if (s_in_3->m_6 == 0) {
                    Unk_main_flow_00344FB8_A0 * s_in = s_in_3;
                    Unk_main_flow_00344FB8_A0 * s_in_2 = s_in_3;
                    s_in->m_12 = -data_00630E48.m_speed;
                    s->m_e = -s->m_8;
                }
            } else if (s_in_3->m_5 == 0) {
                s_in_3->m_12 = data_00630E48.m_speed;
                s->m_e = s->m_8;
            }
        }
    }
}
