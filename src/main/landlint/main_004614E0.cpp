//@flags: O2
//! 0x004614E0 sub_main_004614E0
#include "types.h"
#include "Unk_main_vtable_005E0AB4.h"
#include "main/sub_main_003016E0.h"
extern "C" void sub_main_004614E0(Unk_main_vtable_005E0AB4 *arg0) {
    sub_main_003016E0(arg0->m_8, 0x78B0);
    sub_main_003016E0(&arg0->m_51D8, sizeof(arg0->m_51D8));
    u32 *a = &arg0->m_78BC, *b = &arg0->m_78B8; *b = *a = 0; arg0->m_51D8.m_2C = 0;
}
