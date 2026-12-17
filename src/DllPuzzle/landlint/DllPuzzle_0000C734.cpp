//! DllPuzzle:0x0000C734 sub_DllPuzzle_0000C734
#include "types.h"

#include "DllPuzzle/DllPuzzle_DllQuery_0000C734.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllPuzzle_0000C7E4;
extern s32 data_DllPuzzle_0000C7E8;
extern s32 data_DllPuzzle_0000FDBC;
extern s32 sub_DllPuzzle_0000FDBC;
extern void *data_DllPuzzle_00013104;
extern "C" s32 sub_DllPuzzle_0000C734(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllPuzzle_00013104 = out;
        break;
    case 2:
        out[0] = data_DllPuzzle_00013104;
        break;
    case 3:
        out[0] = &data_DllPuzzle_0000C7E4;
        out[1] = &data_DllPuzzle_0000C7E8;
        break;
    case 4:
        out[0] = &data_DllPuzzle_0000FDBC;
        out[1] = &sub_DllPuzzle_0000FDBC;
        break;
    default:
        f_DllPuzzle_000013DC(abs_30000000);
        f_DllPuzzle_000013DC(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
