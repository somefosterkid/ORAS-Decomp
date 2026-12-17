//! DllSangoZukan:0x0002B1B4 sub_DllSangoZukan_0002B1B4
#include "types.h"

#include "DllSangoZukan/DllSangoZukan_DllQuery_0002B1B4.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllSangoZukan_0002B904;
extern s32 data_DllSangoZukan_0002B90C;
extern s32 data_DllSangoZukan_000312F4;
extern s32 sub_DllSangoZukan_000312F4;
extern void *data_DllSangoZukan_000383D4;
extern "C" s32 sub_DllSangoZukan_0002B1B4(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllSangoZukan_000383D4 = out;
        break;
    case 2:
        out[0] = data_DllSangoZukan_000383D4;
        break;
    case 3:
        out[0] = &data_DllSangoZukan_0002B904;
        out[1] = &data_DllSangoZukan_0002B90C;
        break;
    case 4:
        out[0] = &data_DllSangoZukan_000312F4;
        out[1] = &sub_DllSangoZukan_000312F4;
        break;
    default:
        f_DllSangoZukan_00002198(abs_30000000);
        f_DllSangoZukan_00002198(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
