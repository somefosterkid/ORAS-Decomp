//! 0x004D1D50 sub_main_004D1D50
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BC00.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" u8 sub_main_004D1D50(Unk_main_vtable_005DE8C4 *arg0, s32 arg1) {
    u8 var_r4;
    var_r4 = 0;
    sub_main_00168E3C(arg0);
    if (arg1 == 0) {
        var_r4 = sub_main_0016BC00(arg0, 0)->m_30[0];
    } else {
        if (arg1 == 1) {
            var_r4 = sub_main_0016BC00(arg0, 0)->m_30[1];
        } else {
            sub_00126174(0, 0, 0);
        }
    }
    sub_main_00168DCC(arg0);
    return var_r4;
}
