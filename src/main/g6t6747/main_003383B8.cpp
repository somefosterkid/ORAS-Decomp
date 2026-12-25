//@flags: fpreg
//! 0x003383B8 sub_main_003383B8
#include "types.h"
#include "NwTextWriter.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
#include "main/sub_main_00141FAC.h"
#include "main/sub_main_001586D0.h"
#include "main/sub_main_0050C0A8.h"
#include "main/sub_main_0050C140.h"
#include "main/data_005A3DE4.h"

static __forceinline void SetBlack(nw::gfx::FloatColor4 *out)
{
    out->r = 0.0f;
    out->g = 0.0f;
    out->b = 0.0f;
    out->a = 1.0f;
}

static __forceinline void SetChannels(nw::gfx::FloatColor4 *out, f32 r, f32 g, f32 b, f32 a)
{
    out->r = r;
    out->g = g;
    out->b = b;
    out->a = a;
}

static __forceinline void SetColor(nw::gfx::FloatColor4 *out, nw::ut::Color8 c, u8 alpha)
{
    SetChannels(out, c.r * (1.0f / 255.0f), c.g * (1.0f / 255.0f), c.b * (1.0f / 255.0f), c.a * (1.0f / 255.0f) * (alpha * (1.0f / 255.0f)));
}

extern "C" void sub_main_003383B8(nw::font::TextWriter * self, s32 value) {
    const s32 *items = self->mDrawer->m_combinerUniforms;
    const s32 * items_in = items;  // needed for the match
    sub_main_001586D0(items_in[0], 1, &data_005A3DE4);
    sub_main_001586D0(items[1], 1, &data_005A3DE4);
    sub_main_001586D0(items[2], 1, value != 0 ? &data_005A3DFC : &data_005A3DF0);
    sub_main_001586D0(items[3], 1, &data_005A3E08);
    sub_main_00141FAC(items[4], 0x2100);
    sub_main_00141FAC(items[5], 0x2100);
    sub_main_0050C0A8(items[6], 1.0f);
    sub_main_0050C0A8(items[7], 1.0f);
    nw::gfx::FloatColor4 color0;
    SetBlack(&color0);
    SetColor(&color0, self->mColorMax, self->mAlpha);
    sub_main_0050C140(items[8], 1, &color0.r);
    sub_main_001586D0(items[9], 1, &data_005A3E14);
    sub_main_001586D0(items[10], 1, &data_005A3E14);
    sub_main_001586D0(items[11], 1, value != 0 ? &data_005A3DF0 : &data_005A3DFC);
    sub_main_001586D0(items[12], 1, &data_005A3E20);
    sub_main_00141FAC(items[13], 0x6401);
    sub_main_00141FAC(items[14], 0x6401);
    sub_main_0050C0A8(items[15], 1.0f);
    sub_main_0050C0A8(items[16], 1.0f);
    nw::gfx::FloatColor4 color1;
    SetBlack(&color1);
    SetColor(&color1, self->mColorMin, self->mAlpha);
    s32 location = items[17];
    sub_main_0050C140(location, 1, &color1.r);
    sub_main_001586D0(items[18], 1, &data_005A3E2C);
    sub_main_001586D0(items[19], 1, &data_005A3E2C);
    sub_main_001586D0(items[20], 1, &data_005A3DF0);
    sub_main_001586D0(items[21], 1, &data_005A3E08);
    sub_main_00141FAC(items[22], 0x2100);
    sub_main_00141FAC(items[23], 0x2100);
    sub_main_0050C0A8(items[24], 1.0f);
    sub_main_0050C0A8(items[25], 1.0f);
}
