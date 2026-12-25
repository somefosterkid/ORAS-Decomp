#ifndef HOIST_LAYOUT_H
#define HOIST_LAYOUT_H

#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw_ut_LinkIter.h"
#include "nw_ut_MoveArray_g6t697.h"

namespace nw {
namespace lyt {
struct GroupContainer;

// An animation of a layout's list: the list node follows the vtable pointer (name is a guess)
struct LayoutAnimTransform {
    virtual ~LayoutAnimTransform();
    PaneNode m_link;  // +0x04
    static __forceinline LayoutAnimTransform* FromNode(PaneNode* node) {
        return reinterpret_cast<LayoutAnimTransform*>(reinterpret_cast<u8*>(node) - offsetof(LayoutAnimTransform, m_link));
    }
};

struct AnimList {
    typedef ut::LinkIter<PaneNode> Iter;
    Iter Begin() { return Iter(m_end.m_next); }
    Iter End() { return Iter(&m_end); }

    u32 m_count;
    PaneNode m_end;
};

struct Layout {
    // vptr at +0x00
    AnimList m_animTransList;           // +0x04
    Pane* m_rootPane;                   // +0x10
    GroupContainer* m_groupContainer;   // +0x14
    f32 m_width;                        // +0x18
    f32 m_height;                       // +0x1C
    void* m_buffers[16];                // +0x20

    virtual ~Layout();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10(s32 anim);  // +0x10: nw::lyt::Layout::BindAnimation
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void UnbindAnimationVirt(void* anim); // +0x24

    void Draw(void* drawInfo);
    void BindAnimation(void* anim);
    void UnbindAnimation(void* anim);
    void SetAnimationEnable(void* anim, bool enable);
    void UnbindAllAnimation();
    void CalculateMtx(void* drawInfo);
};
}
}

#endif
