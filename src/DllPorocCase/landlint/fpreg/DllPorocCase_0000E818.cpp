//@flags: fpreg
//! DllPorocCase:0x0000E818 sub_DllPorocCase_0000E818
// twin of DllBattle:0x000D702C sub_DllBattle_000D702C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C74.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;



extern "C" void *sub_DllPorocCase_0000E818(Unk_DllPorocCase_vtable_00010C74 *arg0) {
    f32 temp_s0;
    s32 temp_r1;
    s32 temp_r2;

    if (arg0->m_18 != 1) {
        temp_r2 = arg0->m_14;
        temp_r1 = (arg0->m_10 + 1);
        arg0->m_10 = temp_r1;
        if (temp_r2 > temp_r1) {
            temp_s0 = arg0->m_4;
            arg0->m_c = (f32) ((((arg0->m_8 - temp_s0) * (f32) temp_r1) / (f32) temp_r2) + temp_s0);
        } else {
            arg0->m_18 = 1U;
            arg0->m_c = (f32) arg0->m_8;
        }
    }
    return &arg0->m_c;
}
