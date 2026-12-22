// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB7EC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB7EC_H

#include "types.h"
#include "Unk_main_vtable_005DB46C.h"

// nw::gfx::AnimInterpolator (RTTI; base nw::gfx::AnimBlender at +0x0); vtable of 9 slots
class Unk_main_vtable_005DB7EC : public Unk_main_vtable_005DB46C {
public:
    virtual ~Unk_main_vtable_005DB7EC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf6(u32 a1, u32 a2);  // slot 6

    nw::ut::AllocMoveArray<f32> m_20;  // +0x20
    nw::ut::AllocMoveArray<f32> m_30;  // +0x30
    u8 m_40;  // +0x40
    u8 m_41;  // +0x41
    u8 m_42;  // +0x42
};

#endif
