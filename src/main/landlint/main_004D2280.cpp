//! 0x004D2280 sub_main_004D2280
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_00176E84.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" u8 sub_main_004D2280(Unk_main_vtable_005DE8C4 *arg0) {
    u8 temp_r4;

    sub_main_00168E3C(arg0);
    temp_r4 = sub_main_00176E84(arg0, 0)->handlerMemoryLevel;
    sub_main_00168DCC(arg0);
    return temp_r4;
}
