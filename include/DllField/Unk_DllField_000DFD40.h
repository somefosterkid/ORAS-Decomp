#ifndef HOIST_UNK_DLLFIELD_000DFD40_H
#define HOIST_UNK_DLLFIELD_000DFD40_H

#include "types.h"

#include "DllField/Unk_DllField_000DFD40_Slot.h"
struct Unk_DllField_000DFD40_Node;

struct Unk_DllField_000DFD40 {
    u8 unk_0[0x40];
    Unk_DllField_000DFD40_Slot m_slots[0x21];

    Unk_DllField_000DFD40_Slot* FindSlot(u32 key) {
        if (key >= 0xFFFF) {
            return 0;
        }
        for (u32 i = 0; i < 0x21; ++i) {
            Unk_DllField_000DFD40_Node* n = m_slots[i].m_node;
            if (n != 0 && (n->m_14 != 0 || n->m_1c != 0) && n->m_key == key) {
                return &m_slots[i];
            }
        }
        return 0;
    }

    u8 f_DllField_000DFD40(u32 key);
};

#endif
