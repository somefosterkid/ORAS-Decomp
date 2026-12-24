// The fixed table of pointer slots that code.bin 0x003A03B8 adds to (offsets only; name guessed).
#ifndef UNK_MAIN_SLOTTABLE_H
#define UNK_MAIN_SLOTTABLE_H

#include "types.h"

struct Unk_main_SlotTable {
    void **m_0;   // +0x00
    u32 m_4;      // +0x04, number of slots

    // the first empty slot, or the number of slots
    u32 FindFree() const {
        for (u32 i = 0; i < m_4; i++) {
            if (!m_0[i]) {
                return i;
            }
        }
        return 0;
    }
};

#endif
