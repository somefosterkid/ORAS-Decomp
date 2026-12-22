//! DllSparringMenu:0x00005CDC sub_DllSparringMenu_00005CDC
#include "types.h"

#include "DllSparringMenu/DllSparringMenu_DllQuery_00005CDC.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllSparringMenu_00005D8C;
extern s32 data_DllSparringMenu_00005D90;
extern s32 data_DllSparringMenu_00006BB8;
extern s32 sub_DllSparringMenu_00006BB8;
extern void *data_DllSparringMenu_0000872C;
extern "C" s32 sub_DllSparringMenu_00005CDC(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllSparringMenu_0000872C = out;
        break;
    case 2:
        out[0] = data_DllSparringMenu_0000872C;
        break;
    case 3:
        out[0] = &data_DllSparringMenu_00005D8C;
        out[1] = &data_DllSparringMenu_00005D90;
        break;
    case 4:
        out[0] = &data_DllSparringMenu_00006BB8;
        out[1] = &sub_DllSparringMenu_00006BB8;
        break;
    default:
        f_DllSparringMenu_00005ABC(abs_30000000);
        f_DllSparringMenu_00005ABC(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
