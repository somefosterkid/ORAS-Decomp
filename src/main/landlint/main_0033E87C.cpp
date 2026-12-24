//! 0x0033E87C sub_main_0033E87C
#include "types.h"
#include "main/Unk_sub_main_0033E87C.h"
extern "C" void sub_main_00363334(void *mgr, u32 slot, u32 anim, u32 flag);
extern "C" void sub_main_00361410(void *mgr, u32 slot, u32 anim, u32 a, u32 b);

//! 0x0033E87C sub_main_0033E87C
extern "C" void sub_main_0033E87C(Unk_sub_main_0033E87C_Screen *screen, u32 slot, u32 anim, u8 flag, u32 value) {
    screen->m_84[slot] = value;
    screen->m_a0[slot] = flag;
    screen->m_8c[slot] = anim;
    {
        u32 s = slot, a = anim;
        sub_main_00363334(screen->m_5c, s, a, 0);
    }
    sub_main_00361410(screen->m_5c, slot, anim, 1, 1);
}
