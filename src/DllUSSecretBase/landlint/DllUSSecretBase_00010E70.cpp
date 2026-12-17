//! DllUSSecretBase:0x00010E70 sub_DllUSSecretBase_00010E70
#include "types.h"

#include "DllUSSecretBase/DllUSSecretBase_DllQuery_00010E70.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllUSSecretBase_00010F20;
extern s32 data_DllUSSecretBase_00010F24;
extern s32 data_DllUSSecretBase_000133D4;
extern s32 sub_DllUSSecretBase_000133D4;
extern void *data_DllUSSecretBase_00019CD0;
extern "C" s32 sub_DllUSSecretBase_00010E70(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllUSSecretBase_00019CD0 = out;
        break;
    case 2:
        out[0] = data_DllUSSecretBase_00019CD0;
        break;
    case 3:
        out[0] = &data_DllUSSecretBase_00010F20;
        out[1] = &data_DllUSSecretBase_00010F24;
        break;
    case 4:
        out[0] = &data_DllUSSecretBase_000133D4;
        out[1] = &sub_DllUSSecretBase_000133D4;
        break;
    default:
        f_DllUSSecretBase_00000930(abs_30000000);
        f_DllUSSecretBase_00000930(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
