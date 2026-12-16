#include "DllBattle/Unk_BattleSlotArea.h"
#include "proto/sub_0014EA9C.h"

extern Unk_BattleSlotArea data_DllBattle_00007B6C;
extern Unk_BattleKeyEntry data_DllBattle_0000F464[4];

//! DllBattle:0x00072B00 f_DllBattle_00072B00
Unk_BattleSlotEntry* f_DllBattle_00072B00(u32 key) {
    for (s32 i = 0; i < 4; i++) {
        Unk_BattleSlotEntry* e = &data_DllBattle_00007B6C.m_1ABC[i];
        if (e->m_177C == key) {
            return e;
        }
    }
    u32 k;
    Unk_BattleKeyEntry* t = data_DllBattle_0000F464;
    if (t[0].m_02 != 0 && t[0].m_00 == key) {
        k = 0;
    } else if (t[1].m_02 != 0 && t[1].m_00 == key) {
        k = 1;
    } else if (t[2].m_02 != 0 && t[2].m_00 == key) {
        k = 2;
    } else if (t[3].m_02 != 0 && t[3].m_00 == key) {
        k = 3;
    } else {
        k = 0x28;
        sub_0014EA9C(0, 0, 0);
    }
    for (s32 i = 0; i < 4; i++) {
        Unk_BattleSlotEntry* e = &data_DllBattle_00007B6C.m_1ABC[i];
        if (e->m_1778 == k) {
            return e;
        }
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
