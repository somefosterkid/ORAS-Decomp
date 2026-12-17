//! DllContestResult:0x0000331C sub_DllContestResult_0000331C
#include "types.h"

#include "DllContestResult/DllContestResult_DllQuery_0000331C.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllContestResult_000033CC;
extern s32 data_DllContestResult_000033D0;
extern s32 data_DllContestResult_00004784;
extern s32 sub_DllContestResult_00004784;
extern void *data_DllContestResult_000066D4;
extern "C" s32 sub_DllContestResult_0000331C(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllContestResult_000066D4 = out;
        break;
    case 2:
        out[0] = data_DllContestResult_000066D4;
        break;
    case 3:
        out[0] = &data_DllContestResult_000033CC;
        out[1] = &data_DllContestResult_000033D0;
        break;
    case 4:
        out[0] = &data_DllContestResult_00004784;
        out[1] = &sub_DllContestResult_00004784;
        break;
    default:
        f_DllContestResult_000004D0(abs_30000000);
        f_DllContestResult_000004D0(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
