//! DllWazaOmoidashi:0x00003894 sub_DllWazaOmoidashi_00003894
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003894.h"

struct Unk_main_LytHolder;
class Unk_main_vtable_005DE3BC;
extern "C" Unk_main_vtable_005DE3BC *sub_DllWazaOmoidashi_00000530(Unk_main_LytHolder *, int);
extern "C" s32 sub_DllWazaOmoidashi_000005C8(Unk_main_LytHolder *, s8, u8);
extern "C" s32 sub_DllWazaOmoidashi_000005D0(Unk_main_LytHolder *, Unk_main_vtable_005DE3BC *, s32);
extern "C" s32 sub_DllWazaOmoidashi_000005D8(Unk_main_LytHolder *, Unk_main_vtable_005DE3BC *);

extern "C" void sub_DllWazaOmoidashi_00003894(Unk_DllWazaOmoidashi_Views *arg0, s32 arg1, s8 arg2, s8 arg3) {
    s8 arg2_c = arg2;
    Unk_main_vtable_005DE3BC *temp_r0;
    Unk_main_vtable_005DE3BC *temp_r0_2;
    Unk_DllWazaOmoidashi_Buttons_Down *temp_r4;
    Unk_DllWazaOmoidashi_Buttons_Up *temp_r4_2;

    if (arg0->m_90 != 0) {
        temp_r4 = arg0->m_84;
        temp_r4->m_a4 = arg2_c;
        sub_DllWazaOmoidashi_000005C8(temp_r4->m_5c, arg2_c, arg3);
        temp_r0 = sub_DllWazaOmoidashi_00000530(temp_r4->m_5c, 1);
        sub_DllWazaOmoidashi_000005D0(temp_r4->m_5c, temp_r0, arg1);
        sub_DllWazaOmoidashi_000005D8(temp_r4->m_5c, temp_r0);
        return;
    }
    temp_r4_2 = arg0->m_7c;
    temp_r4_2->m_a0 = arg2_c;
    sub_DllWazaOmoidashi_000005C8(temp_r4_2->m_5c, arg2_c, arg3);
    temp_r0_2 = sub_DllWazaOmoidashi_00000530(temp_r4_2->m_5c, 1);
    sub_DllWazaOmoidashi_000005D0(temp_r4_2->m_5c, temp_r0_2, arg1);
    sub_DllWazaOmoidashi_000005D8(temp_r4_2->m_5c, temp_r0_2);
}
