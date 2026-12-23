//@flags: fpregO2
//! 0x003F0348 sub_main_003F0348
#include "types.h"
#include "Unk_Time64.h"
#include "main/sub_main_0015EB50.h"
#include "main/sub_main_003031FE.h"
#include "main/Unk_main_struct_001236DC_A1.h"
#include "glob/Unk_data_006AD57C.h"
extern Unk_data_006AD57C data_006AD57C;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern s32 data_0062F87C;

extern "C" void sub_main_003F0348(Unk_main_struct_001236DC_A1 *arg0) {
    const f32 one = 1.0f, zero = 0.0f;
    if (!(data_0062F87C & 1) && (sub_main_003031FE(&data_0062F87C) != 0)) {
        data_006AD57C.m_0 = one;
        data_006AD57C.m_4 = zero;
        data_006AD57C.m_8 = zero;
        data_006AD57C.m_c = zero;
        data_006AD57C.m_10 = zero;
        data_006AD57C.m_14 = one;
        data_006AD57C.m_18 = zero;
        data_006AD57C.m_1c = zero;
        data_006AD57C.m_20 = zero;
        data_006AD57C.m_24 = zero;
        data_006AD57C.m_28 = one;
        data_006AD57C.m_2c = zero;
        data_006AD57C.m_30 = zero;
        data_006AD57C.m_34 = zero;
        data_006AD57C.m_38 = zero;
        data_006AD57C.m_3c = one;
        sub_00126174((Unk_Time64 *)(&data_0062F87C));
    }
    sub_main_0015EB50(arg0, &data_006AD57C);
    arg0->m_14 = zero;
    arg0->m_10 = -1.0f;
    arg0->m_0 = zero;
    arg0->m_4 = one;
}
