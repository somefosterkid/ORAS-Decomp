#include "Unk_StructorLayouts.h"

// Base destructors live apart from their derived classes so armcc emits the
// derived destructors' tail call to them instead of inlining the empty body.

//! code.bin:0x001E838C Unk_main_vtable_005D47C0D2Ev
//! code.bin:0x001E8384 Unk_main_vtable_005D47C0D0Ev
Unk_main_vtable_005D47C0::~Unk_main_vtable_005D47C0() {}

//! code.bin:0x0032AF98 Unk_main_vtable_005DC1FCD2Ev
//! code.bin:0x0032AF88 Unk_main_vtable_005DC1FCD0Ev
Unk_main_vtable_005DC1FC::~Unk_main_vtable_005DC1FC() {}

//! code.bin:0x001094C4 _ZN24Unk_main_vtable_005D47C0C1EPv
Unk_main_vtable_005D47C0::Unk_main_vtable_005D47C0(void* heap)
    : m_04(0)
    , m_08(0)
    , m_heap(heap)
    , m_10(0)
    , m_14(0)
{
}
