//! 0x004D1C64 sub_main_004D1C64
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BC00.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" s32 sub_main_004D1C64(Unk_main_vtable_005DE8C4 *arg0, s32 arg1) {
    s32 var_r4;
    s32 arg1_l = arg1;
    Unk_main_vtable_005DE8C4 *arg0_l = arg0;
    if (!(arg1_l < 0x30)) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    sub_main_00168E3C(arg0_l);
    if (arg1_l < 0x20) {
        if ((sub_main_0016BC00(arg0_l, 0)->m_24 & (1 << arg1_l))) var_r4 = 1; else var_r4 = 0;
    } else {
        if ((sub_main_0016BC00(arg0_l, 0)->m_32 & (1 << (arg1_l - 0x20)))) var_r4 = 1; else var_r4 = 0;
    }
    sub_main_00168DCC(arg0_l);
    return var_r4;
}
