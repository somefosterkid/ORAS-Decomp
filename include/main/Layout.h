#ifndef HOIST_LAYOUT_H
#define HOIST_LAYOUT_H

#include "types.h"

struct Pane;

namespace nw {
namespace lyt {
struct Layout {
    u8 m_pad4[0x0C];  // vptr at +0x00
    Pane* m_rootPane; // +0x10

    virtual void Slot00();
    virtual void Slot04();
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
