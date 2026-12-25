//! 0x003B2F8C sub_main_003B2F8C
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BCFC.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" void sub_main_003B2F8C(Unk_main_vtable_005DE8C4 *arg0, s8 arg1) {
    sub_main_00168E3C(arg0);
    sub_main_0016BCFC(arg0, 1)->memory = arg1;
    sub_main_00168DCC(arg0);
}
