//! DllKawaigari:0x00005C44 sub_DllKawaigari_00005C44
#include "types.h"
#include "DllKawaigari/KgState.h"
#include "DllKawaigari/KgShape.h"

static __forceinline void scaleValue(s16 &v, s32 scale)
{
    if (v > 0) {
        v = (v * scale * 0x100 + 0x7f00) >> 16;
    }
}

extern "C" s32 sub_DllKawaigari_00005C44(KgCorners *corners, KgState *state)
{
    KgWork *work = state->m_work;
    {
        s32 sel = (s16) work->m_selected;
        s32 scale = work->m_input.m_scale;
        KgCorners c = {0};
        c.m_x0 = work->m_faces[sel].m_x0;
        c.m_y0 = work->m_faces[sel].m_y0;
        c.m_x1 = work->m_faces[sel].m_x1;
        c.m_y1 = work->m_faces[sel].m_y1;
        KgWork * work_in_2 = work;
        c.m_rect0[0] = work_in_2->m_faces[sel].m_rect[0];
        s32 scale_in = scale;
        c.m_rect0[1] = work_in_2->m_faces[sel].m_rect[1];
        KgWork * work_in = work_in_2;
        c.m_rect0[2] = work_in->m_faces[sel].m_rect[2];
        c.m_rect0[3] = work_in->m_faces[sel].m_rect[3];
        s32 sel_in = sel;
        if (scale_in != 0x100) {
            scaleValue(c.m_x0, scale_in);
            scaleValue(c.m_rect0[0], scale_in);
            scaleValue(c.m_y0, scale_in);
            scaleValue(c.m_rect0[1], scale_in);
            scaleValue(c.m_x1, scale_in);
            scaleValue(c.m_rect0[2], scale_in);
            scaleValue(c.m_y1, scale_in);
            scaleValue(c.m_rect0[3], scale_in);
        }
        corners->m_x0 = c.m_x0;
        corners->m_y0 = c.m_y0;
        corners->m_x1 = c.m_x1;
        corners->m_y1 = c.m_y1;
        corners->m_rect0[0] = c.m_rect0[0];
        corners->m_rect0[1] = c.m_rect0[1];
        corners->m_rect0[2] = c.m_rect0[2];
        corners->m_rect0[3] = c.m_rect0[3];
        corners->m_unk08[0] = work_in->m_faces[sel_in].m_unk62;
        corners->m_unk08[1] = work_in->m_faces[sel_in].m_unk58;
    }
    return 0;
}
