//~ 0x003FE1CC sub_main_003FE1CC
#include "types.h"
#include "main/sub_main_003FE1CC.h"
#include "main/Unk_main_struct_0010AE5C_2C.h"
#include "DllContest/Unk_DllContestUi.h"

static inline s32 sub_main_003FE1CC_find(Unk_main_Slot_003FE1CC *table, s32 key) {
    for (s32 i = 0; i < 0xC; i++) {
        if (table[i].m_4 == key) {
            return i;
        }
    }
    return 0xC;
}

extern "C" void sub_main_003FE1CC(Unk_main_struct_0010AE5C_2C *obj, s32 arg1, s32 arg2) {
    s32 arg2_l = arg2;
    Unk_main_struct_0010AE5C_2C *obj_l = obj;
    Unk_main_Slot_003FE1CC *table = obj_l->m_8;
    s32 idx = sub_main_003FE1CC_find(table, arg2_l);

    if (idx == 0xC) {
        sub_0014EA9C(0, 0, 0);
        return;
    }

    Unk_main_Slot_003FE1CC *ent = &table[idx];
    switch (arg1) {
    case 1:
        ent->m_2 = 0U;
        break;
    case 2:
        ent->m_1 = 0U;
        break;
    case 3:
        ent->m_0 = 0U;
        break;
    }
    if ((ent->m_0 == 0) && (ent->m_1 == 0)) {
        if (ent->m_2 == 0) {
            ent->m_4 = 0xF0;
            ent->m_8 = 0;
            ent->m_a = 0;
            ent->m_c = 9;
        }
    }
}
