//@flags: fpreg
//! 0x004BC334 sub_main_004BC334
#include "types.h"
#include "main/Unk_TextureSamplerCommand.h"

inline u32 Unk_IsMipmap(u8 f) { switch (f) { case 3: case 4: case 5: return 1; default: return 0; } }
static __forceinline bool UsesLod(const Unk_SamplerState *s) {
    if (s->m_minFilter != 3 && s->m_minFilter != 0) {
        return true;
    }
    return false;
}

//! 0x004BC334 sub_main_004BC334
extern "C" u32 *sub_main_004BC334(const Unk_SamplerState *s, u32 *out, bool arg2, u32 arg3)
{
  u32 * out_l = out;
  u32 arg3_l = arg3;
    *out_l++ = (Unk_IsMipmap(s->m_minFilter) << 2) | (s->m_magFilter << 1) | ((arg2 ? 2 : 0) << 4) | (s->m_unk02 << 8) | (s->m_unk01 << 12) | (((s->m_minFilter == 2 || s->m_minFilter == 5) ? 1 : 0) << 24);
    *out_l++ = 0xF009B;
    if (UsesLod(s)) {
        *out_l++ = Unk_F32ToFixed13(s->m_lodBias) | (arg3_l << 16) | (s->m_minLod << 24);
        *out_l++ = 0xF009C;
    } else {
        *out_l++ = 0;
        *out_l++ = 0xF009C;
    }
    return out_l;
}
