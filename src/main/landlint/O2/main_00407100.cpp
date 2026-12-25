//@flags: O2
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/Unk_main_Obj_004002A4.h"

//! 0x00407100 sub_main_00407100
extern "C" void sub_main_00407100(Unk_main_Obj_00407100 *arg0, u32 arg1, u32 arg2) {
    int k78 = 2;
    if (arg1 > arg2) {
        sub_00126174(0, 0, 0);
    }
    if (arg1 < 0x4000U) {
        sub_00126174(0, 0, 0);
    }
    if (arg2 >= 0x4178U) {
        sub_00126174(0, 0, 0);
    }
    if ((s32) (arg1 - 0x4000) >= 0x178) {
        sub_00126174(0, 0, 0);
    }
    { u16 *ld0 = &arg0->m_4[arg1] - 0x4000; sub_main_0015EBE0(ld0, ((arg2 - arg1) * k78) + 2); }
}
