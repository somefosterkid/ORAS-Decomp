//@flags: fpregO2
//! 0x0034A2DC sub_main_0034A2DC
#include "types.h"
#include "proto/sub_main_00349E78.h"
#include "main/Unk_main_struct_00349DEC.h"

static __forceinline void Snap(Unk_main_struct_00349DEC *s, f32 v) {
    s->m_c4 = v;
    s->m_c8 = 0.0f;
    s->m_a9 = 0;
    s->m_cc = 0;
}

static __forceinline void Settle(Unk_main_struct_00349DEC *s, f32 cur, f32 start, f32 diff) {
    f32 d0;
    if (s->m_cc == 0) {
        return;
    }
    if (diff > 0.0f) {
        d0 = s->m_d0;
        if (start <= d0 && d0 <= cur) {
            Snap(s, d0);
        }
        return;
    }
    if (!(diff < 0.0f)) {
        return;
    }
    d0 = s->m_d0;
    if (d0 >= cur && d0 <= start) {
        Snap(s, d0);
    }
}

extern "C" void sub_main_0034A2DC(Unk_main_struct_00349DEC *arg0) {
    u32 frames;
    f32 start;
    f32 cur;
    f32 diff;
    frames = arg0->m_ac;
    if (!(arg0->m_b0 > frames)) {
        arg0->m_c8 = 0.0f;
        arg0->m_a9 = 0;
        arg0->m_cc = 0;
        arg0->m_c4 = arg0->m_b4;
        return;
    }
    frames = frames + 1;
    start = arg0->m_c4;
    arg0->m_ac = frames;
    cur = arg0->m_b8 + ((arg0->m_bc + arg0->m_c0 * 0.5f * ((f32) frames)) * ((f32) frames));
    diff = cur - start;
    arg0->m_c4 = cur;
    arg0->m_c8 = diff;
    f32 start_in = start;
    if (!(!(arg0->m_94 > start_in) && !(arg0->m_98 < start_in))) {
    } else {
        if (arg0->m_94 > cur || arg0->m_98 < cur) {
            if (arg0->m_a0 != 0) {
                sub_main_00349E78(arg0);
                arg0->m_a9 = 2;
                return;
            }
            arg0->m_c8 = 0.0f;
            arg0->m_a9 = 0;
            arg0->m_cc = 0;
            arg0->m_c4 = !((cur < arg0->m_94)) ? arg0->m_98 : arg0->m_94;
            return;
        }
    }
    Settle(arg0, cur, start, diff);
}
