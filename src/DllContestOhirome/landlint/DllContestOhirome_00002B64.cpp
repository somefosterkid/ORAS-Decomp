//! DllContestOhirome:0x00002B64 sub_DllContestOhirome_00002B64
#include "types.h"

#include "DllContestOhirome/DllContestOhirome_DllQuery_00002B64.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllContestOhirome_00002C14;
extern s32 data_DllContestOhirome_00002C18;
extern s32 data_DllContestOhirome_0000354C;
extern s32 sub_DllContestOhirome_0000354C;
extern void *data_DllContestOhirome_00005680;
extern "C" s32 sub_DllContestOhirome_00002B64(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllContestOhirome_00005680 = out;
        break;
    case 2:
        out[0] = data_DllContestOhirome_00005680;
        break;
    case 3:
        out[0] = &data_DllContestOhirome_00002C14;
        out[1] = &data_DllContestOhirome_00002C18;
        break;
    case 4:
        out[0] = &data_DllContestOhirome_0000354C;
        out[1] = &sub_DllContestOhirome_0000354C;
        break;
    default:
        f_DllContestOhirome_00000460(abs_30000000);
        f_DllContestOhirome_00000460(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
