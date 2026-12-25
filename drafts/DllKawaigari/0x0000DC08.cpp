//! DllKawaigari:0x0000DC08 sub_DllKawaigari_0000DC08
#include "types.h"
#include "DllKawaigari/KgStroke.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0000DC08.h"
#include "DllKawaigari/Unk_f_DllKawaigari_0000EBC8_Arg0.h"
#include "DllKawaigari/Unk_f_DllKawaigari_0000EBC8_Arg1.h"

s32 f_DllKawaigari_0000CFC8(s32 deg, s32 *outA, s32 *outB);
extern const u16 data_DllKawaigari_000DE26C[];
extern const u16 data_DllKawaigari_000DE27C[];

extern "C" {
s16 sub_DllKawaigari_00006D20(s32 a0);
s32 sub_DllKawaigari_00021994(Unk_DllKawaigari_this_0000DC08 *self, s32 x, s32 y, u16 len, s32 a4, u16 width, s32 a6, KgStrokeSize size, KgStrokeAnim anim, KgStrokeSize size2, Unk_f_DllKawaigari_0000EBC8_Arg0 *points, const u16 *idx, KgStrokeWork *work);
s32 sub_DllKawaigari_0000EBC8(Unk_f_DllKawaigari_0000EBC8_Arg0 *a0, Unk_f_DllKawaigari_0000EBC8_Arg1 *a1);
}

static inline s16 KgGrow(s16 d) {
    s16 m = d;
    if (m >= 0) {
        m++;
    } else {
        m = 1 - m;
        m = -m;
    }
    return m;
}

static inline s32 KgCheck(const Unk_DllKawaigari_this_0000DC08 *self) {
    if (self == 0) {
        return -22;
    }
    if (self->m_6 == 32) {
        if (self->m_8 == 0) {
            return -21;
        }
    } else if (self->m_6 == 1) {
        if (self->m_8 == 0) {
            return -21;
        }
    } else if (self->m_6 == 16 || self->m_6 == 4) {
        if (self->m_8 == 0) {
            return -21;
        }
    } else {
        return -12;
    }
    return 0;
}

extern "C" s32 sub_DllKawaigari_0000DC08(Unk_DllKawaigari_this_0000DC08 *self, Unk_f_DllKawaigari_0000EBC8_Arg1 *param, KgStrokeWork *work, Unk_f_DllKawaigari_0000EBC8_Arg0 *points) {
    s16 dist;
    s16 y2 = points->m_38.y;
    s16 x0 = points->m_1c.x;
    s16 y0 = points->m_1c.y;
    s16 x1 = points->m_30.x;
    s16 y1 = points->m_30.y;
    s16 x2 = points->m_38.x;
    if (self != 0) {
        if (self->m_6 == 32) {
            if (self->m_8 == 0) {
                return -21;
            }
        } else if (self->m_6 == 1) {
            if (self->m_8 == 0) {
                return -21;
            }
        } else if (self->m_6 == 16 || self->m_6 == 4) {
            if (self->m_8 == 0) {
                return -21;
            }
        } else {
            return -12;
        }
        if (param == 0) {
            return -31;
        }
        if (points == 0) {
            return -41;
        }
        if (work == 0) {
            return -15;
        }
        if (f_DllKawaigari_0000CFC8(param->m_52, &work->m_340, &work->m_344) != 0) {
            return -1;
        }
        s16 dx = KgGrow(x0 - x1);
        s16 dy = KgGrow(y0 - y1);
        dist = sub_DllKawaigari_00006D20(dx * dx + dy * dy);
        KgStrokeSize size2;
        KgStrokeSize size;
        KgStrokeAnim anim;
        size.h = 10;
        size.w = 20;
        anim.type = 1;
        anim.speed = 200;
        size2.h = 8;
        size2.w = 16;
        KgStrokePos pos;
        pos.x = (s16)(x2 + (((x2 - x0) >> 2) + ((x2 - x1) >> 2)));
        pos.y = (s16)((points->m_38.y) + ((((points->m_38.y) - y0) >> 2) + (((points->m_38.y) - y1) >> 2)));
        s16 y0_in = y0;
        if (sub_DllKawaigari_00021994(self, (x0 + x1) >> 1, (y0_in + y1) >> 1, dist * 2, 1, dist, 1, size, anim, size2, points, data_DllKawaigari_000DE26C, work) != 0) {
            return -1;
        }
        size.h = 8;
        size.w = 15;
        anim.type = 2;
        anim.speed = 120;
        size2.h = 4;
        size2.w = 8;
        if (sub_DllKawaigari_00021994(self, pos.x, pos.y, dist * 3, 2, dist * 4, 5, size, anim, size2, points, data_DllKawaigari_000DE27C, work) != 0) {
            return -1;
        }
        if (sub_DllKawaigari_0000EBC8(points, param) != 0) {
            return -1;
        }
        return 0;
    }
    return -22;
}
