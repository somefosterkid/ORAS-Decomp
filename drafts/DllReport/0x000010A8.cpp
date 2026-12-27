//! DllReport:0x000010A8 sub_DllReport_000010A8
#include "types.h"
#include "DllReport/Unk_DllReportVtable_000041EC.h"

//! DllReport:0x000010A8 sub_DllReport_000010A8
extern "C" s32 sub_DllReport_000010A8(Unk_DllReportVtable_000041EC *arg0) {
    Unk_DllReportVtable_000041EC *arg0_c54 = arg0;
    int k3 = 5;
    Unk_DllReportVtable_000041EC *arg0_c57 = arg0_c54;
    Unk_DllReportVtable_000041EC *arg0_c = arg0_c57;
    int kHeld5 = k3;
    Unk_DllReportVtable_000041EC *arg0_c67 = arg0_c;
    arg0_c67->m_a4 = 0x1E;
    arg0_c67->m_50 = 0xE;
    arg0_c67->m_44 = 0;
    Unk_DllReportVtable_000041EC *arg0_t96 = arg0_c67;
    arg0_t96->m_a0 = 0;
    return (u32)kHeld5;
}
