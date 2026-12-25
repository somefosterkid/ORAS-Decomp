//@flags: fpreg
//! 0x0049EBD0 sub_main_0049EBD0
#include "types.h"
#include "main/Unk_sub_main_0049EBD0.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_0049EBD0(Unk_sub_main_0049EBD0 *object, s32 value, s32 value2, s32 value3) {
    Unk_sub_main_0049EBD0_14 *object2;
    if (object->m_C == 0) {
        object->m_C = value2;
    } else {
        sub_00126174(0, 0, 0);
    }
    if (object->m_10 == 0) {
        object->m_10 = value3;
    } else {
        sub_00126174(0, 0, 0);
    }
    object2 = &object->m_14;
    object->m_14.m_0 = value;
    { s32 *rt_0 = object2->m_4; rt_0[0] = 0; rt_0[1] = 1; }  // needed for the match
}
