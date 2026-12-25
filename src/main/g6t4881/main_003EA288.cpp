//@flags: fpreg
//! 0x003EA288 sub_main_003EA288
#include "types.h"
#include "main/Unk_main_g6t4881.h"
#include "main/Unk_main_data_00581C14.h"

extern "C" void sub_main_003EA288(Unk_main_Turn_003EA288 *turn) {
    turn->m_8 = 0;
    turn->m_c = 0.00068f;
    turn->m_10 = 0.0f;
    f32 limit = data_00581C14.m_limit8;
    turn->m_0 = 1.0f;
    turn->m_4 = limit;
}
