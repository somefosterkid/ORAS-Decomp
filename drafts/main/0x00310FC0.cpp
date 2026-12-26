//@flags: fpreg
//! 0x00310FC0 sub_main_00310FC0
#include "types.h"
#include "nw_gfx_ResShadowTexture_00310FC0.h"

using namespace nw::gfx;

extern "C" u32 sub_main_00164A34(const void *address);
extern "C" void sub_main_0030F76C(ResMode *sampler);
extern const u32 data_005E21C8[6];   // the magnification bit of each filter mode
extern const u32 data_005E21E0[6];   // the mip level bit of each filter mode

// the word a self-relative pointer points at
template <typename T> static inline T *At(ResPtr<T> &pointer) { return pointer.Handle().m_Data; }

static inline ResTextureMapperData *Mapper(ResMode &sampler) {
    return static_cast<ResTextureMapperData *>(At(sampler.m_Data->m_Owner));
}

static inline void *TexelAddress(ResImageBufferData *image) {
    u8 *address = (u8 *)image->m_LocationAddress;
    u8 *address_s = address;
    if (address != 0) {
        return address_s;
    }
    return At(image->m_Data);
}

static inline ModeTargetRef TargetOf(ResMode &sampler) {
    ResTextureMapperData *mapper = Mapper(sampler);
    ModeTargetRef ref;
    ref.m_Owner = mapper;
    ref.m_Target = reinterpret_cast<ModeTarget *>(mapper->m_Command);
    return ref;
}

static inline void SetMagFilterLinear(ResMode &sampler) {
    Mapper(sampler)->m_Command[5] |= 2;
}
static inline void SetWrapS(ResMode &sampler, const u32 &wrap) {
    ResTextureMapperData *mapper = Mapper(sampler);
    mapper->m_Command[5] = (mapper->m_Command[5] & ~0x7000) | (wrap << 12);
}
static inline void SetWrapT(ResMode &sampler, const u32 &wrap) {
    ResTextureMapperData *mapper = Mapper(sampler);
    u32 *list1 = mapper->m_Command;
list1[5] = (mapper->m_Command[5] & ~0x700) | (wrap << 8);
}

// 0..1 as a 24-bit fraction
static inline u32 ToFraction24(f32 value) {
    if (value <= 0.0f || ((*reinterpret_cast<u32 *>(&value) << 1) >> 24) == 0xff) {
        return 0;
    }
    value *= 16777216.0f;
    if (*reinterpret_cast<s32 *>(&value) < 0x4b800000) {
        return static_cast<u32>(value);
    }
    return 0xffffff;
}

// make the texture unit's commands for a shadow texture
extern "C" void sub_main_00310FC0(ResTextureMapperData *mapper, ResShadowTextureData *texture) {
    ModeTargetRef target;
    mapper->m_CommandSize = 0x38;
    u32 *command = mapper->m_Command;
    command[0] &= ~0xf;
    command[3] &= ~0x0ff00000;
    command[4] &= ~0x07ff07ff;
    ResShadowTextureData * texture_in = texture;
    command[5] &= ~0x30;
    command[5] &= ~0x70000000;
    command[6] &= ~0xf0000;
    command[7] &= ~0x0fffffff;
    command[13] = 0;
    ResImageBufferData *image = At(texture_in->m_Image);
    void *address = TexelAddress(image);
    command[0] |= texture_in->m_HwFormat & 0xf;
    command[3] |= 0xa00000;
    command[1] |= 0xf0000;
    command[4] |= texture_in->m_Height & 0x7ff;
    command[4] |= (texture_in->m_Width & 0x7ff) << 16;
    u32 filter = command[5] | 0x20000000;
    command[5] = filter;
    ResMode sampler = { StandardSamplerOrNull(At(mapper->m_Sampler)) };
    filter |= 0x100000;
    command[5] = filter;
    void * address_in = address;
    sampler.m_Data->m_Mode = 1;
    target = TargetOf(sampler);
    target.m_Target->SetModeBit2(data_005E21C8[1]);
    const u32 mipBit = data_005E21E0[1];
    target.m_Target->SetModeBit24(mipBit);
    sub_main_0030F76C(&sampler);
    SetMagFilterLinear(sampler);
    SetWrapS(sampler, 1);
    SetWrapT(sampler, 1);
    command[7] |= (sub_main_00164A34(address_in) << 1) >> 4;
    command[13] |= texture_in->m_IsPerspective == 0 ? 1 : 0;
    u32 * command_in = command;
    command_in[13] |= ToFraction24(texture_in->m_ZBias) & ~1 & ~0xff000000;
}
