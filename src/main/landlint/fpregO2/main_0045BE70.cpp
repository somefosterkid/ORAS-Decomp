//@flags: fpreg
//! 0x0045BE70 sub_main_0045BE70
#include "main/Unk_main_FieldHolder.h"
#include "main/Unk_main_EventRequest.h"
static inline void TwinHeld(Unk_main_Recent0045BE70 *recent, int kHeld) {
    u32 n = 1;
    s32 i = 1;
    {
        u8 *first = &recent->m_5[0];
        *first = recent->m_5[1];
    }
    do {
        s32 next = i + 1;
        n += 2;
        recent->m_5[i] = recent->m_5[i + 1];
        u8 value = recent->m_5[next + 1];
        i = next + 1;
        recent->m_5[next] = value;
    } while (n < kHeld);
    recent->m_4 = kHeld;
}
extern "C" void sub_main_0045BE70(u32 value) {
    Unk_main_Recent0045BE70 *recent = &(*static_cast<Unk_main_FieldHolder *>(sub_0014E380())->m_1c.m_00)->m_1eaac;
    if ((u32)recent->m_4 >= 6U) {
        TwinHeld(recent, 5);
    }
    recent->m_5[recent->m_4] = value;
    recent->m_4 = (u8)(recent->m_4 + 1);
}
