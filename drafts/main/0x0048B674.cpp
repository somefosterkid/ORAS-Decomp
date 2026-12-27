//@flags: fpreg
//! 0x0048B674 sub_main_0048B674
#include "types.h"
#include "main/Unk_main_Skybox.h"
extern "C" void sub_main_0048DF8C(Unk_main_RowEntry_0048B4D8 *entry, s32 side, const Vec2f *move);


extern "C" void sub_main_0048B674(Unk_main_Rows_0048B4D8 *self, f32 t, f32 step)
{
    for (s32 i = 0; i < 4; i++) {
        Unk_main_RowEntry_0048B4D8 *entry = &self->m_8[i];
        switch (i) {
        case 0:
            {
                f32 x = (self->m_e4[0].x * (1.0f - t) + self->m_fc[0].x * t) * step;
                f32 y = (self->m_e4[0].y * (1.0f - t) + self->m_fc[0].y * t) * step;
                Vec2f move;
                move.x = x;
                move.y = y;
                sub_main_0048DF8C(entry, 0, &move);
                sub_main_0048DF8C(entry, 1, &move);
                break;
            }
        case 1:
            {
                f32 y = (self->m_e4[1].y * (1.0f - t) + self->m_fc[1].y * t) * step;
                f32 x = ((1.0f - t) * self->m_e4[1].x + self->m_fc[1].x * t) * step;
                Vec2f move;
                move.x = x;
                move.y = y;
                sub_main_0048DF8C(entry, 0, &move);
                sub_main_0048DF8C(entry, 1, &move);
                break;
            }
        }
    }
}
