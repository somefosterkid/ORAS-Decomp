#ifndef HOIST_RENDERSYSTEM_H
#define HOIST_RENDERSYSTEM_H

#include "types.h"

struct RenderCallback;

namespace gfl {
namespace grp {
namespace g3d {
struct RenderSystem {
    u8 m_pad4[0x88];            // +0x04..+0x8B (vptr is at +0x00)
    RenderCallback* m_callback; // +0x8C

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void DrawDepth(u32 a, u32 b, u32 c, f32 d, f32 e); // +0x5C

    void DrawDefaultDepth(u32 a, u32 b);
    void NotifyCallback();
};
}
}
}

#endif
