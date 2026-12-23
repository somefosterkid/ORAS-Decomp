//! DllSangoZukan:0x0000CD94 sub_DllSangoZukan_0000CD94
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E7C.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E7C_4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E7C_10.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllSangoZukan_0000CD94(Unk_DllSangoZukan_vtable_00030E7C *arg0, s32 arg1) {

    arg0->m_4->m_bfc = 0;
    arg0->m_10->m_0 = 0;
    if (arg1 == 1) {
        arg0->m_10->m_0 = 3;
    } else if (arg1 == 37) {
        arg0->m_10->m_0 = 1;
    } else if (arg1 == 45) {
        arg0->m_10->m_0 = 2;
    } else {
        arg0->m_4->m_bfc = 1;
    }
    return 0;
}
