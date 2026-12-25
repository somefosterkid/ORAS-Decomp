//! 0x0032A190 sub_main_0032A190
#include "types.h"
#include "main/Unk_main_Batch00326.h"
#include "nw/ut/Color.h"
#include "main/sub_main_0050C140.h"

extern "C" void sub_main_0032A190(Unk_main_ColorShader *self, s32 index, const nw::ut::Color8 *color, const nw::ut::Color8 *alpha) {
    f32 v[4];
    v[0] = (f32) color->r * 0.003921569f;
    v[1] = (f32) color->g * 0.003921569f;
    v[2] = (f32) color->b * 0.003921569f;
    v[3] = (f32) alpha->a * 0.003921569f;
    sub_main_0050C140(self->m_2a0[index], 1, v);
}
