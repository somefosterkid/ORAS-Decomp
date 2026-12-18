//! DllGts:0x0001C478 sub_DllGts_0001C478
// twin of DllBag:0x00014500 sub_DllBag_00014500 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

#include "DllBag/DllBag_DllQuery_00014500.h"
extern "C" void f_DllGts_00000EBC(const char *);
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllGts_0001CCCC;
extern s32 data_DllGts_0001CCD0;
extern s32 data_DllGts_00020A68;
extern s32 sub_DllGts_00020A68;
extern void *data_DllGts_00027FDC;
extern "C" s32 sub_DllGts_0001C478(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllGts_00027FDC = out;
        break;
    case 2:
        out[0] = data_DllGts_00027FDC;
        break;
    case 3:
        out[0] = &data_DllGts_0001CCCC;
        out[1] = &data_DllGts_0001CCD0;
        break;
    case 4:
        out[0] = &data_DllGts_00020A68;
        out[1] = &sub_DllGts_00020A68;
        break;
    default:
        f_DllGts_00000EBC(abs_30000000);
        f_DllGts_00000EBC(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}