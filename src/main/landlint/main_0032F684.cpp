//! 0x0032F684 sub_main_0032F684
#include "types.h"
#include "Unk_main_vtable_005DC3E8.h"
#include "main/sub_main_0032ED4C.h"

extern "C" void sub_main_0032F684(Unk_main_vtable_005DC3E8 *sound) {
    sub_main_0032ED4C(sound);
    u16 temp_r1 = sound->m_2c2c;
    if (temp_r1 & 1) {
        Unk_sub_main_001451D8_Arg0 *lane = &sound->m_29e8;
        s32 count = lane->m_c;
        if (lane->m_8 > count) {
            lane->m_c = count + 1;
        }
    }
    u32 temp_r1_2 = temp_r1 >> 1;
    if (temp_r1_2 & 1) {
        Unk_sub_main_001451D8_Arg0 *lane = &sound->m_29f8;
        s32 count = lane->m_c;
        if (lane->m_8 > count) {
            lane->m_c = count + 1;
        }
    }
    u32 temp_r1_3 = temp_r1_2 >> 1;
    if (temp_r1_3 & 1) {
        Unk_sub_main_001451D8_Arg0 *lane = &sound->m_2a08;
        s32 count = lane->m_c;
        if (lane->m_8 > count) {
            lane->m_c = count + 1;
        }
    }
    u32 var_r0 = (u32)(temp_r1_3 << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        Unk_sub_main_001451D8_Arg0 *lane = &sound->m_2a18;
        s32 count = lane->m_c;
        if (lane->m_8 > count) {
            lane->m_c = count + 1;
        }
    }
}
