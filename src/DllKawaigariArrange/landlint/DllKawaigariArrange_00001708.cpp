//! DllKawaigariArrange:0x00001708 sub_DllKawaigariArrange_00001708
#include "types.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000188.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000198.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000002B8.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_000050B8.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00001708_temp_r4_C.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00001708_temp_r4.h"
#include "DllKawaigariArrange/Unk_sub_DllKawaigariArrange_00001708_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










extern "C" s32 sub_DllKawaigariArrange_00001708(Unk_sub_DllKawaigariArrange_00001708_Arg0 *arg0) {
    Unk_sub_DllKawaigariArrange_00001708_temp_r4 *temp_r4;

    temp_r4 = arg0->m_34;
    sub_DllKawaigariArrange_000050B8(temp_r4->m_C, temp_r4->m_28, (s16) (temp_r4->m_2A - temp_r4->m_36));
    if ((sub_DllKawaigariArrange_000002B8(temp_r4->m_C->m_4, 0, 3) != 0) && (sub_DllKawaigariArrange_000002B8(temp_r4->m_C->m_4, 0, 0x16) != 0)) {
        sub_DllKawaigariArrange_00000188(temp_r4->m_C->m_4, 0, 3, 0);
        sub_DllKawaigariArrange_00000188(temp_r4->m_C->m_4, 0, 0x16, 0);
        sub_DllKawaigariArrange_00000198(0x6000A, 0, -1, 0);
        arg0->m_28 = 2;
        return 0x10;
    }
    return 0x11;
}
