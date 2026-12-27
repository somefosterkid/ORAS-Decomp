//@flags: fpreg
//! 0x0048B8C0 sub_main_0048B8C0
#include "types.h"
#include "main/Unk_main_Skybox.h"
#include "proto/sub_00173EB0.h"
extern "C" u16 sub_main_0048AF80(u32 n);
extern "C" f32 sub_main_00164794(f32 fidx);
extern "C" f32 f_Code_002DBEFC(f32 y, f32 x);
extern f32 data_005A4314;

// distance of two neighbours when range is cut into num points
static __forceinline f32 Step(f32 range, u32 num)
{
    if (range == 0.0f) {
        return 0.0f;
    }
    return range / (f32)(num - 1);
}

static __forceinline f32 Call1(const f32 &a0) { return sub_main_00164794(a0); }
extern "C" void sub_main_0048B8C0(Unk_main_Rows_0048B4D8 *self) {
    for (u32 i = 0; i < 4; i++) {
        u32 numX = self->m_dc[i].m_1c;
        u32 numY = self->m_dc[i].m_1d;
        f32 rangeX = self->m_dc[i].m_8;
        Unk_main_RowPlace_0048B4D8 &place = self->m_8[i].m_8;
        f32 rangeY = self->m_dc[i].m_10;
        f32 stepX = Step(rangeX, numX);
        f32 stepY = Step(rangeY, numY);
        s32 x = sub_main_0048AF80(numX);
        s32 y = sub_main_0048AF80(numY);
        s32 angle = sub_main_0048AF80(360);
        place.m_0 = self->m_dc[i].m_4 + (f32)x * stepX;
        f32 h1 = (f32)angle;
        f32 h0 = 256.0f;
        place.m_4 = self->m_dc[i].m_c + (f32)y * stepY;
        place.m_8 = (f32)angle;
        f32 s = Call1(h1 * (256.0f / 360.0f)) * place.m_0;
        Unk_main_Rows_0048B4D8 * self_in = self;
        f32 h3 = (f32)angle;
        f32 s_in = s;
        f32 h2 = h0 / 360.0f;
        f32 c = sub_00173EB0(h3 * (h2)) * place.m_0;
        if (s_in == 0.0f && c == 0.0f) {
            place.m_c = 0.0f;
        } else {
            f32 dir = f_Code_002DBEFC(c, s_in) * (360.0f / h0);
            dir -= 90.0f;
            if (dir < 0.0f) {
                dir += 360.0f;
            }
            place.m_c = 360.0f - dir;
        }
        f32 speed = self_in->m_dc[i].m_18;
        if (self_in->m_dc[i].m_14 != 0) {
            speed = speed * 180.0f / place.m_0 / data_005A4314;
        }
        place.m_10 = speed;
    }
}
