//! DllContest:0x00013334 sub_DllContest_00013334
#include "types.h"

#include "DllContest/DllContest_DllQuery_00013334.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllContest_000133E4;
extern s32 data_DllContest_000133E8;
extern s32 data_DllContest_00015324;
extern s32 sub_DllContest_00015324;
extern void *data_DllContest_00019F84;
extern "C" s32 sub_DllContest_00013334(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllContest_00019F84 = out;
        break;
    case 2:
        out[0] = data_DllContest_00019F84;
        break;
    case 3:
        out[0] = &data_DllContest_000133E4;
        out[1] = &data_DllContest_000133E8;
        break;
    case 4:
        out[0] = &data_DllContest_00015324;
        out[1] = &sub_DllContest_00015324;
        break;
    default:
        f_DllContest_00000910(abs_30000000);
        f_DllContest_00000910(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
