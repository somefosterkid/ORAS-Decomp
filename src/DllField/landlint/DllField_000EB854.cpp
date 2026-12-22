//! DllField:0x000EB854 sub_DllField_000EB7AC
#include "types.h"

#include "DllField/DllField_DllQuery_000EB854.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllField_000F0458;
extern s32 data_DllField_000F0498;
extern s32 data_DllField_0010E9B8;
extern s32 sub_DllField_0010E9B8;
extern void *data_DllField_00142450;
extern "C" s32 sub_DllField_000EB7AC(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllField_00142450 = out;
        break;
    case 2:
        out[0] = data_DllField_00142450;
        break;
    case 3:
        out[0] = &data_DllField_000F0458;
        out[1] = &data_DllField_000F0498;
        break;
    case 4:
        out[0] = &data_DllField_0010E9B8;
        out[1] = &sub_DllField_0010E9B8;
        break;
    default:
        f_DllField_00047944(abs_30000000);
        f_DllField_00047944(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
