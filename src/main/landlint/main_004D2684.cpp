//! 0x004D2684 sub_main_004D2684
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BCFC.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" u8 sub_main_004D2684(Unk_main_vtable_005DE8C4 *arg0) {
    u8 temp_r4;

    sub_main_00168E3C(arg0);
    temp_r4 = sub_main_0016BCFC(arg0, 0)->language;
    sub_main_00168DCC(arg0);
    return temp_r4;
}
