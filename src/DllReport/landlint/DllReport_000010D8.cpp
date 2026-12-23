//! DllReport:0x000010D8 sub_DllReport_000010D8
#include "types.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"
#include "DllReport/Unk_DllReportVtable_000041EC_48.h"
#include "DllReport/sub_DllReport_00001858.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllReport_00000188(s32);
extern "C" s32 sub_DllReport_000002A0(int, int, int, int);
extern "C" s32 sub_DllReport_000002C0(s32);





static s32 sub_DllReport_000010D8_body(Unk_DllReportVtable_000041EC *arg0, s32 k0) {
    Unk_DllReportVtable_000041EC *arg0_s = arg0;
    s32 temp_r0;

    temp_r0 = reinterpret_cast<Unk_DllReportVtable_000041EC_48 *>(arg0->m_48)->m_c;
    if (temp_r0 != 0) {
        sub_DllReport_000002C0(temp_r0);
    }
    sub_DllReport_00001858(arg0->m_38, 4, sub_DllReport_00000188(arg0->m_2c), arg0->m_10, (s32) reinterpret_cast<Unk_DllReportVtable_000041EC_48 *>(arg0->m_48)->m_10);
    {
        s8 *at_0 = (s8 *)(&arg0->m_71);
        *at_0 = k0;
    }
    sub_DllReport_000002A0(0x60023, k0, -1, k0);
    {
        s32 *at_1 = (s32 *)(&arg0->m_50);
        *at_1 = 0xE;
    }
    {
        s8 *at_2 = (s8 *)(&arg0->m_44);
        *at_2 = k0;
    }
    arg0->m_a0 = k0;
    arg0_s->m_a4 = 0x1E;
    return 5;
}

extern "C" s32 sub_DllReport_000010D8(Unk_DllReportVtable_000041EC *arg0) {
    return sub_DllReport_000010D8_body(arg0, 0);
}
