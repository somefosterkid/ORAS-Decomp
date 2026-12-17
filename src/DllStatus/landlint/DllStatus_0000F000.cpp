//! DllStatus:0x0000F000 sub_DllStatus_0000F000
#include "types.h"

#include "DllStatus/DllStatus_DllQuery_0000F000.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllStatus_0000F0B0;
extern s32 data_DllStatus_0000F0B4;
extern s32 data_DllStatus_000114B4;
extern s32 sub_DllStatus_000114B4;
extern void *data_DllStatus_00015690;
extern "C" s32 sub_DllStatus_0000F000(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllStatus_00015690 = out;
        break;
    case 2:
        out[0] = data_DllStatus_00015690;
        break;
    case 3:
        out[0] = &data_DllStatus_0000F0B0;
        out[1] = &data_DllStatus_0000F0B4;
        break;
    case 4:
        out[0] = &data_DllStatus_000114B4;
        out[1] = &sub_DllStatus_000114B4;
        break;
    default:
        f_DllStatus_00000CB0(abs_30000000);
        f_DllStatus_00000CB0(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
