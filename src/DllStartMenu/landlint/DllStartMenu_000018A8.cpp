//! DllStartMenu:0x000018A8 sub_DllStartMenu_000018A8
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_00002284.h"

typedef s32 (Unk_DllStartMenu_vtable_00002284_Poly::*Unk_DllStartMenu_State)();
extern Unk_DllStartMenu_State data_DllStartMenu_00002010[];

extern "C" s32 sub_DllStartMenu_000018A8(Unk_DllStartMenu_vtable_00002284 *arg0) {
    s32 temp_r0_2;
    Unk_DllStartMenu_vtable_00002284_Child *temp_r0_3;
    Unk_DllStartMenu_vtable_00002284_Poly *temp_r4;
    Unk_DllStartMenu_vtable_00002284_Poly *temp_r4_c;
    Unk_DllStartMenu_vtable_00002284_Poly::Unk_DllStartMenu_vtable_00002284_State *temp_r5;

    temp_r4 = arg0->m_24;
    temp_r4_c = temp_r4;
    temp_r5 = &temp_r4_c->m_4;
    Unk_DllStartMenu_State *tbl = data_DllStartMenu_00002010;
    temp_r0_2 = (temp_r4_c->*tbl[temp_r4_c->m_4.m_4])();
    temp_r5->m_4 = temp_r0_2;
    if (temp_r0_2 == 7) {
        return 1;
    }
    temp_r0_3 = temp_r4_c->m_18;
    if (temp_r0_3 != 0) {
        temp_r0_3->vf8();
    }
    return 0;
}
