#ifndef NW_LYT_PANE_H
#define NW_LYT_PANE_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "main/Vec2.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_SceneObject.h"  // nw::ut::RuntimeTypeInfo
#include "nw/lyt/Material.h"  // AnimLinkHead

namespace nw {
namespace lyt {

struct Material;
namespace res {
struct ExtUserDataList;
}

// The links that chain a pane into its parent's list of children; the list's end is a bare node.
struct Pane;
struct PaneNode {
    PaneNode* m_next;
    PaneNode* m_prev;
};

// The list of a pane's children, as NintendoWare's LinkList: a count and the bare end node.
struct PaneList {
    class Iterator {
    public:
        explicit Iterator(PaneNode* node) : m_node(node) {}
        Iterator& operator++() { m_node = m_node->m_next; return *this; }
        inline Pane& operator*() const;
        inline Pane* operator->() const;
        friend bool operator==(Iterator a, Iterator b) { return a.m_node == b.m_node; }
        friend bool operator!=(Iterator a, Iterator b) { return !(a == b); }
    private:
        PaneNode* m_node;
    };
    Iterator GetBeginIter() { return Iterator(m_end.m_next); }
    Iterator GetEndIter() { return Iterator(&m_end); }

    u32 m_count;
    PaneNode m_end;
};

// Pane::m_flag
enum PaneFlag {
    PANE_FLAG_VISIBLE = 0x01,
    PANE_FLAG_INFLUENCED_ALPHA = 0x02,
    PANE_FLAG_LOCATION_ADJUST = 0x04,
    PANE_FLAG_USER_LOCAL_MTX = 0x40,   // m_localMtx is the caller's
    PANE_FLAG_USER_GLOBAL_MTX = 0x80   // m_globalMtx is the caller's
};

// How m_localMtx was built last (bits 4 and 5 of Pane::m_flag); 0 asks for a new one.
enum PaneMtxKind {
    PANE_MTX_NONE,
    PANE_MTX_SCALE,
    PANE_MTX_LOCATION_ADJUST
};

// nw::lyt::Pane (vtable Unk_main_vtable_005DBF28 for the Picture-like pane that owns the array at +0x160).
// Offsets are the game's; names follow NintendoWare Layout conventions where the code agrees.
// Fields of subclasses seen through this vtable (not base fields): +0x138..0x144 floats, +0x159 byte,
// +0x15C/0x160 pointers (0x160: array of 8-byte entries, count u8 at +0x168), +0x164 pointer, +0x169 byte.
// A pane's size with its own copy operations: a copy that is changed and written back keeps the load and the store of the
// unchanged member (DllBattle 0x0002BAE4, 0x0002BD54); a plain struct or two floats lose them.
struct Size {
    f32 width;
    f32 height;

    Size() {}
    Size(f32 w, f32 h) : width(w), height(h) {}
    Size(const Size &other) : width(other.width), height(other.height) {}
    Size &operator=(const Size &other) {
        width = other.width;
        height = other.height;
        return *this;
    }
};

struct Pane : PaneNode { // links at +0x04
    Pane* m_parent;      // +0x0C
    PaneList m_children; // +0x10
    u8 unk_1C[4];
    AnimLinkHead m_animList; // +0x20
    Vec3 m_translate;    // +0x28..+0x33
    Vec3 m_rotate;       // +0x34..+0x3F
    Vec2 m_scale;        // +0x40
    f32 m_width;         // +0x48
    f32 m_height;        // +0x4C
    Mtx34 m_localMtx;    // +0x50 (built by 0x0032224C)
    Mtx34 m_globalMtx;   // +0x80 parent's matrix * m_localMtx
    const res::ExtUserDataList* m_extUserDataList;  // +0xB0
    u8 m_alpha;          // +0xB4
    u8 m_globalAlpha;    // +0xB5
    u8 m_flagB6;         // +0xB6
    u8 m_flag;           // +0xB7 (PaneFlag; bits 4 and 5: PaneMtxKind)
    union {
        char m_name[24];  // +0xB8
        u32 m_nameTag;    // the first word, as the ByTag lookups compare it
    };

    // m_width and m_height as one value
    Size &SizeRef() { return reinterpret_cast<Size &>(m_width); }

    virtual ~Pane();                                                  // slots 0, 1 (D1 0x00323038)
    virtual const ut::RuntimeTypeInfo* GetRuntimeTypeInfo() const;    // +0x08
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void SetVtxColorElement(u32 idx, u8 value);               // +0x18
    virtual void Slot1C();
    virtual void SetColorElementImpl(u32 idx, u8 val);                // +0x20
    virtual u32 GetMaterialNum();                                     // +0x24
    virtual Material* GetMaterial(u32 idx);                           // +0x28
    virtual Pane* FindPaneByName(const char* name, bool bRecursive);  // +0x2C (0x00322668)
    // the two "ByTag" lookups compare one word of the name / material id (names guessed)
    virtual Pane* FindPaneByTag(const u32* tag, bool bRecursive);             // +0x30 (0x003229D8)
    virtual Material* FindMaterialByName(const char* name, bool bRecursive);  // +0x34 (0x0032276C)
    virtual Material* FindMaterialByTag(const u32* tag, bool bRecursive);     // +0x38 (0x00322AEC)
    virtual void CalculateMtx(void* drawInfo);                        // +0x3C
    virtual void Slot40();
    virtual void BindAnimation(void* anim, bool bRecur, bool bDis);   // +0x44
    virtual void Slot48();
    virtual void UnbindAnimation(void* anim, bool bRecur);            // +0x4C
    virtual void Slot50();
    virtual void UnbindAnimationSelf(void* anim);                     // +0x54
    virtual void Slot58();
    virtual void Slot5C();
    virtual void SetAnimationEnable(void* anim, bool en, bool bRec);  // +0x60
    virtual void Slot64();
    virtual void Draw(void* drawInfo);                                // +0x68 (0x0032224C: the matrix pass)

    // translate, rotate, scale and size as one row of ten floats (the order the animation curves use)
    void SetSRTElement(u32 idx, f32 value) {
        f32* srt = &m_translate.x;
        srt[idx] = value;
        if (idx < 8) {
            m_flag &= 0xCF;
        }
    }
    u32 GetMtxKind() const { return ut::GetBits<u32>(m_flag, 4, 2); }
    __forceinline void SetMtxKind(u32 kind) { m_flag = ut::MaskOr<u32>(m_flag & 0xCF, kind << 4); }
    void SetVisible(bool visible) { m_flag = (m_flag & 0xFE) | (visible ? 1 : 0); }
    void SetTranslate(const Vec3* v);
    void SetColorElement(u32 idx, u8 val);
    void UnbindAnimationOne(bool bRecur);
};

inline Pane& PaneList::Iterator::operator*() const { return static_cast<Pane&>(*m_node); }
inline Pane* PaneList::Iterator::operator->() const { return &static_cast<Pane&>(*m_node); }

}  // namespace lyt
}  // namespace nw

#endif
