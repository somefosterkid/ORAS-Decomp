//! DllPorocCase:0x0000E76C sub_DllPorocCase_0000E76C
#include "types.h"

#include "DllPorocCase/DllPorocCase_DllQuery_0000E76C.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllPorocCase_0000E8D0;
extern s32 data_DllPorocCase_0000E8D4;
extern s32 data_DllPorocCase_00010CC0;
extern s32 sub_DllPorocCase_00010CC0;
extern void *data_DllPorocCase_000150D0;
extern "C" s32 sub_DllPorocCase_0000E76C(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllPorocCase_000150D0 = out;
        break;
    case 2:
        out[0] = data_DllPorocCase_000150D0;
        break;
    case 3:
        out[0] = &data_DllPorocCase_0000E8D0;
        out[1] = &data_DllPorocCase_0000E8D4;
        break;
    case 4:
        out[0] = &data_DllPorocCase_00010CC0;
        out[1] = &sub_DllPorocCase_00010CC0;
        break;
    default:
        f_DllPorocCase_00000CB4(abs_30000000);
        f_DllPorocCase_00000CB4(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
