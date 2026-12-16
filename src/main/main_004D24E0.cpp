//! 0x004D24E0 sub_main_004D24E0
#include "types.h"
#include "main/Unk_sub_main_004D24E0_Arg0.h"
#include "main/sub_main_00168E3C.h"
#include "proto/sub_main_00168DCC.h"

extern u32 data_00694418;

//! 0x004D24E0 sub_main_004D24E0
extern "C" u32 sub_main_004D24E0(Unk_sub_main_004D24E0_Arg0 *arg0) {
    Unk_sub_main_004D24E0_Arg0* tmp = arg0;
    int k71 = 4;
    int k89 = k71;
    if (0 == tmp->m_4) {
        return 0;
    }
    sub_main_00168E3C(tmp);
    u32 *p;
    p = (((tmp->m_8->m_4 & k89) >> 2) != 0) ? &data_00694418 : tmp->m_4;
    u32 * tmp2 = p;
    u32 r ;
    r = *tmp2;
    sub_main_00168DCC(tmp);
    return r;
}
