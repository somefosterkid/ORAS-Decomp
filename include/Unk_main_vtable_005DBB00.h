// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBB00_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBB00_H

#include "types.h"
#include "Unk_main_vtable_005DB46C.h"

// nw::gfx::AnimBlender family, vtable of 9 slots (RTTI: long name, see classgraph.json)
class Unk_main_vtable_005DBB00 : public Unk_main_vtable_005DB46C {
public:
    virtual ~Unk_main_vtable_005DBB00();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    virtual const void *GetResult(void *target, s32 member);  // slot 6

    nw::ut::AllocMoveArray<f32> m_20;  // +0x20
    nw::ut::AllocMoveArray<f32> m_30;  // +0x30
    u8 m_40;  // +0x40: weight mode
    u8 m_41;  // +0x41: the normalized weights are stale
    u8 m_42;  // +0x42: normalize them here
};

#endif
