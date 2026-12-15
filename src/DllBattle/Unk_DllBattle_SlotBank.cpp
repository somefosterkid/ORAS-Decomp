#include "DllBattle/Unk_DllBattle_SlotBank.h"

//! DllBattle:0x00076134 _ZN22Unk_DllBattle_SlotBank9ClearSlotEh
void Unk_DllBattle_SlotBank::ClearSlot(u8 i) {
    m_a[i] = 0;
    m_b[i] = 0;
    m_c[i] = 0;
    m_e[i] = 0;
    m_f[i] = 0;
    for (u32 j = 0; j < 10; j++) m_d[i][j] = 0x1f;
}

// 00073D28 ClearAll (loop of ClearSlot, then four stores): only the register allocation differs
// (counter in r4 instead of ip); not reproduced.
void Unk_DllBattle_SlotBank::ClearAll() {
    for (u32 i = 0; i < 11; i++) ClearSlot(i);
    m_1 = 0;
    m_4 = 0xff;
    m_9 = 0;
    m_8 = 0;
}
