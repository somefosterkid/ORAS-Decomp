#ifndef NW_LYT_MATERIAL_H
#define NW_LYT_MATERIAL_H

#include "types.h"

namespace nw {
namespace lyt {

struct Material;

struct ColorRgba {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

// Animation slot of a Material (what AnimTransform::Bind registered). Offsets are the game's.
struct AnimTransform {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Animate(u32 idx, Material* mat); // +0x0C, called from Material::NotifyAnimations
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Unbind(void* target, u32 a); // +0x20
};

// Node of Material::m_animList, linked by next/prev (a circular list whose head sits inside the Material).
struct AnimLink {
    AnimLink* m_next;            // +0x00
    AnimLink* m_prev;            // +0x04
    AnimTransform* m_transform;  // +0x08
    u16 m_index;                 // +0x0C
    u8 m_disabled;               // +0x0E
};

struct AnimLinkHead {
    AnimLink* m_next;  // +0x00 (first node, or the head itself when empty)
    AnimLink* m_prev;  // +0x04
};

// nw::lyt::Material, 0x50 bytes in the 32-bit build (the vtable is Unk_main_vtable_005DC170).
struct Material {
    u32 m_animCount;          // +0x04
    AnimLinkHead m_animList;  // +0x08
    union {
        ColorRgba m_colors[7];  // +0x10..+0x2B (0: black, 1 and 2 start white)
        u32 m_colorsU32[7];
    };
    u32 m_texMapCap : 2;      // +0x2C bits 0..1 tex map count
    u32 m_texSrtCap : 2;      //       bits 2..3 tex SRT count
    u32 m_capLow : 7;
    u32 m_capRest : 21;
    u32 m_memNum;             // +0x30 bit fields: counts of the parts stored in m_mem
    u8* m_mem;                // +0x34 (heap block of the per-part tables)
    char m_name[0x15];        // +0x38 (NUL padded, 20 chars + NUL)
    u8 m_flags4D;             // +0x4D bit 1: from the resource flags (0x800)
    u8 m_pad4E[2];

    Material();
    virtual ~Material();                             // slots 0, 1
    virtual void UnbindAnim(AnimTransform* anim);    // +0x08
    virtual void UnbindVirt(void* anim);             // +0x0C
    virtual void UnbindAllAnimation();               // +0x10
    virtual void NotifyAnimations();                 // +0x14
    virtual AnimLink* FindAnimLink(void* anim);      // +0x18
    virtual AnimLink* FindAnimLink2(void* res);      // +0x1C
    virtual void SetAnimationEnable(void* anim, bool enable);      // +0x20
    virtual void SetAnimationEnableByRes(void* res, bool enable);  // +0x24
    virtual void Slot28(void* drawer, u32 a, u32 b, u32 c);        // +0x28 (0x1220-byte draw setup)

    void InitFields();
    void SetColorElement(u32 idx, u8 val);
};

}  // namespace lyt
}  // namespace nw

#ifdef __CC_ARM  /* 32-bit build only: the vptr is 4 bytes */
typedef char nw_lyt_Material_size_check[sizeof(nw::lyt::Material) == 0x50 ? 1 : -1];
#endif

#endif
