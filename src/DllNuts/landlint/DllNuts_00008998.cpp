//! DllNuts:0x00008998 sub_DllNuts_00008998
#include "types.h"

#include "DllNuts/DllNuts_DllQuery_00008998.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllNuts_00008A48;
extern s32 data_DllNuts_00008A4C;
extern s32 data_DllNuts_0000E758;
extern s32 sub_DllNuts_0000E758;
extern void *data_DllNuts_00010FDC;
extern "C" s32 sub_DllNuts_00008998(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllNuts_00010FDC = out;
        break;
    case 2:
        out[0] = data_DllNuts_00010FDC;
        break;
    case 3:
        out[0] = &data_DllNuts_00008A48;
        out[1] = &data_DllNuts_00008A4C;
        break;
    case 4:
        out[0] = &data_DllNuts_0000E758;
        out[1] = &sub_DllNuts_0000E758;
        break;
    default:
        f_DllNuts_00000CE4(abs_30000000);
        f_DllNuts_00000CE4(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
