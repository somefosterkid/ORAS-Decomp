//@flags: O2
//! 0x004614E0 sub_main_004614E0
#include "types.h"
#include "Unk_main_vtable_005E0AB4.h"
#include "main/sub_main_003016E0.h"
extern "C" void sub_main_004614E0(Unk_main_vtable_005E0AB4 *object) {
    sub_main_003016E0(object->m_8, 0x78B0);
    sub_main_003016E0(&object->m_51D8, sizeof(object->m_51D8));
    u32 *a = &object->m_78BC, *b = &object->m_78B8; *b = *a = 0; object->m_51D8.m_2C = 0;
}
