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
    TexCoordGen() : type(0), source(0) {}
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
    m_flags4D &= 0xFB;
}

inline TexSRT *Material::GetTexSrtAry() const {
    return reinterpret_cast<TexSRT *>(m_mem + sizeof(TexMap) * m_cap.texMap);
}

inline void Material::SetTexSrtNum(u32 num) {
    TexSRT *ary = GetTexSrtAry();
    if (num) {
        for (u32 i = m_memNum.texSrt; i < num; ++i) {
            new (&ary[i]) TexSRT;
        }
    }
    m_memNum.texSrt = num;
    m_flags4D &= 0xFB;
}

inline TexCoordGen *Material::GetTexCoordGenAry() const {
    return reinterpret_cast<TexCoordGen *>(m_mem + sizeof(TexMap) * m_cap.texMap + sizeof(TexSRT) * m_cap.texSrt);
}

inline void Material::SetTexCoordGenNum(u32 num) {
    TexCoordGen *ary = GetTexCoordGenAry();
    if (num) {
        for (u32 i = m_memNum.texCoordGen; i < num; ++i) {
            new (&ary[i]) TexCoordGen;
        }
    }
    m_memNum.texCoordGen = num;
    m_flags4D &= 0xFB;
}

inline AlphaCompare *Material::GetAlphaComparePtr() const {
    return reinterpret_cast<AlphaCompare *>(m_mem + sizeof(TexMap) * m_cap.texMap + sizeof(TexSRT) * m_cap.texSrt
                                            + sizeof(TexCoordGen) * m_cap.texCoordGen);
}

inline BlendMode *Material::GetBlendModePtr() const {
    return reinterpret_cast<BlendMode *>(m_mem + sizeof(TexMap) * m_cap.texMap + sizeof(TexSRT) * m_cap.texSrt
                                         + sizeof(TexCoordGen) * m_cap.texCoordGen + sizeof(AlphaCompare) * m_cap.alphaCompare);
}

inline TevStage *Material::GetTevStageAry() const {
    return reinterpret_cast<TevStage *>(m_mem + sizeof(TexMap) * m_cap.texMap + sizeof(TexSRT) * m_cap.texSrt
                                        + sizeof(TexCoordGen) * m_cap.texCoordGen + sizeof(AlphaCompare) * m_cap.alphaCompare
                                        + sizeof(BlendMode) * m_cap.blendMode);
}

}  // namespace lyt
}  // namespace nw

#endif
