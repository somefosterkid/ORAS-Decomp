//! DllField:0x00060EBC sub_DllField_00060EBC
#include "types.h"
#include "DllField/sub_DllField_00001208.h"
#include "proto/sub_DllField_00001210.h"
#include "proto/sub_DllField_00001218.h"
#include "DllField/sub_DllField_00001250.h"
#include "DllField/sub_DllField_00002CA8.h"
#include "DllField/sub_DllField_00002D10.h"
#include "DllField/sub_DllField_00003368.h"
#include "DllField/sub_DllField_000034D8.h"
#include "DllField/sub_DllField_000034E0.h"
#include "DllField/sub_DllField_000034E8.h"
#include "DllField/Unk_DllField_struct_00060EBC.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_48.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllField_00000420.h"























extern "C" s32 sub_DllField_00060EBC(s32 arg0, Unk_DllField_struct_00060EBC *arg1) {
    s32 sp0;
    s32 sp4;
    s32 *temp_r5;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r5_2;
    u8 temp_r4_6;
    Unk_DllField_EffectSys48Holder *temp_r0;

    temp_r4_6 = (u8) arg1->m_4;
    temp_r0 = ((Unk_DllField_EffectWork *)sub_DllField_00001048())->m_sys0C;
    temp_r5 = (s32 *)(temp_r0->m_1c);
    if (temp_r0->m_sys48->m_1a0 == 0) {
        sub_DllField_00000420(0, 0, 0);
    }
    temp_r5_2 = *temp_r5 + 0x20400;
    sub_DllField_00001210(&sp0, temp_r5_2, sub_DllField_00001208(temp_r5_2), 0);
    if (sub_DllField_00001218(&sp0) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00001250(&sp0);
        return 0;
    }
    sub_DllField_00002CA8(&sp4, temp_r5_2);
    if (sub_DllField_00001218(&sp4) != 0) {
        sub_DllField_00000330(0, 0, 0);
        /* Duplicate return node #19. Try simplifying control flow for better match */
        sub_DllField_00002D10(&sp4);
        sub_DllField_00001250(&sp0);
        return 0;
    }
    switch (temp_r4_6) {
    case 0:
        temp_r4 = sub_DllField_000034D8(&sp0);
        sub_DllField_00002D10(&sp4);
        sub_DllField_00001250(&sp0);
        return temp_r4;
    case 1:
        temp_r4_2 = sub_DllField_000034E0(&sp0);
        sub_DllField_00002D10(&sp4);
        sub_DllField_00001250(&sp0);
        return temp_r4_2;
    case 2:
        temp_r4_3 = sub_DllField_00003368(&sp0);
        sub_DllField_00002D10(&sp4);
        sub_DllField_00001250(&sp0);
        return temp_r4_3;
    case 3:
        temp_r4_4 = sub_DllField_000034E8(&sp0);
        sub_DllField_00002D10(&sp4);
        sub_DllField_00001250(&sp0);
        return temp_r4_4;
    case 4:
        temp_r4_5 = sub_DllField_000034E8(&sp4);
        sub_DllField_00002D10(&sp4);
        sub_DllField_00001250(&sp0);
        return temp_r4_5;
    default:
        sub_DllField_00002D10(&sp4);
        sub_DllField_00001250(&sp0);
        return 0;
    }
}
