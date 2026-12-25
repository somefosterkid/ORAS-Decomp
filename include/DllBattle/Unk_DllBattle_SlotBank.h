#ifndef DLLBATTLE_SLOTBANK_H
#define DLLBATTLE_SLOTBANK_H

#include "types.h"

extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);  // stub: the assert
struct Unk_DllBattle_SlotEffect;
extern "C" void sub_DllBattle_00051104(Unk_DllBattle_SlotEffect *effect);

// Eleven slots, each with a few counters and ten 0x1f-filled entries.
struct Unk_DllBattle_SlotBank {
    u8 m_0;
    u8 m_1;
    u8 m_pad2[2];
    u32 m_4;
    u8 m_8;
    u8 m_9;
    u8 m_padA[2];
    Unk_DllBattle_SlotEffect *m_a[11];
    u32 m_b[11];
    u32 m_c[11];
    u32 m_d[11][10];
    u32 m_e[11];
    u32 m_f[11];
    void ClearSlot(u8 i);
    void ClearAll();

    // DllBattle:0x0000D060 inlines it (the switch keeps the range test apart from the caller's assert)
    __forceinline void Release(u8 i) {
        switch (i < 11) {
        case true:
            if (m_f[i] != 0) {
                if (m_a[i] != 0) {
                    sub_DllBattle_00051104(m_a[i]);
                    m_a[i] = 0;
                }
                ClearSlot(i);
            }
            break;
        default:
            sub_DllBattle_000003A8(0, 0, 0);
            break;
        }
    }
};

// the object DllBattle:0x0000D060 takes the bank from
struct Unk_DllBattle_SlotBankOwner {
    u8 m_pad0[0x40];
    Unk_DllBattle_SlotBank *m_40;
};

#endif
