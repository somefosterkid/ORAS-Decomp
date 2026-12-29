// from lovinitvernon/oras-decomp (CC0), src/DllField/field/EventCallShortcutButton.cpp
#include "types.h"

#include "DllField/upstream/FieldEvent.h"
#include "DllField/upstream/EventCallShortcutButton.h"
//! DllField:0x0002F8CC _ZN5field23EventCallShortcutButtonC1EP8Unk_Heap
EventCallShortcutButton::EventCallShortcutButton(Unk_Heap* heap)
    : gamesystem::GameEvent(heap), unk_24(0), unk_28(0), unk_2C(false) {
    unk_18 = f_DllField_00000278(8);
    unk_1C = f_DllField_00000278(9);
    m_allocator = new (unk_1C) gfl::heap::NwAllocator(unk_1C);
}

}  // namespace field
