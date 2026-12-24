//! 0x00495D70 _ZN24Unk_main_vtable_005E194012sub_00495D70EPvjj
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"
#include "proto/sub_main_0038C980.h"
void Unk_main_vtable_005E1940::sub_00495D70(void* arg, u32 on, u32 extra)
{
    u32 f = m_flags18;
    if (on) {
        if (!(f & 1)) f |= 1;
        else return;
    } else {
        if (f & 1) f &= ~1u;
        else return;
    }
    m_flags18 = f;
    for (s16 i = 0; i < 14; i++) {
        if (m_slots78[i].m_object0) sub_main_0038C980(arg, m_slots78[i].m_object0, on, extra);
    }
}
