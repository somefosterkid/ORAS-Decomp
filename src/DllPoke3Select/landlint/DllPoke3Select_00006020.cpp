//! DllPoke3Select:0x00006020 sub_DllPoke3Select_00006020
#include "types.h"

#include "DllPoke3Select/DllPoke3Select_DllQuery_00006020.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllPoke3Select_000060E4;
extern s32 data_DllPoke3Select_000060E8;
extern s32 data_DllPoke3Select_00007A98;
extern s32 sub_DllPoke3Select_00007A98;
extern void *data_DllPoke3Select_0000A62C;
extern "C" s32 sub_DllPoke3Select_00006020(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllPoke3Select_0000A62C = out;
        break;
    case 2:
        out[0] = data_DllPoke3Select_0000A62C;
        break;
    case 3:
        out[0] = &data_DllPoke3Select_000060E4;
        out[1] = &data_DllPoke3Select_000060E8;
        break;
    case 4:
        out[0] = &data_DllPoke3Select_00007A98;
        out[1] = &sub_DllPoke3Select_00007A98;
        break;
    default:
        f_DllPoke3Select_00000664(abs_30000000);
        f_DllPoke3Select_00000664(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
