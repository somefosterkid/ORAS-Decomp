//! 0x003291A0 _ZN2nw3lyt8MaterialC1ERKNS0_3res8MaterialERKNS0_11ResBlockSetEb
#include "types.h"
#include <string.h>
#include "nw/lyt/MaterialRes.h"

extern "C" void sub_main_0032911C(nw::lyt::Material *self);
extern "C" void sub_main_00327908(nw::lyt::Material *self, u32 texMapNum, u32 texSrtNum, u32 texCoordGenNum, u32 tevStageNum,
                                  bool alphaCompare, bool blendMode);
extern "C" void sub_main_00328E5C(nw::lyt::Material *self, u32 num);

namespace nw {
namespace lyt {

static inline ColorRgba MakeColor(u8 g, u8 r, u8 b, u8 a) {
    ColorRgba c;
    c.r = r;
    c.g = g;
    c.b = b;
    c.a = a;
    return c;
}

static __forceinline u32 Min(const u32 a, const u32 b) { u32 r = a; if (r > b) r = b; return r; }

static inline void CopyName(const char *src, char *dst, u32 size) {
    u32 len = 0;
    do {
        *dst++ = *src++;
        ++len;
    } while (*src != 0 && len + 1 < size);
    *dst = 0;
}

static __forceinline bool Bit(u32 flags, u32 mask) { if (flags & mask) return true; return false; }
static inline u32 Field(const u32 &bits, const int &pos, const u32 &mask) { return (bits >> pos) & mask; }
template <class T>
static inline const T *ResPtr(const res::Material &res, u32 offset) {
    return reinterpret_cast<const T *>(reinterpret_cast<const u8 *>(&res) + offset);
}

Material::Material(const res::Material &res, const ResBlockSet &set, bool shallowName)
    : m_animCount(0) {
    sub_main_0032911C(this);
    if (shallowName) {
        memcpy(m_name, res.name, 4);
    } else {
        CopyName(res.name, m_name, sizeof(m_name));
    }
    for (int i = 0; i < 7; ++i) {
        const u8 *p = res.colors[i];
        const ColorRgba c = MakeColor(p[1], p[0], p[2], p[3]);
        m_colors[i] = c;
    }
    u32 offset = sizeof(res::Material);
    const res::TexMap *resTexMaps = ResPtr<res::TexMap>(res, offset);
    u32 texMapNum = res.resNum.texMap;
    u32 texSrtNum = res.resNum.texSrt;
    u32 texCoordGenNum = res.resNum.texCoordGen;
    u32 tevStageNum = res.resNum.tevStage;
    offset += sizeof(res::TexMap) * texMapNum;
    const TexSRT *resTexSrts = ResPtr<TexSRT>(res, offset);
    offset += sizeof(TexSRT) * texSrtNum;
    const TexCoordGen *resTexCoordGens = ResPtr<TexCoordGen>(res, offset);
    offset += sizeof(TexCoordGen) * texCoordGenNum;
    const TevStage *resTevStages = ResPtr<TevStage>(res, offset);
    offset += sizeof(TevStage) * tevStageNum;
    const AlphaCompare *resAlphaCompare = ResPtr<AlphaCompare>(res, offset);
    offset += Bit(res.flags, 0x200) ? sizeof(AlphaCompare) : 0;
    const BlendMode *resBlendMode = ResPtr<BlendMode>(res, offset);
    texMapNum = Min(texMapNum, 3);
    texSrtNum = Min(texSrtNum, 3);
    texCoordGenNum = Min(texCoordGenNum, 3);
    tevStageNum = Min(tevStageNum, 6);
    const bool useAlphaCompare = Bit(res.flags, 0x200);
    nw::lyt::Material * arg1_0 = this;
    const bool useBlendMode = Bit(res.flags, 0x400);
    sub_main_00327908(arg1_0, texMapNum, texSrtNum, texCoordGenNum, tevStageNum, useAlphaCompare, useBlendMode);
    ut::SetBit(&m_flags4D, 1, Bit(res.flags, 0x800));
    if (!m_mem) {
        return;
    }
    SetTexMapNum(texMapNum);
    if (texMapNum) {
        const u32 *nameOffsets = reinterpret_cast<const u32 *>(static_cast<const res::TextureList *>(set.m_0) + 1);
        TexMap *texMaps = GetTexMapAry();
        u8 dstIdx = 0;
        for (u8 i = 0; i < texMapNum; ++i) {
            const res::TexMap &resTexMap = resTexMaps[i];
            const char *name = reinterpret_cast<const char *>(nameOffsets) + nameOffsets[resTexMap.texIdx];
            const TextureInfo info = static_cast<ResourceAccessor *>(set.m_c)->GetTexture(name);
            TexMap &texMap = texMaps[dstIdx];
            texMap.Set(info);
            sub_main_00325A64(&texMap);
            texMap.SetWrapMode(resTexMap.GetWarpModeS(), resTexMap.GetWarpModeT());
            sub_main_00325A64(&texMap);
            texMap.SetFilter((s16)Field(resTexMap.flagsS, 2, 3), Field(resTexMap.flagsT, 2, 3));
            sub_main_00325A64(&texMap);
            ++dstIdx;
        }
    }
    {
        TexSRT *texSrts = GetTexSrtAry();
        SetTexSrtNum(texSrtNum);
        for (u32 i = 0; i < texSrtNum; ++i) {
            const TexSRT &src = resTexSrts[i];
            TexSRT &dst = texSrts[i];
            dst.translate = src.translate;
            dst.rotate = src.rotate;
            dst.scale = src.scale;
        }
    }
    {
        TexCoordGen *texCoordGens = GetTexCoordGenAry();
        SetTexCoordGenNum(texCoordGenNum);
        for (u32 i = 0; i < m_memNum.texCoordGen; ++i) {
            texCoordGens[i] = resTexCoordGens[i];
        }
    }
    if (tevStageNum) {
        sub_main_00328E5C(this, tevStageNum);
        TevStage *tevStages = GetTevStageAry();
        for (u32 i = 0; i < tevStageNum; ++i) {
            tevStages[i] = resTevStages[i];
        }
    }
    if (useAlphaCompare) {
        *GetAlphaComparePtr() = *resAlphaCompare;
    }
    if (useBlendMode) {
        *GetBlendModePtr() = *resBlendMode;
    }
}

}  // namespace lyt
}  // namespace nw
