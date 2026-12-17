//! DllTitle:0x0001CFE4 sub_DllTitle_0001CFE4
#include "types.h"

#include "DllTitle/DllTitle_DllQuery_0001CFE4.h"
extern char abs_30000085[];
extern char abs_300000AB[];
extern char abs_00000000[];
extern s32 data_DllTitle_0001D66C;
extern s32 data_DllTitle_0001D680;
extern s32 data_DllTitle_0001F3F8;
extern s32 sub_DllTitle_0001F3F8;
extern void *data_DllTitle_00022E28;
extern "C" s32 sub_DllTitle_0001CFE4(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllTitle_00022E28 = out;
        break;
    case 2:
        out[0] = data_DllTitle_00022E28;
        break;
    case 3:
        out[0] = &data_DllTitle_0001D66C;
        out[1] = &data_DllTitle_0001D680;
        break;
    case 4:
        out[0] = &data_DllTitle_0001F3F8;
        out[1] = &sub_DllTitle_0001F3F8;
        break;
    default:
        f_DllTitle_0000DC0C(abs_30000085);
        f_DllTitle_0000DC0C(abs_300000AB);
        return 0xD8E12C21;
    }
    return 0;
}
