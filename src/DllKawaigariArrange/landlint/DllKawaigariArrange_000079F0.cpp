//! DllKawaigariArrange:0x000079F0 sub_DllKawaigariArrange_000079F0
#include "types.h"

#include "DllKawaigariArrange/DllKawaigariArrange_DllQuery_000079F0.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllKawaigariArrange_00007AA0;
extern s32 data_DllKawaigariArrange_00007AA4;
extern s32 data_DllKawaigariArrange_00008700;
extern s32 sub_DllKawaigariArrange_00008700;
extern void *data_DllKawaigariArrange_0000A308;
extern "C" s32 sub_DllKawaigariArrange_000079F0(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllKawaigariArrange_0000A308 = out;
        break;
    case 2:
        out[0] = data_DllKawaigariArrange_0000A308;
        break;
    case 3:
        out[0] = &data_DllKawaigariArrange_00007AA0;
        out[1] = &data_DllKawaigariArrange_00007AA4;
        break;
    case 4:
        out[0] = &data_DllKawaigariArrange_00008700;
        out[1] = &sub_DllKawaigariArrange_00008700;
        break;
    default:
        f_DllKawaigariArrange_0000794C(abs_30000000);
        f_DllKawaigariArrange_0000794C(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
