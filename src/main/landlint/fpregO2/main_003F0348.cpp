//@flags: fpregO2
//! 0x003F0348 sub_main_003F0348
#include "types.h"
#include "Unk_Time64.h"
#include "main/sub_main_0015EB50.h"
#include "main/sub_main_003031FE.h"
#include "main/Unk_main_struct_001236DC_A1.h"
#include "MathTypes.h"
extern Mtx44 data_006AD57C;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;








extern s32 data_0062F87C;

extern "C" void sub_main_003F0348(Unk_main_struct_001236DC_A1 *arg0) {
    const f32 one = 1.0f, zero = 0.0f;
    if (!(data_0062F87C & 1) && (sub_main_003031FE(&data_0062F87C) != 0)) {
        data_006AD57C.m[0][0] = one;
        data_006AD57C.m[0][1] = zero;
        data_006AD57C.m[0][2] = zero;
        data_006AD57C.m[0][3] = zero;
        data_006AD57C.m[1][0] = zero;
        data_006AD57C.m[1][1] = one;
        data_006AD57C.m[1][2] = zero;
        data_006AD57C.m[1][3] = zero;
        data_006AD57C.m[2][0] = zero;
        data_006AD57C.m[2][1] = zero;
        data_006AD57C.m[2][2] = one;
        data_006AD57C.m[2][3] = zero;
        data_006AD57C.m[3][0] = zero;
        data_006AD57C.m[3][1] = zero;
        data_006AD57C.m[3][2] = zero;
        data_006AD57C.m[3][3] = one;
        sub_00126174((Unk_Time64 *)(&data_0062F87C));
    }
    sub_main_0015EB50(arg0, &data_006AD57C);
    arg0->m_14 = zero;
    arg0->m_10 = -1.0f;
    arg0->m_0 = zero;
    arg0->m_4 = one;
}
