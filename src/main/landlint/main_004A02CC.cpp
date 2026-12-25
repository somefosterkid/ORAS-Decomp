//@flags: O2
//! 0x004A02CC sub_main_004A02CC
#include "types.h"
#include "main/Unk_main_005E1C5C_Slot.h"

extern "C" void sub_main_004A02CC(Unk_main_DressUpParam *arg0, const Unk_main_DressUpParam *arg1) {
    s16 var_r2;
    var_r2 = 0;
    do {
        const s16 *temp_r3 = &arg1->m_4[var_r2];
        s16 *temp_ip = &arg0->m_4[var_r2];
        temp_ip[0] = temp_r3[0];
        var_r2 += 2;
        temp_ip[1] = temp_r3[1];
    } while ((s32) var_r2 < 0xE);
}
