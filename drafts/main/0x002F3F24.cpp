//@flags: fpreg
//! 0x002F3F24 sub_main_002F3F24
#include "types.h"
#include "nw_gfx_SceneContext.h"
#include "main/gfx_CommandCursor.h"

extern "C" void sub_main_002F8344(const nw::gfx::ResLookupTable *table, u8 index);

inline f32 Clamp(f32 x, f32 lo = 0.0f, f32 hi = 1.0f) { if (x > hi) { return hi; } if (x < lo) { return lo; } return x; }
inline u8 ToChannel(f32 x) { return static_cast<u8>(static_cast<u32>(0.5f + Clamp(x) * 255.0f)); }
static inline nw::gfx::ColorWord ToColor(const Vec4 &c) {
    nw::gfx::ColorWord out;
    out.m_Bits.Set(ToChannel(c.x), ToChannel(c.y), ToChannel(c.z), ToChannel(c.w));
    return out;
}

extern "C" void sub_main_002F3F24(nw::gfx::FogState *state) {
    nw::gfx::FogState *state_c2 = state;
    nw::gfx::FogState *state_c = state_c2;
    u32 *cmd;
    nw::gfx::FogState * state_l = state_c;
    using namespace nw::gfx;
    const FogNode *node = state_l->m_Fog;
    if (node != 0) {
        const ResFog *res = node->GetRes();
        const ResLookupTable *table = 0;
        const ResFog * res_in = res;
        if (res_in->m_Sampler.m_Offset != 0) {
            table = res_in->m_Sampler.ToPtr();
        }
        ColorWord color;
        ColorWord color_c2;
        ColorWord color_c;
        color = ToColor(res->m_Color);
        color_c2 = color;
        color_c = color_c2;
        {
            u32 zFlip = res->m_Flags & ResFog::FLAG_Z_FLIP;
            if (zFlip != 0) {
                zFlip = 0x10000;
            }
            {
                u32 zFlip_in = zFlip;
                {
                    cmd = data_0061E0BC;
                    cmd[0] = zFlip_in;
                    cmd[1] = 0x400E0;
                    cmd[2] = color_c.m_Value & 0xffffff;
                    cmd[3] = 0xF00E1;
                    data_0061E0BC = cmd + 4;
                }
            }
        }
        sub_main_002F8344(table, 0x17);
    }
}
