//! DllVSDemo:0x00002C64 sub_DllVSDemo_00002C64
#include "types.h"

#include "DllVSDemo/DllVSDemo_DllQuery_00002C64.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllVSDemo_00002D1C;
extern s32 data_DllVSDemo_00002D20;
extern s32 data_DllVSDemo_00003578;
extern s32 sub_DllVSDemo_00003578;
extern void *data_DllVSDemo_00005044;
extern "C" s32 sub_DllVSDemo_00002C64(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllVSDemo_00005044 = out;
        break;
    case 2:
        out[0] = data_DllVSDemo_00005044;
        break;
    case 3:
        out[0] = &data_DllVSDemo_00002D1C;
        out[1] = &data_DllVSDemo_00002D20;
        break;
    case 4:
        out[0] = &data_DllVSDemo_00003578;
        out[1] = &sub_DllVSDemo_00003578;
        break;
    default:
        f_DllVSDemo_00002D10(abs_30000000);
        f_DllVSDemo_00002D10(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
