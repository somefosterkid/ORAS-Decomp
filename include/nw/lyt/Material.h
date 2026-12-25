#ifndef NW_LYT_MATERIAL_H
#define NW_LYT_MATERIAL_H

#include "Unk_DList.h"
#include "types.h"

namespace nw {
namespace lyt {

struct Drawer;
struct Material;

struct ColorRgba {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

// One register colour of a Material. Its constructor is the folded empty one (0x002E7000).
struct MaterialColor : ColorRgba {
    MaterialColor();
    MaterialColor(u32 r_, u32 g_, u32 b_, u32 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
    MaterialColor &operator=(const ColorRgba &c) {
        static_cast<ColorRgba &>(*this) = c;
        return *this;
    }
};

// How many parts of each kind a Material has room for (m_cap) or uses (m_memNum).
struct MaterialMemNum {
    u32 texMap : 2;         // bits 0..1
    u32 texSrt : 2;         // bits 2..3
    u32 texCoordGen : 2;    // bits 4..5
    u32 tevStage : 3;       // bits 6..8
    u32 alphaCompare : 1;   // bit 9
    u32 blendMode : 1;      // bit 10
    u32 rest : 21;
};

namespace res {
struct Material;
}
struct ResBlockSet;
class ResourceAccessor;
struct TexMap;
struct TexSRT;
struct TexCoordGen;
struct TevStage;
struct AlphaCompare;
struct BlendMode;

// Animation slot of a Material (what AnimTransform::Bind registered). Offsets are the game's.
struct AnimTransform {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Animate(u32 idx, struct Pane* pane); // +0x08, called from Pane::Animate (0x00322128)
    virtual void Animate(u32 idx, Material* mat); // +0x0C, called from Material::NotifyAnimations
    virtual void SetResource(const void *block, ResourceAccessor *accessor); // +0x10
    virtual void SetResource(const void *block, ResourceAccessor *accessor, u16 linkNum); // +0x14
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Unbind(void* target, u32 a); // +0x20

    Unk_DNode m_link; // +0x04, the node in the layout's list
};

// Node of Material::m_animList, linked by next/prev (a circular list whose head sits inside the Material).
struct AnimLink {
    AnimLink* m_next;            // +0x00
    AnimLink* m_prev;            // +0x04
    AnimTransform* m_transform;  // +0x08
    u16 m_index;                 // +0x0C
    u8 m_disabled;               // +0x0E
};

// Iterator of the animation list (nw::ut::LinkList style: compared by value).
struct AnimLinkIter {
    AnimLink* m_node;
    explicit AnimLinkIter(AnimLink* node) : m_node(node) {}
    AnimLinkIter& operator++() {
        m_node = m_node->m_next;
        return *this;
    }
    AnimLink* operator->() const { return m_node; }
    friend bool operator!=(AnimLinkIter a, AnimLinkIter b) { return a.m_node != b.m_node; }
};

struct AnimLinkHead {
    AnimLink* m_next;  // +0x00 (first node, or the head itself when empty)
    AnimLink* m_prev;  // +0x04

    AnimLinkHead() {
        m_next = reinterpret_cast<AnimLink*>(this);
        m_prev = reinterpret_cast<AnimLink*>(this);
    }

    AnimLinkIter Begin() { return AnimLinkIter(m_next); }
    AnimLinkIter End() { return AnimLinkIter(reinterpret_cast<AnimLink*>(this)); }
};

// nw::lyt::Material, 0x50 bytes in the 32-bit build (the vtable is Unk_main_vtable_005DC170).
struct Material {
    u32 m_animCount;          // +0x04
    AnimLinkHead m_animList;  // +0x08
    MaterialColor m_colors[7];  // +0x10..+0x2B (0: black, 1 and 2 start white)
    MaterialMemNum m_cap;     // +0x2C
    MaterialMemNum m_memNum;  // +0x30 counts of the parts stored in m_mem
    u8* m_mem;                // +0x34 (heap block of the per-part tables)
    union {
        struct {
            char m_name[0x15];  // +0x38 (NUL padded, 20 chars + NUL)
            u8 m_flags4D;       // +0x4D bit 1: from the resource flags (0x800); bit 2 cleared when a part count changes
            u8 m_pad4E[2];
        };
        u32 m_nameTag;          // the first word of m_name (Pane::FindMaterialByTag)
    };

    Material();
    Material(const res::Material &res, const ResBlockSet &set, bool shallowName);
    virtual ~Material();                             // slots 0, 1
    virtual void UnbindAnim(AnimTransform* anim);    // +0x08
    virtual void UnbindVirt(void* anim);             // +0x0C
    virtual void UnbindAllAnimation();               // +0x10
    virtual void NotifyAnimations();                 // +0x14
    virtual AnimLink* FindAnimLink(void* anim);      // +0x18
    virtual AnimLink* FindAnimLink2(void* res);      // +0x1C
    virtual void SetAnimationEnable(void* anim, bool enable);      // +0x20
    virtual void SetAnimationEnableByRes(void* res, bool enable);  // +0x24
    // +0x28: programs the shader for this material (textures, colour stages, alpha test, blending)
    virtual void Slot28(Drawer* drawer, u32 alpha, u32 clearVertexColor);

    void SetColor(u32 idx, const ColorRgba &color) { m_colors[idx] = color; }

    void InitFields();
    void ReserveMem(u8 texMapNum, u8 texSrtNum, u8 texCoordGenNum, u8 tevStageNum, u8 alphaCompare, u8 blendMode);
    void SetTevStageNum(u8 num);
    inline void SetTexMapNum(u32 num);
    inline void SetTexSrtNum(u32 num);
    inline void SetTexCoordGenNum(u32 num);
    TexMap *GetTexMapAry() const { return reinterpret_cast<TexMap *>(m_mem); }
    TexMap *GetTexMapPtr() const;   // the same, out of line: armlink puts its one ldr at the call sites (0x004586AC)
    inline const TexMap &GetTexMap(u32 idx) const;
    inline void SetTexMap(u32 idx, const TexMap &texMap);
    inline TexSRT *GetTexSrtAry() const;
    inline TexCoordGen *GetTexCoordGenAry() const;
    inline AlphaCompare *GetAlphaComparePtr() const;
    inline BlendMode *GetBlendModePtr() const;
    inline TevStage *GetTevStageAry() const;
    void SetColorElement(u32 idx, u8 val);
};

}  // namespace lyt
}  // namespace nw

#ifdef __CC_ARM  /* 32-bit build only: the vptr is 4 bytes */
typedef char nw_lyt_Material_size_check[sizeof(nw::lyt::Material) == 0x50 ? 1 : -1];
#endif

#endif
