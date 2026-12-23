// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBD40_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBD40_H

#include "types.h"
#include "Unk_main_vtable_005DB46C.h"

// nw::gfx::AnimAdder (RTTI; base nw::gfx::AnimBlender at +0x0); vtable of 9 slots
class Unk_main_vtable_005DBD40 : public Unk_main_vtable_005DB46C {
public:
    Unk_main_vtable_005DBD40(u32 a1, u32 a2);  // ctor code.bin:00302A30
    virtual ~Unk_main_vtable_005DBD40();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2 (overrides the base)
    virtual const void *GetResult(void *target, s32 member);  // slot 6 (overrides the base)

    nw::ut::AllocMoveArray<f32> m_20;  // +0x20
};

#endif
