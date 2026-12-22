//! DllColosseum:0x000054E8 sub_DllColosseum_000054BC
#include "types.h"

#include "DllColosseum/DllColosseum_DllQuery_000054E8.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllColosseum_00005598;
extern s32 data_DllColosseum_0000559C;
extern s32 data_DllColosseum_00006A40;
extern s32 sub_DllColosseum_00006A40;
extern void *data_DllColosseum_00008620;
extern "C" s32 sub_DllColosseum_000054BC(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllColosseum_00008620 = out;
        break;
    case 2:
        out[0] = data_DllColosseum_00008620;
        break;
    case 3:
        out[0] = &data_DllColosseum_00005598;
        out[1] = &data_DllColosseum_0000559C;
        break;
    case 4:
        out[0] = &data_DllColosseum_00006A40;
        out[1] = &sub_DllColosseum_00006A40;
        break;
    default:
        f_DllColosseum_00000620(abs_30000000);
        f_DllColosseum_00000620(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
