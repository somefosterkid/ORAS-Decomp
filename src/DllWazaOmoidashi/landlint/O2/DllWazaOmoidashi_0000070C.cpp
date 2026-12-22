//@flags: O2
//! DllWazaOmoidashi:0x0000070C sub_DllWazaOmoidashi_0000070C
#include "types.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_vtable_000069F8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllWazaOmoidashi_vtable_000069F8_Poly;
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000180.h"
#include "proto/sub_DllWazaOmoidashi_00000188.h"
extern "C" s32 sub_DllWazaOmoidashi_00000190(s32, s32);
extern "C" s32 sub_DllWazaOmoidashi_00000198(Unk_DllWazaOmoidashi_vtable_000069F8_Poly *, int);




extern "C" void sub_DllWazaOmoidashi_0000070C(Unk_DllWazaOmoidashi_vtable_000069F8 *arg0) {
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *temp_r0;
    Unk_DllWazaOmoidashi_vtable_000069F8_Poly *temp_r0_2;

    if (sub_DllWazaOmoidashi_00000180(arg0) != 0) {
        sub_DllWazaOmoidashi_00000188((u8 *)arg0);
        if (arg0->m_90 != 0) {
            temp_r0 = arg0->m_84;
            if (temp_r0->m_b8 != 0) {
                arg0->m_90 = 0U;
                sub_DllWazaOmoidashi_00000190(arg0->m_7c->m_94, temp_r0->m_98);
                arg0->m_7c->m_b4 = 0U;
                arg0->m_84->m_b8 = 0U;
                sub_DllWazaOmoidashi_00000198(arg0->m_78, 1);
                sub_DllWazaOmoidashi_00000198(arg0->m_7c, 1);
                sub_DllWazaOmoidashi_00000198(arg0->m_80, 0);
                sub_DllWazaOmoidashi_00000198(arg0->m_84, 0);
            }
        } else {
            temp_r0_2 = arg0->m_7c;
            if (temp_r0_2->m_b4 != 0) {
                arg0->m_90 = 1U;
                sub_DllWazaOmoidashi_00000190(arg0->m_84->m_98, temp_r0_2->m_94);
                arg0->m_7c->m_b4 = 0U;
                arg0->m_84->m_b8 = 0U;
                sub_DllWazaOmoidashi_00000198(arg0->m_78, 0);
                sub_DllWazaOmoidashi_00000198(arg0->m_7c, 0);
                sub_DllWazaOmoidashi_00000198(arg0->m_80, 1);
                sub_DllWazaOmoidashi_00000198(arg0->m_84, 1);
            }
        }
    }
}
