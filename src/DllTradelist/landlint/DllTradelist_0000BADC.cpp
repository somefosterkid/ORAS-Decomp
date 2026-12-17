//! DllTradelist:0x0000BADC sub_DllTradelist_0000BADC
#include "types.h"

#include "DllTradelist/DllTradelist_DllQuery_0000BADC.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllTradelist_0000BB98;
extern s32 data_DllTradelist_0000BB9C;
extern s32 data_DllTradelist_0000DCAC;
extern s32 sub_DllTradelist_0000DCAC;
extern void *data_DllTradelist_00010A70;
extern "C" s32 sub_DllTradelist_0000BADC(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllTradelist_00010A70 = out;
        break;
    case 2:
        out[0] = data_DllTradelist_00010A70;
        break;
    case 3:
        out[0] = &data_DllTradelist_0000BB98;
        out[1] = &data_DllTradelist_0000BB9C;
        break;
    case 4:
        out[0] = &data_DllTradelist_0000DCAC;
        out[1] = &sub_DllTradelist_0000DCAC;
        break;
    default:
        f_DllTradelist_0000BB88(abs_30000000);
        f_DllTradelist_0000BB88(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
