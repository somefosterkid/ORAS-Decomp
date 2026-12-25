//! 0x0033F138 sub_main_0033F138
#include "types.h"
#include "main/sub_main_0033E87C.h"

extern "C" void sub_main_0033F138(Unk_sub_main_0033F0A0_Owner *owner, s32 state) {
    if (owner->m_24 != 0) {
        Unk_sub_main_0033E87C_Screen *screen = owner->m_24->m_4;
        if (screen != 0) {
            s32 kept = state;  // needed for the match
            s32 anim = (screen->m_9c == 1) ? 0 : 2;
            sub_main_0033E87C(screen, 0, anim, 1, 6);
            if (kept == 0) {
                sub_main_0033DD4C(screen, 1, 0, 0x1C);
            } else {
                if (kept != 1) {
                    sub_main_0033DD4C(screen, 1, 0, 0x164);
                    return;
                }
                sub_main_0033DD4C(screen, 1, 0, 0x166);
                return;
            }
        }
    }
}
