//! DllShinkaDemo:0x00002F24 sub_DllShinkaDemo_00002F24
#include "types.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00002F24_temp_r4.h"
#include "DllShinkaDemo/Unk_sub_DllShinkaDemo_00002F24_Arg1.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllShinkaDemo_000002C0.h"
extern "C" s32 sub_DllShinkaDemo_00000528(s32, int, int);
extern "C" s32 sub_DllShinkaDemo_00000748(s32);
#include "proto/sub_DllShinkaDemo_00001FE8.h"




extern "C" s32 sub_DllShinkaDemo_00002F24(void * arg0, Unk_sub_DllShinkaDemo_00002F24_Arg1 *arg1) {
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r6_2;
    Unk_sub_DllShinkaDemo_00002F24_temp_r4 *temp_r4;

    if (arg1->m_d != 0) {
        temp_r4 = arg1->m_4;
        temp_r6 = sub_DllShinkaDemo_00000528(temp_r4->m_c, 0x10, 0);
        temp_r6_2 = temp_r6 | sub_DllShinkaDemo_00000528(temp_r4->m_c, 0x20, 0);
        temp_r0 = sub_DllShinkaDemo_00000748(temp_r4->m_10) | temp_r6_2;
        if (temp_r0 != 0) {
            sub_DllShinkaDemo_000002C0(0x60000, 0, -1, 0);
            return sub_DllShinkaDemo_00001FE8(arg0);
        }
        return temp_r0;
    }
    u8 *arg0_s = (u8 *)(arg0);
    return sub_DllShinkaDemo_00001FE8(arg0_s);
}
