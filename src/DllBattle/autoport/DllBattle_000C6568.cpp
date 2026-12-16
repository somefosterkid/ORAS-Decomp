#include "types.h"
#include "DllBattle/BtlSlotEntry.h"

#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_00063DCC.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"

extern "C" void *sub_DllBattle_0004FE50(void *a0);
extern "C" u8 sub_DllBattle_00051284(void *a0, u32 a1);
extern "C" u32 sub_DllBattle_00073ECC(void *a0, u32 a1);
extern "C" u32 sub_DllBattle_00079690(void *a0, u32 a1);

//! DllBattle:0x000C6568 sub_DllBattle_000C6568
extern "C" void sub_DllBattle_000C6568(s32 unused, void *arg1, u8 arg2) {
    u32 temp_r4;
    Unk_DllBattle_Ret00058C4C *temp_r4_2;
    BtlSlotEntry *temp_r0_2;

    if (sub_DllBattle_00071668(2) == arg2) {
        u8 tmp = arg2;
        temp_r4 = sub_DllBattle_00079690(arg1, tmp);
        u8 temp_r0 = sub_DllBattle_00051284(arg1, sub_DllBattle_00073ECC(sub_DllBattle_0004FE50(arg1), temp_r4));
        temp_r4_2 = sub_DllBattle_00058C4C(arg1, temp_r0);
        if ((sub_DllBattle_00063DCC(sub_DllBattle_00058C4C(arg1, arg2)) == 0) && (sub_DllBattle_00063DCC(temp_r4_2) == 0)) {
            temp_r0_2 = reinterpret_cast<BtlSlotEntry *>(sub_DllBattle_0006FCC0(arg1, 0x34, arg2));
            temp_r0_2->m_04 = temp_r0;
            temp_r0_2->m_00 |= 0x800000;
            sub_DllBattle_00051210(temp_r0_2->m_08, 2, 0x284);
            sub_DllBattle_000511D8(temp_r0_2->m_08, arg2);
            sub_DllBattle_000511D8(temp_r0_2->m_08, temp_r0_2->m_04);
            sub_DllBattle_0006D88C(arg1, temp_r0_2);
        }
    }
}
