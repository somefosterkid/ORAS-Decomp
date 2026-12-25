#ifndef NW_LYT_MATERIALRES_H
#define NW_LYT_MATERIALRES_H
// nw::lyt: the material resource (mat1 entry), the parts a Material keeps in m_mem and the resource accessor
// its textures come from; layout from the Material constructor 0x003291A0, names after NintendoWare Layout.
#include <new>
#include <string.h>
#include "nw/lyt/Material.h"
#include "nw/lyt/ResBlockSet.h"
#include "nw/lyt/TexMap.h"

extern "C" void sub_main_00325A64(void *texMap);
extern "C" void sub_main_00325C64(nw::lyt::TexMap *texMap);

namespace nw {
namespace ut {

// one bit of a flag word, written through its address
template <typename T>
inline void SetBit(T *bits, int pos, bool on) {
    const T mask = static_cast<T>(~(1 << pos));
    *bits = static_cast<T>((*bits & mask) | (on << pos));
}

// the len bits of a flag word from bit pos on, written through its address
template <typename T>
inline void SetBits(T *bits, int pos, int len, T value) {
    const T mask = static_cast<T>(~(((1 << len) - 1) << pos));
    *bits = static_cast<T>((*bits & mask) | (value << pos));
}

}  // namespace ut
namespace lyt {

struct TexSrtVec {
    f32 x;
    f32 y;
    TexSrtVec &operator=(const TexSrtVec &v) {
        const f32 a = v.x;
        const f32 b = v.y;
        x = a;
        y = b;
        return *this;
    }
};

struct TexSRT {
    TexSrtVec translate;
    f32 rotate;
    TexSrtVec scale;
    TexSRT() { memset(this, 0, sizeof(*this)); }
    // index into translate.x, translate.y, rotate, scale.x, scale.y (the animation target)
    void SetElement(u32 i, f32 value) { (&translate.x)[i] = value; }
};

struct TexCoordGen {
    u8 type;
    u8 source;
    u8 reserve[2];
    TexCoordGen() { Set(0, 0); }
    __forceinline void Set(u8 type_, u8 source_) {
        type = type_;
        source = source_;
    }
};

struct TevStage {
    u32 color;
    u32 alpha;
    u32 konst;
};

struct AlphaCompare {
    u8 func;
    u8 reserve[3];
    f32 ref;
    AlphaCompare() {
        memset(reserve, 0, sizeof(reserve));
        func = 7;
        ref = 0.0f;
    }
};

struct BlendMode {
    u8 blendOp;
    u8 srcFactor;
    u8 dstFactor;
    u8 logicOp;
    BlendMode() : blendOp(0), srcFactor(4), dstFactor(5), logicOp(0) {}
};

namespace res {

struct TexMap {
    u16 texIdx;
    u8 flagsS;  // bits 0..1 wrap, 2..3 min filter
    u8 flagsT;  // bits 0..1 wrap, 2..3 mag filter

    u32 GetWarpModeS() const { return flagsS & 3; }
    u32 GetWarpModeT() const { return flagsT & 3; }
    u32 GetMinFilter() const { return (flagsS >> 2) & 3; }
    u32 GetMagFilter() const { return (flagsT >> 2) & 3; }
};

struct Material {
    char name[20];
    u8 colors[7][4];  // +0x14  r, g, b, a
    struct ResNumBits {
        u32 texMap : 2;
        u32 texSrt : 2;
        u32 texCoordGen : 2;
        u32 tevStage : 3;
        u32 alphaCompare : 1;
        u32 blendMode : 1;
        u32 textureOnly : 1;
        u32 rest : 20;
    };
    union {  // +0x30
        ResNumBits resNum;
        u32 flags;
    };
    bool HasAlphaCompare() const { return (flags & 0x200) != 0; }
    bool HasBlendMode() const { return (flags & 0x400) != 0; }
    bool IsTextureOnly() const { return (flags & 0x800) != 0; }
};

// the texture name list of a layout (txl1): the offsets are relative to the first one
struct TextureList {
    u32 kind;
    u32 size;
    u16 num;
    u16 reserved;
};

}  // namespace res

class ResourceAccessor {
public:
    virtual void Slot00();
    virtual void Slot04();
    virtual const void* GetResource(u32 resType, const char* name, u32* pSize); // +0x08
    virtual const void* GetFont(const char* name);     // +0x0C, called from TextBox::TextBox
    virtual TextureInfo GetTexture(const char *name);  // +0x10
};

// The heap block of a material: texture maps, texture transforms, coordinate generators, alpha test, blending, colour
// stages. The offset of each part is the end of the one before.
__forceinline u32 TexSrtOffset(const MaterialMemNum &n) { return sizeof(TexMap) * n.texMap; }
__forceinline u32 TexCoordGenOffset(const MaterialMemNum &n) {
    return sizeof(TexMap) * n.texMap + sizeof(TexSRT) * n.texSrt;
}
__forceinline u32 AlphaCompareOffset(const MaterialMemNum &n) {
    return TexCoordGenOffset(n) + sizeof(TexCoordGen) * n.texCoordGen;
}
__forceinline u32 BlendModeOffset(const MaterialMemNum &n) {
    return AlphaCompareOffset(n) + sizeof(AlphaCompare) * n.alphaCompare;
}
__forceinline u32 TevStageOffset(const MaterialMemNum &n) {
    return BlendModeOffset(n) + sizeof(BlendMode) * n.blendMode;
}
template <class T>
__forceinline T *OffsetToPtr(void *base, u32 offset) {
    return reinterpret_cast<T *>(static_cast<u8 *>(base) + offset);
}

inline TexSRT *Material::GetTexSrtAry() const { return OffsetToPtr<TexSRT>(m_mem, TexSrtOffset(m_cap)); }
inline TexCoordGen *Material::GetTexCoordGenAry() const { return OffsetToPtr<TexCoordGen>(m_mem, TexCoordGenOffset(m_cap)); }
inline AlphaCompare *Material::GetAlphaComparePtr() const { return OffsetToPtr<AlphaCompare>(m_mem, AlphaCompareOffset(m_cap)); }
inline BlendMode *Material::GetBlendModePtr() const { return OffsetToPtr<BlendMode>(m_mem, BlendModeOffset(m_cap)); }
inline TevStage *Material::GetTevStageAry() const { return OffsetToPtr<TevStage>(m_mem, TevStageOffset(m_cap)); }

inline const TexMap &Material::GetTexMap(u32 idx) const { return GetTexMapPtr()[idx]; }
inline void Material::SetTexMap(u32 idx, const TexMap &texMap) {
    GetTexMapPtr()[idx] = texMap;
    ut::SetBit(&m_flags4D, 2, false);
}

inline void Material::SetTexMapNum(u32 num) {
    if (num) {
        TexMap *ary = GetTexMapAry();
        for (u32 i = m_memNum.texMap; i < num; ++i) {
            TexMap *p = &ary[i];
            if (p) {
                sub_main_00325C64(p);
            }
        }
    }
    m_memNum.texMap = num;
    ut::SetBit(&m_flags4D, 2, false);
}

inline void Material::SetTexSrtNum(u32 num) {
    if (num) {
        TexSRT *ary = GetTexSrtAry();
        for (u32 i = m_memNum.texSrt; i < num; ++i) {
            new (&ary[i]) TexSRT;
        }
    }
    m_memNum.texSrt = num;
    ut::SetBit(&m_flags4D, 2, false);
}

inline void Material::SetTexCoordGenNum(u32 num) {
    if (num) {
        const u32 offset = TexCoordGenOffset(m_cap);
        TexCoordGen *ary = OffsetToPtr<TexCoordGen>(m_mem, offset);
        for (u32 i = m_memNum.texCoordGen; i < num; ++i) {
            new (&ary[i]) TexCoordGen;
        }
    }
    m_memNum.texCoordGen = num;
    ut::SetBit(&m_flags4D, 2, false);
}

}  // namespace lyt
}  // namespace nw

#endif
