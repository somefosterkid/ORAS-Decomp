//! DllBag:0x00014500 sub_DllBag_00014500
#include "types.h"

#include "DllBag/DllBag_DllQuery_00014500.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllBag_000145B0;
extern s32 data_DllBag_000145B4;
extern s32 data_DllBag_00015D60;
extern s32 sub_DllBag_00015D60;
extern void *data_DllBag_00019EA4;
extern "C" s32 sub_DllBag_00014500(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllBag_00019EA4 = out;
        break;
    case 2:
        out[0] = data_DllBag_00019EA4;
        break;
    case 3:
        out[0] = &data_DllBag_000145B0;
        out[1] = &data_DllBag_000145B4;
        break;
    case 4:
        out[0] = &data_DllBag_00015D60;
        out[1] = &sub_DllBag_00015D60;
        break;
    default:
        f_DllBag_00000CE8(abs_30000000);
        f_DllBag_00000CE8(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
