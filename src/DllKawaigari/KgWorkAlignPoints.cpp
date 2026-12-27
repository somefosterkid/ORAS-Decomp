//~ DllKawaigari:0x0000904C sub_DllKawaigari_0000904C
#include "types.h"
#include "DllKawaigari/KgState.h"
#include "DllKawaigari/Unk_DllKawaigari_SmallImage.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later


extern "C" s32 sub_DllKawaigari_000001B0(s32, s32);

extern const s8 data_DllKawaigari_00106854[];

static inline bool IsOutside(const KgMark *p, s32 w, s32 h) {
    return p->m_x >= w || p->m_x < 0 || p->m_y >= h || p->m_y < 0;
}

static inline s32 GetTilt(const KgMark *a, const KgMark *b) {
    s32 bx = b->m_x;
    s32 ax = a->m_x;
    if (bx == ax) {
        return 0;
    }
    s32 t = sub_DllKawaigari_000001B0((b->m_y - a->m_y) << 7, bx - ax) + 0x80;
    if (t >= 0xFF) {
        t = 0xFF;
    } else if (t < 0) {
        t = 0;
    }
    return data_DllKawaigari_00106854[t];
}

extern "C" s32 sub_DllKawaigari_0000904C(Unk_DllKawaigari_SmallImage *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, KgMark *arg5) {
    s32 ret;
    if (arg1 == 0 || arg2 <= 0 || arg3 <= 0 || arg5 == 0) {
        ret = -1;
    } else {
        const KgMark *mouth = &arg5[61];
        const KgMark *left = &arg5[4];
        const KgMark *right = &arg5[5];
        if (IsOutside(mouth, arg2, arg3) || IsOutside(left, arg2, arg3) || IsOutside(right, arg2, arg3)) {
            ret = -1;
        } else {
            KgSourceImage image;
            {
                KgMark points[32];
                s16 info[0x34];
                image.m_width = arg2;
                image.m_height = arg3;
                image.m_4 = 1;
                image.m_6 = 0x20;
                image.m_planes[0] = arg1;
                info[0x29] = GetTilt(left, right);
                points[7].m_x = left->m_x;
                points[7].m_y = left->m_y;
                points[12].m_x = right->m_x;
                points[12].m_y = right->m_y;
                points[14].m_x = mouth->m_x;
                points[14].m_y = mouth->m_y;
                u8 * val = arg0->m_EEFB4;
                sub_DllKawaigari_0000DC08(&image, info, val, points);
                arg5[67].m_x = points[15].m_x;
                arg5[67].m_y = points[15].m_y;
                arg5[73].m_x = points[16].m_x;
                arg5[73].m_y = points[16].m_y;
                arg5[64].m_x = points[18].m_x;
                arg5[64].m_y = points[18].m_y;
                arg5[70].m_x = points[17].m_x;
                arg5[70].m_y = points[17].m_y;
                arg5[22].m_x = points[2].m_x;
                arg5[22].m_y = points[2].m_y;
                arg5[25].m_x = points[3].m_x;
                arg5[25].m_y = points[3].m_y;
                arg5[28].m_x = points[0].m_x;
                arg5[28].m_y = points[0].m_y;
                arg5[31].m_x = points[1].m_x;
                arg5[31].m_y = points[1].m_y;
                arg5[34].m_x = points[4].m_x;
                arg5[34].m_y = points[4].m_y;
                arg5[38].m_x = points[5].m_x;
                arg5[38].m_y = points[5].m_y;
                arg5[42].m_x = points[9].m_x;
                arg5[42].m_y = points[9].m_y;
                arg5[46].m_x = points[10].m_x;
                arg5[46].m_y = points[10].m_y;
            }
            ret = 0;
        }
    }
    return ret;
}
