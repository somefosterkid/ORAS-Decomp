//! 0x0032A114 sub_main_0032A114
#include "types.h"
#include "main/Unk_main_Batch00326.h"
#include "nw/ut/Color.h"
#include "main/sub_main_0050C140.h"

extern "C" void sub_main_0032A114(Unk_main_ColorShader *self, s32 index, const nw::ut::Color8 *color) {
    float v[4];
    v[0] = (float)(u32)color->r;
    v[0] = v[0] * 0.003921569;
    v[1] = (float)(u32)color->g;
    v[1] = v[1] * 0.003921569;
    v[2] = (float)(u32)color->b;
    v[2] = v[2] * 0.003921569;
    v[3] = (float)(u32)color->a;
    v[3] = v[3] * 0.003921569;
    sub_main_0050C140(self->m_2a0[index], 1, v);
}
