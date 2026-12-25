//! 0x004D1F7C sub_main_004D1F7C
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BC00.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"


extern "C" u16 sub_main_004D1F7C(Unk_main_vtable_005DE8C4 *arg0) {
    u16 temp_r4;

    sub_main_00168E3C(arg0);
    temp_r4 = sub_main_0016BC00(arg0, 0)->m_32;
    sub_main_00168DCC(arg0);
    return temp_r4;
}
