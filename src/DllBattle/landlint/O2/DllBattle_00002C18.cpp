//@flags: O2
//! DllBattle:0x00002C18 sub_DllBattle_00002C18
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4E14.h"
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllBattle_0007B8AC(u8 **, u8);

extern "C" s32 sub_DllBattle_00002C18(Unk_DllBattle_vtable_000E4E54 *arg0) {
    u8 temp_r1;
    Unk_DllBattle_vtable_000E4E14 *temp_r0;
    Unk_DllBattle_vtable_000E4E14 *temp_r0_2;
    Unk_DllBattle_vtable_000E4E14 *temp_r0_3;
    u8 **temp_r0_4;
    Unk_DllBattle_vtable_000E4E54_Poly *temp_r0_5;

    temp_r0 = arg0->m_10;
    if (arg0->m_14 != 0) {
        if (temp_r0 != 0) {
            temp_r0->vf4();
            temp_r0_2 = arg0->m_10;
            if (temp_r0_2 != 0) {
                temp_r0_2->vf1();
            }
        }
        temp_r0_3 = arg0->m_14;
        arg0->m_10 = temp_r0_3;
        temp_r0_3->vf2();
        arg0->m_14 = 0;
        return 1;
    }
    if (temp_r0 != 0) {
        temp_r0->vf3();
    }
    temp_r0_4 = (u8 **)(arg0->m_8);
    if (temp_r0_4 != 0) {
        temp_r1 = arg0->m_19;
        if (temp_r1 == 0) {
            sub_DllBattle_0007B8AC(temp_r0_4, temp_r1);
            temp_r0_5 = arg0->m_8;
            temp_r0_5->vf13();
        }
    }
    if (arg0->m_18 != 0) {
        return 0;
    }
    return 1;
}
