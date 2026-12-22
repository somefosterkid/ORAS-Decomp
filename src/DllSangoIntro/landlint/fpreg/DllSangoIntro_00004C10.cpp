//@flags: fpreg
//! DllSangoIntro:0x00004C10 sub_DllSangoIntro_00004C10
#include "types.h"
#include "DllSangoIntro/sub_DllSangoIntro_000005B8.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000608.h"
#include "DllSangoIntro/sub_DllSangoIntro_000006D8.h"
#include "DllSangoIntro/sub_DllSangoIntro_000006E0.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000718.h"
#include "DllSangoIntro/sub_DllSangoIntro_00000720.h"
#include "DllSangoIntro/sub_DllSangoIntro_00003420.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_00004C10.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_00004C10_34.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_00004C10_34_0.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_00004C10_30.h"
#include "DllSangoIntro/Unk_DllSangoIntro_struct_00004C10_30_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern "C" s32 sub_DllSangoIntro_00000778(void);









//! DllSangoIntro:0x00004C10 sub_DllSangoIntro_00004C10
extern "C" s32 sub_DllSangoIntro_00004C10(Unk_DllSangoIntro_struct_00004C10 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r4;
    Unk_DllSangoIntro_struct_00004C10_34 *temp_r0;
    Unk_DllSangoIntro_struct_00004C10_30 *temp_r0_2;

    temp_r0 = arg0->m_34;
    if (temp_r0 != 0) {
        temp_r0->m_0->m_4(temp_r0);
        arg0->m_34 = 0;
    }
    temp_r0_2 = arg0->m_30;
    if (temp_r0_2 != 0) {
        temp_r0_2->m_0->m_4(temp_r0_2);
        arg0->m_30 = 0;
    }
    sub_DllSangoIntro_000005B8(0x20000, arg0->m_2c);
    arg0->m_2c = 0;
    if (arg0->m_44 != 0) {
        temp_r0_3 = sub_DllSangoIntro_00000608();
        sub_DllSangoIntro_000006D8(temp_r0_3, arg0->m_74);
        arg0->m_74 = 0;
        sub_DllSangoIntro_000006E0(temp_r0_3, arg0->m_70);
        arg0->m_70 = 0;
        arg0->m_44 = 0;
    }
    if (arg0->m_48 != 0) {
        sub_DllSangoIntro_00003420(arg0);
    }
    temp_r0_4 = arg0->m_4c;
    if (temp_r0_4 != 0) {
        if ((arg0->m_a4 == 2) && (sub_DllSangoIntro_00000718(temp_r0_4, arg0->m_a0) != 0)) {
            sub_DllSangoIntro_00000720(arg0->m_4c, arg0->m_a0);
            arg0->m_a0 = 0;
            arg0->m_a4 = 0U;
        }
        arg0->m_4c = 0;
    }
    var_r4 = 0;
    do {
        if (arg0->m_50[var_r4] != 0) {
            sub_DllSangoIntro_00000778();
            arg0->m_50[var_r4] = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 8);
    arg0->m_3c = 0;
    Unk_DllSangoIntro_struct_00004C10 *a_5 = arg0;
    temp_r0_5 = (a_5->m_4 + 1);
    arg0->m_4 = (u8) (((u32) temp_r0_5 % 12U));
    return 0;
}
