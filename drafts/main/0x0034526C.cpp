//@flags: fpreg
//! 0x0034526C sub_main_0034526C
#include "types.h"
#include "DllPorocCase/PorocScroll.h"
#include "main/Unk_main_flow_00344FB8_A0.h"
#include "main/Unk_main_Data00630E48.h"

static __forceinline s16 Abs16(s16 x) {
    return (x < 0) ? -x : x;
}

static __forceinline s16 Clamp16(s16 v, s16 lo, s16 hi) {
    if (v >= hi) {
        v = hi;
    } else if (v <= lo) {
        v = lo;
    }
    return v;
}

extern "C" void sub_main_0034526C(Unk_main_flow_00344FB8_A0 *s) {
    Unk_main_flow_00344FB8_A0 * s_l = s;
    s16 target = s_l->m_e;
    s32 speed = s_l->m_12;
    s16 cur = s_l->m_c;
    if (speed != 0) {
        s16 next = cur + speed;
        s_l->m_c = next;
        if (Abs16(target - next) <= sub_0030093C((s16)data_00630E48.m_6 * (s16)data_00630E48.m_c, data_00630E48.m_e)) {
            s_l->m_12 = sub_0030093C(speed * data_00630E48.m_0, data_00630E48.m_2);
        }
        if ((target < cur && next < target) || (target > cur && next > target)) {
            s_l->m_c = target;
        }
    } else if (s_l->m_7 == 0 && cur != target) {
        if (cur < target) {
            s16 next = cur + data_00630E48.m_4;
            s_l->m_c = next;
            if (next > target) {
                next = s_l->m_e;
            }
            {
                s16 *g_c = &s_l->m_c;
                (*g_c) = next;
            }
        } else {
            s16 next = cur - data_00630E48.m_4;
            s_l->m_c = next;
            if (target >= (s16)next) {
                next = target;
            }
            s_l->m_c = next;
        }
    }
    s16 max = s_l->m_8;
    s16 min = -max;
    if (s_l->m_5 != 0) {
        max = 0;
    }
    if (s_l->m_6 != 0) {
        min = 0;
    }
    s16 pos = Clamp16(s_l->m_c, min, max);
    {
        s16 *g_c = &s_l->m_c;
        (*g_c) = pos;
        if (pos == target) {
            int const &c0 = 0; s_l->m_12 = c0;
        } else if (s_l->m_12 != 0) {
            if (pos == min || pos == max) {
                s_l->m_e = pos;
                int const &c1 = 0; s_l->m_12 = c1;
            }
        }
    }
}
