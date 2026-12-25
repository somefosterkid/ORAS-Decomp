//@flags: O2
//! 0x002F0AC8 _ZN24Unk_main_vtable_005DB58CC1EPN2nw2os10IAllocatorE
#include "types.h"
#include "Unk_main_vtable_005DB58C.h"

Unk_main_vtable_005DB58C::Unk_main_vtable_005DB58C(nw::os::IAllocator *allocator)
    : Unk_main_vtable_005DB8C8(allocator, TYPE_ANIM_EVALUATOR), m_Work(0), m_SharedState(0), m_Results(nw::ut::ARRAY_WRAPPER) { }
