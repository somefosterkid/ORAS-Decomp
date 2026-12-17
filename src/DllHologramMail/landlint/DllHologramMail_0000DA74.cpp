//! DllHologramMail:0x0000DA74 sub_DllHologramMail_0000DA74
#include "types.h"

#include "DllHologramMail/DllHologramMail_DllQuery_0000DA74.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllHologramMail_0000DFD8;
extern s32 data_DllHologramMail_0000DFDC;
extern s32 data_DllHologramMail_0000F43C;
extern s32 sub_DllHologramMail_0000F43C;
extern void *data_DllHologramMail_000147E0;
extern "C" s32 sub_DllHologramMail_0000DA74(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllHologramMail_000147E0 = out;
        break;
    case 2:
        out[0] = data_DllHologramMail_000147E0;
        break;
    case 3:
        out[0] = &data_DllHologramMail_0000DFD8;
        out[1] = &data_DllHologramMail_0000DFDC;
        break;
    case 4:
        out[0] = &data_DllHologramMail_0000F43C;
        out[1] = &sub_DllHologramMail_0000F43C;
        break;
    default:
        f_DllHologramMail_00000DB0(abs_30000000);
        f_DllHologramMail_00000DB0(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
