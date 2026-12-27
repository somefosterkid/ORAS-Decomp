// Edited by hand (arrays and bases from the destructors); do not regenerate.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB7EC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB7EC_H

#include "types.h"
#include "Unk_main_vtable_005DB46C.h"

// nw::gfx::AnimInterpolator (RTTI; base nw::gfx::AnimBlender at +0x0); vtable of 9 slots
class Unk_main_vtable_005DB7EC : public Unk_main_vtable_005DB46C {
public:
    Unk_main_vtable_005DB7EC() {}
    explicit Unk_main_vtable_005DB7EC(nw::os::IAllocator *allocator)
        : Unk_main_vtable_005DB46C(allocator, 2), m_20(nw::ut::ARRAY_WRAPPER), m_30(nw::ut::ARRAY_WRAPPER),
          m_40(0), m_41(0), m_42(1) {}
    static void *operator new(size_t, void *mem) throw() { return mem; }
    virtual ~Unk_main_vtable_005DB7EC();  // slots 0,1
    virtual const nw::ut::RuntimeTypeInfo *GetRuntimeTypeInfo() const;  // slot 2
    virtual const void *GetResult(void *target, s32 member);  // slot 6

    nw::ut::AllocMoveArray<f32> m_20;  // +0x20
    nw::ut::AllocMoveArray<f32> m_30;  // +0x30
    u8 m_40;  // +0x40
    u8 m_41;  // +0x41
    u8 m_42;  // +0x42
};

// Inline for the derived destructors (the game's copy folds it in); the source that emits the out-of-line D0/D1
// defines UNK_MAIN_005DB7EC_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_MAIN_005DB7EC_DTOR_OUT_OF_LINE
inline Unk_main_vtable_005DB7EC::~Unk_main_vtable_005DB7EC() {}
#endif

#endif
