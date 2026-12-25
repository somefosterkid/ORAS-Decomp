//! DllStartMenu:0x000018A8 sub_DllStartMenu_000018A8
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_00002284.h"

typedef s32 (Unk_DllStartMenu_vtable_00002284_Poly::*Unk_DllStartMenu_State)();
extern Unk_DllStartMenu_State data_DllStartMenu_00002010[];

extern "C" s32 sub_DllStartMenu_000018A8(Unk_DllStartMenu_vtable_00002284 *object) {
    s32 value;
    Unk_DllStartMenu_vtable_00002284_Poly *poly;
    Unk_DllStartMenu_vtable_00002284_Poly *poly2;
    Unk_DllStartMenu_vtable_00002284_Poly::Unk_DllStartMenu_vtable_00002284_State *state;

    poly = object->m_24;
    poly2 = poly;
    state = &poly2->m_4;
    Unk_DllStartMenu_State *tbl = data_DllStartMenu_00002010;
    value = (poly2->*tbl[poly2->m_4.m_4])();
    state->m_4 = value;
    if (value == 7) {
        return 1;
    }
    if (poly2->m_18 != 0) {
        poly2->m_18->vf8();
    }
    return 0;
}
