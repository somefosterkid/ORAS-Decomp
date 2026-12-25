//! DllWazaOmoidashi:0x00003704 sub_DllWazaOmoidashi_00003704
#include "types.h"
#include "proto/sub_DllWazaOmoidashi_000005B8.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000488.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00003704.h"

extern "C" void sub_DllWazaOmoidashi_00003704(Unk_DllWazaOmoidashi_Views *arg0) {
    Unk_DllWazaOmoidashi_Buttons_Down *temp_r4;
    Unk_DllWazaOmoidashi_Buttons_Up *temp_r4_2;

    if (arg0->m_90 != 0) {
        temp_r4 = arg0->m_84;
        if (sub_DllWazaOmoidashi_00000180(temp_r4) != 0) {
            sub_DllWazaOmoidashi_00000488(temp_r4->m_a0, 1);
            sub_DllWazaOmoidashi_000005B8(temp_r4->m_a0);
        }
    } else {
        temp_r4_2 = arg0->m_7c;
        if (sub_DllWazaOmoidashi_00000180(temp_r4_2) != 0) {
            sub_DllWazaOmoidashi_00000488(temp_r4_2->m_9c, 1);
            sub_DllWazaOmoidashi_000005B8(temp_r4_2->m_9c);
        }
    }
}
