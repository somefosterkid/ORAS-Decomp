//@flags: fpregO2
//! 0x0034A2DC sub_main_0034A2DC
#include "types.h"
#include "proto/sub_main_00349E78.h"
#include "main/Unk_main_struct_00349DEC.h"

static __forceinline void Snap(Unk_main_struct_00349DEC *s, f32 v) {
    s->m_c4 = v;
    s->m_c8 = 0.0f;
    s32 lit0 = 0;
    s->m_a9 = lit0;
    s->m_cc = lit0;
}

static __forceinline void Settle(Unk_main_struct_00349DEC *s, f32 cur, f32 diff, f32 start) {
    f32 d0;
    if (s->m_cc == 0) {
        return;
    }
    if (diff > 0.0f) {
        d0 = s->m_d0;
        if (start <= d0 && d0 <= cur) {
            {
    s->m_c4 = d0;
    s->m_c8 = 0.0f;
    s32 lit0 = 0;
    s->m_a9 = lit0;
    s->m_cc = lit0;
            }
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

static __forceinline void Part1(Unk_main_struct_00349DEC *obj1, f32 val_2, f32 cur_1, f32 val_1) { obj1 -> m_c4 = ( cur_1 < val_1 ) ? val_1 : val_2 ; }
extern "C" void sub_main_0034A2DC(Unk_main_struct_00349DEC *arg0) {
    f32 h1;
    u32 frames;
    f32 start;
    f32 cur;
    f32 kept1 = 0.0f;
    f32 diff;
    f32 start_in;
    frames = arg0->m_ac;
    f32 h5 = kept1;
    if (!(arg0->m_b0 > frames)) {
        {
            f32 *g_c8 = &arg0->m_c8;
            (*g_c8) = h5;
            arg0->m_a9 = 0;
            arg0->m_cc = 0;
            arg0->m_c4 = arg0->m_b4;
            return;
        }
    }
    frames = frames + 1;
    start = arg0->m_c4;
    f32 h11 = (f32) frames;
    f32 h7 = (f32) frames;
    arg0->m_ac = frames;
    f32 h0 = arg0->m_b8;
    f32 k = 0.5f;
    f32 h12 = arg0->m_c0;
    h12 = h12 * k;
    f32 h3 = arg0->m_bc + (h11) * (h12);
    cur = h0 + ((h7) * (h3));
    f32 h13 = cur;
    diff = h13 - start;
    arg0->m_c4 = h13;
    arg0->m_c8 = diff;
    k = start;
    start_in = k;
    h12 = arg0->m_94;
    f32 h2 = arg0->m_94;
    if (!(!(arg0->m_94 > start_in) && !(arg0->m_98 < start_in))) {
    } else {
        h1 = h12;
        if (h2 > h13 || arg0->m_98 < h13) {
            s32 h10 = arg0->m_a0;
            if (h10 != 0) {
                sub_main_00349E78(arg0);
                arg0->m_a9 = 2;
                return;
            }
            arg0->m_c8 = kept1;
            arg0->m_a9 = 0;
            arg0->m_cc = 0;
            kept1 = arg0->m_98;
            Part1(arg0, kept1, h13, h1);
            return;
        }
    }
    f32 h8 = h13;
    f32 h4 = h8;
    Settle(arg0, h4, diff, k);
}
