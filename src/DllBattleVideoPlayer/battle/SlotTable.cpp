#include "DllBattleVideoPlayer/Slots.h"

//! DllBattleVideoPlayer:0x00007D58 _ZN34Unk_DllBattleVideoPlayer_SlotTable14FindSlotNoFlagEj
u8 Unk_DllBattleVideoPlayer_SlotTable::FindSlotNoFlag(u32 n) {
    Unk_DllBattleVideoPlayer_SlotBank* bank = &m_bank;
    u32 seen = 0;
    for (u32 i = 0; i < 100; i++) {
        Unk_DllBattleVideoPlayer_Slot* s = bank->m_slots[i];
        if (s != 0 && s->m_kind == 1 && s->m_flag == 0) {
            if (seen == n)
                return (u8)i;
            seen++;
        }
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! DllBattleVideoPlayer:0x00009804 _ZN34Unk_DllBattleVideoPlayer_SlotTable12FindSlotFlagEj
u8 Unk_DllBattleVideoPlayer_SlotTable::FindSlotFlag(u32 n) {
    Unk_DllBattleVideoPlayer_SlotBank* bank = &m_bank;
    u32 seen = 0;
    for (u32 i = 0; i < 100; i++) {
        Unk_DllBattleVideoPlayer_Slot* s = bank->m_slots[i];
        if (s != 0 && s->m_kind == 1 && s->m_flag == 1) {
            if (seen == n)
                return (u8)i;
            seen++;
        }
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! DllBattleVideoPlayer:0x0000C8A8 f_DllBattleVideoPlayer_0000C8A8
u32 f_DllBattleVideoPlayer_0000C8A8(void* self, u32 kind, u32 flag) {
    switch (kind) {
    case 0: return flag ? 0x32 : 0x2A;
    case 1: return flag ? 0x33 : 0x2B;
    case 2: return flag ? 0x34 : 0x2C;
    case 3: return flag ? 0x35 : 0x2D;
    case 4: return flag ? 0x36 : 0x2E;
    }
    sub_0011F074(0, 0, 0);
    return 0;
}

// 0x85D0 CheckSlot: not matched (register swap r4/r5 and the game's error-path shape with nops)
// DllBattleVideoPlayer:0x000085D0 _ZN34Unk_DllBattleVideoPlayer_SlotTable9CheckSlotEj
u32 Unk_DllBattleVideoPlayer_SlotTable::CheckSlot(u32 idx) {
    Unk_DllBattleVideoPlayer_SlotBank* bank = &m_bank;
    Unk_DllBattleVideoPlayer_Slot* s;
    if (idx < 100) {
        s = bank->m_slots[idx];
    } else {
        sub_0014EA9C(0, 0, 0);
        s = bank->m_slots[0];
    }
    u32 r = sub_001ED458(m_owner, s->m_id);
    if (r == 0)
        return 1;
    if (r == 7)
        f_DllBattleVideoPlayer_00008A20(this);
    sub_0014EA9C(0, 0, 0);
    return 0;
}
