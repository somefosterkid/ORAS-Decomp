//! DllPCMenu:0x00001C64 sub_DllPCMenu_00001C64
#include "types.h"
#include "DllPCMenu/sub_DllPCMenu_00000298.h"
#include "DllPCMenu/sub_DllPCMenu_000002A0.h"
#include "DllPCMenu/sub_DllPCMenu_000002B8.h"
#include "DllPCMenu/sub_DllPCMenu_000002C0.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001C64_temp_r0_0.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001C64_temp_r0.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001C64_Arg0_28.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001C64_Arg0.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001C64_temp_r0_2_0.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001C64_temp_r0_2.h"
#include "DllPCMenu/Unk_sub_DllPCMenu_00001C64_temp_r4_2_c.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;




extern "C" void * sub_DllPCMenu_000002A8(void);








extern "C" s32 sub_DllPCMenu_00001C64(Unk_sub_DllPCMenu_00001C64_Arg0 *arg0) {
    u8 ***temp_r4_2;
    Unk_sub_DllPCMenu_00001C64_temp_r4_2_c *temp_r4_2_c;
    Unk_sub_DllPCMenu_00001C64_temp_r0 *temp_r0;
    Unk_sub_DllPCMenu_00001C64_temp_r0_2 *temp_r0_2;
    Unk_sub_DllPCMenu_00001C64_temp_r0 *temp_r4;

    temp_r4 = arg0->m_28->m_0;
    if (sub_DllPCMenu_00000298(temp_r4->m_8) == 0) {
        return 1;
    }
    sub_DllPCMenu_000002A0(temp_r4->m_8);
    temp_r0 = arg0->m_28->m_0;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_8(temp_r0);
    }
    temp_r4_2 = arg0->m_28->m_4;
    temp_r4_2_c = (Unk_sub_DllPCMenu_00001C64_temp_r4_2_c *)temp_r4_2;
    if (temp_r4_2_c != 0) {
        temp_r0_2 = temp_r4_2_c->m_18;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
            temp_r4_2_c->m_18 = 0;
        }
        if (temp_r4_2_c->m_1c != 0) {
            operator delete(sub_DllPCMenu_000002A8());
            temp_r4_2_c->m_1c = 0;
        }
        sub_DllPCMenu_000002B8(temp_r4_2_c->m_0);
        operator delete(temp_r4_2_c);
    }
    operator delete(arg0->m_28);
    arg0->m_28 = 0;
    sub_DllPCMenu_000002C0(&arg0->m_2c);
    return arg0->m_1c;
}
