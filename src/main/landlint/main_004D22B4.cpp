//! 0x004D22B4 sub_main_004D22B4
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/sub_main_0016BC7C.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"

extern "C" u32 sub_main_004D22B4(Unk_main_vtable_005DE8C4 *arg0) {
    u32 temp_r4;

    sub_main_00168E3C(arg0);
    temp_r4 = sub_main_0016BC7C(arg0, 0)->m_32_1;
    sub_main_00168DCC(arg0);
    return temp_r4;
}
