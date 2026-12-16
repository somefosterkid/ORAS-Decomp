//! DllBattle:0x0002A18C sub_DllBattle_0002A18C
#include "types.h"
#include "DllBattle/sub_DllBattle_00000960.h"
#include "DllBattle/sub_DllBattle_000648E8.h"
#include "DllBattle/Unk_sub_DllBattle_0002A18C_temp_r0_2_0.h"
#include "DllBattle/Unk_sub_DllBattle_0002A18C_temp_r0_2.h"
#include "DllBattle/Unk_sub_DllBattle_0002A18C_temp_r0_0.h"
#include "DllBattle/Unk_sub_DllBattle_0002A18C_temp_r0.h"
#include "DllBattle/Unk_sub_DllBattle_0002A18C_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "DllBattle/sub_DllBattle_000003A8.h"




extern "C" void sub_DllBattle_0002A18C(Unk_sub_DllBattle_0002A18C_Arg0 *arg0) {
    Unk_sub_DllBattle_0002A18C_temp_r0 *temp_r0;
    Unk_sub_DllBattle_0002A18C_temp_r0_2 *temp_r0_2;

    if (arg0->m_14 != 0) {
        if (sub_DllBattle_00000960(arg0->m_14) != 0) {
            sub_DllBattle_000003A8(0U, 0U, 0U);
        } else {
            temp_r0 = arg0->m_14;
            if (temp_r0 != 0) {
                temp_r0->m_0->m_4(temp_r0);
            }
            arg0->m_14 = 0;
        }
    }
    temp_r0_2 = arg0->m_10;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
    }
    sub_DllBattle_000648E8(&arg0->m_18, arg0->m_4);
}
