#include "types.h"
#include "DllBattle/BtlSlotEntry.h"

extern "C" s32 sub_DllBattle_0004FE50(...);
extern "C" s32 sub_DllBattle_000511D8(...);
extern "C" s32 sub_DllBattle_00051210(...);
extern "C" u8 sub_DllBattle_00051284(...);
extern "C" s32 sub_DllBattle_00058C4C(...);
extern "C" s32 sub_DllBattle_00063DCC(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" BtlSlotEntry *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_00071668(...);
extern "C" s32 sub_DllBattle_00073ECC(...);
extern "C" s32 sub_DllBattle_00079690(...);











//! DllBattle:0x000C6568 sub_DllBattle_000C6568
extern "C" void sub_DllBattle_000C6568(s32 unused, s32 arg1, u8 arg2) {
    s32 temp_r4;
    s32 temp_r4_2;
    BtlSlotEntry *temp_r0_2;

    if (sub_DllBattle_00071668(2) == arg2) {
        u8 tmp = arg2;
        temp_r4 = sub_DllBattle_00079690(arg1, tmp);
        u8 temp_r0 = sub_DllBattle_00051284(arg1, sub_DllBattle_00073ECC(sub_DllBattle_0004FE50(arg1), temp_r4));
        temp_r4_2 = sub_DllBattle_00058C4C(arg1, temp_r0);
        sub_DllBattle_00058C4C(arg1, arg2);
        if ((sub_DllBattle_00063DCC() == 0) && (sub_DllBattle_00063DCC(temp_r4_2) == 0)) {
            temp_r0_2 = sub_DllBattle_0006FCC0(arg1, 0x34, arg2);
            temp_r0_2->m_04 = temp_r0;
            temp_r0_2->m_00 |= 0x800000;
            sub_DllBattle_00051210(temp_r0_2->m_08, 2, 0x284);
            sub_DllBattle_000511D8(temp_r0_2->m_08, arg2);
            sub_DllBattle_000511D8(temp_r0_2->m_08, temp_r0_2->m_04);
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
