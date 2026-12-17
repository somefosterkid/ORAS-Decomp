//! DllPokeList:0x00010910 sub_DllPokeList_00010910
#include "types.h"

#include "DllPokeList/DllPokeList_DllQuery_00010910.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllPokeList_000109C0;
extern s32 data_DllPokeList_000109C4;
extern s32 data_DllPokeList_00012C2C;
extern s32 sub_DllPokeList_00012C2C;
extern void *data_DllPokeList_00016BFC;
extern "C" s32 sub_DllPokeList_00010910(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllPokeList_00016BFC = out;
        break;
    case 2:
        out[0] = data_DllPokeList_00016BFC;
        break;
    case 3:
        out[0] = &data_DllPokeList_000109C0;
        out[1] = &data_DllPokeList_000109C4;
        break;
    case 4:
        out[0] = &data_DllPokeList_00012C2C;
        out[1] = &sub_DllPokeList_00012C2C;
        break;
    default:
        f_DllPokeList_000008FC(abs_30000000);
        f_DllPokeList_000008FC(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
