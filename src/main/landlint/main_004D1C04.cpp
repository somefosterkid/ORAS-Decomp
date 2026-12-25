//! 0x004D1C04 sub_main_004D1C04
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BC7C.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"

extern "C" u16 sub_main_004D1C04(Unk_main_vtable_005DE8C4 *arg0, u32 arg1) {
    u16 temp_r4;

    if (arg1 >= 4U) {
        sub_00126174(0, 0, 0);
        return 0U;
    }
    sub_main_00168E3C(arg0);
    temp_r4 = sub_main_0016BC7C(arg0, 0)->relearnMoves[arg1];
    sub_main_00168DCC(arg0);
    return temp_r4;
}
