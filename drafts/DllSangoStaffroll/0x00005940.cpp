//! DllSangoStaffroll:0x00005940 sub_DllSangoStaffroll_00005940
// fuzzy twin of DllBattleMatch:0x0001BEE4 sub_DllBattleMatch_0001BEE4 (tools/g6/fuzzytwin.py, similarity 0.643)
// twin of DllBag:0x00014500 sub_DllBag_00014500 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

#include "DllBag/DllBag_DllQuery_00014500.h"
extern "C" void f_DllSangoStaffroll_000051A4(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllSangoStaffroll_000059F4;
extern s32 data_DllSangoStaffroll_000059F8;
extern s32 data_DllSangoStaffroll_000066C4;
extern s32 sub_DllSangoStaffroll_000066C4;
extern void *data_DllSangoStaffroll_00008810;
extern "C" s32 sub_DllSangoStaffroll_00005940(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllSangoStaffroll_00008810 = out;
        break;
    case 2:
        out[0] = data_DllSangoStaffroll_00008810;
        break;
    case 3:
        out[0] = &data_DllSangoStaffroll_000059F4;
        out[1] = &data_DllSangoStaffroll_000059F8;
        break;
    case 4:
        out[0] = &data_DllSangoStaffroll_000066C4;
        out[1] = &sub_DllSangoStaffroll_000066C4;
        break;
    default:
        f_DllSangoStaffroll_000051A4(abs_30000000);
        f_DllSangoStaffroll_000051A4(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}