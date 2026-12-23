//! DllStartMenu:0x00001D04 sub_DllStartMenu_00001CF0
#include "types.h"

#include "DllStartMenu/DllStartMenu_DllQuery_00001D04.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllStartMenu_00001DBC;
extern s32 data_DllStartMenu_00001DC0;
extern s32 data_DllStartMenu_000022C8;
extern s32 sub_DllStartMenu_000022C8;
extern void *data_DllStartMenu_00003DF4;
extern "C" s32 sub_DllStartMenu_00001CF0(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllStartMenu_00003DF4 = out;
        break;
    case 2:
        out[0] = data_DllStartMenu_00003DF4;
        break;
    case 3:
        out[0] = &data_DllStartMenu_00001DBC;
        out[1] = &data_DllStartMenu_00001DC0;
        break;
    case 4:
        out[0] = &data_DllStartMenu_000022C8;
        out[1] = &sub_DllStartMenu_000022C8;
        break;
    default:
        f_DllStartMenu_00001DB0(abs_30000000);
        f_DllStartMenu_00001DB0(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
