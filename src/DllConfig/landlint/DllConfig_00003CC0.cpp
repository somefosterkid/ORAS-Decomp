//! DllConfig:0x00003CC0 sub_DllConfig_00003CC0
#include "types.h"

#include "DllConfig/DllConfig_DllQuery_00003CC0.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllConfig_00003D70;
extern s32 data_DllConfig_00003D74;
extern s32 data_DllConfig_000046A4;
extern s32 sub_DllConfig_000046A4;
extern void *data_DllConfig_0000622C;
extern "C" s32 sub_DllConfig_00003CC0(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllConfig_0000622C = out;
        break;
    case 2:
        out[0] = data_DllConfig_0000622C;
        break;
    case 3:
        out[0] = &data_DllConfig_00003D70;
        out[1] = &data_DllConfig_00003D74;
        break;
    case 4:
        out[0] = &data_DllConfig_000046A4;
        out[1] = &sub_DllConfig_000046A4;
        break;
    default:
        f_DllConfig_0000302C(abs_30000000);
        f_DllConfig_0000302C(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
