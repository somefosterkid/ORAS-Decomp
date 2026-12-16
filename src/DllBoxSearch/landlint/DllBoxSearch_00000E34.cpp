//! DllBoxSearch:0x00000E34 sub_DllBoxSearch_00000E34
#include "types.h"
#include "proto/sub_DllBoxSearch_000002B8.h"
#include "proto/sub_DllBoxSearch_00004D20.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0_4_0.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0_4.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_Arg0_28_4.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0_3_0.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0_3.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0_2_0.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0_2.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0_0.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_temp_r0.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_Arg0_28.h"
#include "DllBoxSearch/Unk_sub_DllBoxSearch_00000E34_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllBoxSearch_000002A8(...);
extern "C" s32 sub_DllBoxSearch_000002C0(...);





extern "C" s32 sub_DllBoxSearch_00000E34(Unk_sub_DllBoxSearch_00000E34_Arg0 *arg0) {
    s32 var_r0;
    Unk_sub_DllBoxSearch_00000E34_temp_r0 *temp_r0;
    Unk_sub_DllBoxSearch_00000E34_temp_r0_2 *temp_r0_2;
    Unk_sub_DllBoxSearch_00000E34_temp_r0_3 *temp_r0_3;
    Unk_sub_DllBoxSearch_00000E34_temp_r0_4 *temp_r0_4;

    var_r0 = sub_DllBoxSearch_00004D20(arg0->m_28->m_0);
    if (var_r0 != 0) {
        temp_r0 = arg0->m_28->m_58;
        if (temp_r0 != 0) {
            temp_r0->m_0->m_4(temp_r0);
        }
        temp_r0_2 = arg0->m_28->m_4c;
        if (temp_r0_2 != 0) {
            temp_r0_2->m_0->m_4(temp_r0_2);
        }
        temp_r0_3 = arg0->m_28->m_48;
        if (temp_r0_3 != 0) {
            temp_r0_3->m_0->m_4(temp_r0_3);
        }
        if (arg0->m_28->m_18 != 0) {
            sub_DllBoxSearch_000002A8(arg0->m_28->m_18);
            _ZdlPv();
        }
        temp_r0_4 = arg0->m_28->m_4->m_14;
        if (temp_r0_4 != 0) {
            temp_r0_4->m_0->m_4(temp_r0_4);
        }
        if (arg0->m_28->m_4 != 0) {
            _ZdlPv();
        }
        if (arg0->m_28->m_0 != 0) {
            _ZdlPv();
        }
        _ZdlPv(arg0->m_28);
        arg0->m_28 = 0;
        sub_DllBoxSearch_000002B8(arg0->m_48);
        sub_DllBoxSearch_000002B8(arg0->m_44);
        sub_DllBoxSearch_000002C0(&arg0->m_2c);
        var_r0 = 1;
    }
    return var_r0;
}
