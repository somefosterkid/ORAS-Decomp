//@flags: fpreg
//! 0x003B2ED8 sub_main_003B2ED8
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BC00.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" void sub_main_003B2ED8(Unk_main_vtable_005DE8C4 *arg0) {
    sub_main_00168E3C(arg0);
    sub_main_0016BC00(arg0, 1)->ribbonBits0 = 0;
    sub_main_0016BC00(arg0, 1)->ribbonBits1 = 0;
    sub_main_0016BC00(arg0, 1)->m_30[0] = 0;
    sub_main_0016BC00(arg0, 1)->m_30[1] = 0;
    sub_main_00168DCC(arg0);
}
