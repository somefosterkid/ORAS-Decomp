// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBB00_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBB00_H

#include "types.h"
#include "Unk_main_vtable_005DB7EC.h"

// nw::gfx::TransformAnimInterpolator (RTTI; base nw::gfx::AnimInterpolator at +0x0); vtable of 9 slots
class Unk_main_vtable_005DBB00 : public Unk_main_vtable_005DB7EC {
public:
    Unk_main_vtable_005DBB00() {}
    explicit Unk_main_vtable_005DBB00(nw::os::IAllocator *allocator) : Unk_main_vtable_005DB7EC(allocator) {}
    virtual ~Unk_main_vtable_005DBB00();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    virtual const void *GetResult(void *target, s32 member);  // slot 6
};
#endif
