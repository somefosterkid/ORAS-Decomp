// nw::gfx resource whose mode (0..5) sets two bits of a target's flag word (g6t921 typed rebuild of code.bin
// 0x0030F6D0). The target comes back from a lookup as a two-word reference; the bits come from two six-entry
// tables the function keeps on its stack. Names are ours.
#ifndef NW_GFX_RESMODETARGET_G6T921_H
#define NW_GFX_RESMODETARGET_G6T921_H
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_FragmentLighting_g6t996.h"

namespace nw { namespace gfx {

struct ModeTarget {
    enum { MODE_BIT2 = 0x4, MODE_BIT24 = 0x1000000 };
    u8 m_Pad00[8];
    u32 m_BorderColor;      // +0x08: packed 8-bit RGBA
    u8 m_Pad0C[0x14 - 0x0c];
    u32 m_Flags;            // +0x14: MODE_BIT2, MODE_BIT24 among others
    u32 m_Lod;              // +0x18: bias (bits 0..12, signed, 8 fraction bits), max level (16..19), min level (24..27)
    // bit 0 of on goes to the flag bit. The value by const reference and the shift pair are the game's form
    // (lsl #31; bic; orr ..., lsr #N on the whole word); a 1-bit bit-field member compiles to and mask, x, lsl #N
    void SetModeBit2(const u32 &on) { m_Flags = (m_Flags & ~static_cast<u32>(MODE_BIT2)) | ((on << 31) >> 29); }
    void SetModeBit24(const u32 &on) { m_Flags = (m_Flags & ~static_cast<u32>(MODE_BIT24)) | ((on << 31) >> 7); }
};
struct ModeTargetRef {
    void *m_Owner;
    ModeTarget *m_Target;   // +0x04
};
// a texture sampler; its commands live in the texture mapper that owns it. The standard kind (type bit 0x80000000)
// also has the border colour and the level-of-detail bias
struct ResModeData {
    enum { TYPE_STANDARD = 0x80000000U };
    u32 m_TypeInfo;
    ResPtr<void> m_Owner;   // +0x04
    s32 m_Mode;             // +0x08: minification filter, 0..5 (0, 1: no mip levels)
    FloatColor4 m_BorderColor;  // +0x0c
    f32 m_LodBias;          // +0x1c
};
struct ResMode { ResModeData *m_Data; };

// the sampler data when it is the standard kind, else null
inline ResModeData *StandardSamplerOrNull(ResModeData *data) {
    if (data != 0 && (data->m_TypeInfo & ResModeData::TYPE_STANDARD) == 0) {
        data = 0;
    }
    return data;
}

} }

#endif
