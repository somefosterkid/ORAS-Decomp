//! 0x003B2A54 sub_main_003B2A54
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BC00.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" void sub_main_003B2A54(Unk_main_vtable_005DE8C4 *arg0, s8 arg1) {
    sub_main_00168E3C(arg0);
    sub_main_0016BC00(arg0, 1)->markings = arg1;
    sub_main_00168DCC(arg0);
}
