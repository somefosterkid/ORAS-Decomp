#include "DllBattle/Unk_DllBattle_000E625C_Timer.h"

// the first argument is unused (r0); the timer is in r1
//! code.bin:0x00482280 sub_00482280
void sub_00482280(u32 unused, Unk_DllBattle_000E625C_Timer* t)
{
    f32 v = t->m_18;
    if (t->m_08 != 0) {
        if (t->m_10 >= v) {
            t->m_10 = 0.0f;
        }
    } else {
        if (t->m_10 >= v) {
            t->m_10 = v - 1.0f;
        }
    }
}
