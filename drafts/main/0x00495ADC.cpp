#include "main/Unk_main_vtable_005E1940.h"

//! code.bin:0x00495ADC sub_00495ADC
void Unk_main_vtable_005E1940::sub_00495ADC(u32 on) {
    u32 flag = on;
    u32 flag2 = flag;
    if (flag2) {
        if (!(m_flags18 & 2)) m_flags18 |= 2;
        else return;
    } else {
        if (m_flags18 & 2) m_flags18 &= ~2;
        else return;
    }
    for (s16 i = 0; i < 14; i++) {
        if (m_slots78[i].m_object0) m_slots78[i].m_object0->vf18(flag2);
    }
}
