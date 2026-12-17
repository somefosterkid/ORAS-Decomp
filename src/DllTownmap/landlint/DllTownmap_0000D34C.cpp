//! DllTownmap:0x0000D34C sub_DllTownmap_0000D34C
#include "types.h"

#include "DllTownmap/DllTownmap_DllQuery_0000D34C.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllTownmap_0000D408;
extern s32 data_DllTownmap_0000D40C;
extern s32 data_DllTownmap_0000F650;
extern s32 sub_DllTownmap_0000F650;
extern void *data_DllTownmap_00013034;
extern "C" s32 sub_DllTownmap_0000D34C(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllTownmap_00013034 = out;
        break;
    case 2:
        out[0] = data_DllTownmap_00013034;
        break;
    case 3:
        out[0] = &data_DllTownmap_0000D408;
        out[1] = &data_DllTownmap_0000D40C;
        break;
    case 4:
        out[0] = &data_DllTownmap_0000F650;
        out[1] = &sub_DllTownmap_0000F650;
        break;
    default:
        f_DllTownmap_0000D3F8(abs_30000000);
        f_DllTownmap_0000D3F8(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
