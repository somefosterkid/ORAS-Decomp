//! DllSangoZukan:0x0000CE0C sub_DllSangoZukan_0000CE0C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E90.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E90_4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030E90_8.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;



extern "C" s32 sub_DllSangoZukan_0000CE0C(Unk_DllSangoZukan_vtable_00030E90 *arg0, s32 arg1) {
    arg0->m_4->m_bfc = 0;
    arg0->m_8->m_0 = 0;
    if (arg1 == 1) {
        arg0->m_8->m_0 = 4;
    } else if (arg1 == 0xE) {
        arg0->m_8->m_0 = 5;
    } else if (arg1 == 0xF) {
        arg0->m_8->m_0 = 6;
    } else {
        arg0->m_4->m_bfc = 1;
    }
    return 0;
}
