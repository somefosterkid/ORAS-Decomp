#include "types.h"

// Class and field names are guesses.

#include "DllField/Unk_DllField_000DFD40_Node.h"

#include "DllField/Unk_DllField_000DFD40_Slot.h"

#include "DllField/Unk_DllField_000DFD40.h"

//! DllField:0x000DFD40 f_DllField_000DFD40
u8 Unk_DllField_000DFD40::f_DllField_000DFD40(u32 key) {
    Unk_DllField_000DFD40_Slot* slot = FindSlot(key);
    if (slot != 0) {
        return slot->m_node->m_14;
    }
    return 0;
}
