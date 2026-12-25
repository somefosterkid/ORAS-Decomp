//@flags: O2
//! 0x003B3590 sub_main_003B3590
#include "types.h"
#include "Unk_main_vtable_005DE8C4.h"
#include "main/PokeParaCoreData.h"
#include "main/sub_main_0016BC7C.h"
#include "proto/sub_main_00168DCC.h"
#include "main/sub_main_00168E3C.h"

extern "C" void sub_main_003B3590(Unk_main_vtable_005DE8C4 *arg0, s32 arg1) {
    PokeParaBlockB *temp_r0;

    sub_main_00168E3C(arg0);
    temp_r0 = sub_main_0016BC7C(arg0, 0);
    temp_r0->m_32_0 = arg1;
    sub_main_00168DCC(arg0);
}
