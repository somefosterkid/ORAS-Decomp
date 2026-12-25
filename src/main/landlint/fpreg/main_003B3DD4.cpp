//@flags: fpreg
//! 0x003B3DD4 sub_main_003B3DD4
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/sub_main_003B3DD4.h"
#include "main/sub_main_00153318.h"
#include "main/sub_main_004D1934.h"
#include "main/sub_main_0014EB68.h"
#include "proto/sub_main_001532E0.h"
#include "main/sub_main_0014EB40.h"
#include "main/sub_main_003B3E38.h"
#include "main/sub_main_004D2650.h"

extern "C" s32 sub_main_003B3DD4(Unk_main_vtable_005DE8D4 *mon) {
    Unk_main_vtable_005DE8D4_Child *temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_z;
    s32 temp_r5;

    temp_r5 = sub_main_00153318(mon->m_c);
    temp_r0_2 = sub_main_004D1934(reinterpret_cast<Unk_main_vtable_005DE8C4 *>(mon->m_c));
    temp_r1 = (temp_r5 - 0x100) - 0xED;
    var_z = temp_r1 == 0;
    if (temp_r1 == 0) {
        var_z = temp_r0_2 == 0x79;
    }
    temp_r0 = mon->m_c;
    if (!var_z) {
        sub_main_0014EB68(temp_r5, sub_main_001532E0(temp_r0));
        return (u8) sub_main_0014EB40(6);
    }
    return sub_main_003B3E38(sub_main_004D2650(reinterpret_cast<Unk_main_vtable_005DE8C4 *>(temp_r0)));
}
