//@flags: O2
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/Unk_main_Obj_004002A4.h"

//! 0x00407100 sub_main_00407100
extern "C" void sub_main_00407100(Unk_main_Obj_00407100 *obj, u32 index, u32 value) {
    int k78 = 2;
    if (index > value) {
        sub_00126174(0, 0, 0);
    }
    if (index < 0x4000U) {
        sub_00126174(0, 0, 0);
    }
    if (value >= 0x4178U) {
        sub_00126174(0, 0, 0);
    }
    if ((s32) (index - 0x4000) >= 0x178) {
        sub_00126174(0, 0, 0);
    }
    u16 *ptr = &obj->m_4[index] - 0x4000; sub_main_0015EBE0(ptr, ((value - index) * k78) + 2);
}
