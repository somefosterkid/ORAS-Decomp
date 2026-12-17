//! DllHeading:0x0000A4A4 sub_DllHeading_0000A4A4
#include "types.h"

#include "DllHeading/DllHeading_DllQuery_0000A4A4.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllHeading_0000A554;
extern s32 data_DllHeading_0000A558;
extern s32 data_DllHeading_00015324;
extern s32 sub_DllHeading_00015324;
extern void *data_DllHeading_00018074;
extern "C" s32 sub_DllHeading_0000A4A4(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllHeading_00018074 = out;
        break;
    case 2:
        out[0] = data_DllHeading_00018074;
        break;
    case 3:
        out[0] = &data_DllHeading_0000A554;
        out[1] = &data_DllHeading_0000A558;
        break;
    case 4:
        out[0] = &data_DllHeading_00015324;
        out[1] = &sub_DllHeading_00015324;
        break;
    default:
        f_DllHeading_0000137C(abs_30000000);
        f_DllHeading_0000137C(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
