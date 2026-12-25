//! 0x003B2D80 sub_main_003B2D80
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BCFC.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" void sub_main_003B2D80(Unk_main_vtable_005DE8C4 *arg0, s16 arg1) {
    sub_main_00168E3C(arg0);
    sub_main_0016BCFC(arg0, 1)->metLocation = arg1;
    sub_main_00168DCC(arg0);
}
