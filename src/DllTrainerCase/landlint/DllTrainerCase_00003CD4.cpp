//! DllTrainerCase:0x00003CD4 sub_DllTrainerCase_00003CD4
#include "types.h"

#include "DllTrainerCase/DllTrainerCase_DllQuery_00003CD4.h"
extern char abs_30000000[];
extern char abs_30000026[];
extern char abs_00000000[];
extern s32 data_DllTrainerCase_00003FC0;
extern s32 data_DllTrainerCase_00003FC4;
extern s32 data_DllTrainerCase_000047E4;
extern s32 sub_DllTrainerCase_000047E4;
extern void *data_DllTrainerCase_000069AC;
extern "C" s32 sub_DllTrainerCase_00003CD4(void **out, u32 sel)
{
    switch (sel) {
    case 0:
        out[0] = abs_00000000;
        break;
    case 1:
        data_DllTrainerCase_000069AC = out;
        break;
    case 2:
        out[0] = data_DllTrainerCase_000069AC;
        break;
    case 3:
        out[0] = &data_DllTrainerCase_00003FC0;
        out[1] = &data_DllTrainerCase_00003FC4;
        break;
    case 4:
        out[0] = &data_DllTrainerCase_000047E4;
        out[1] = &sub_DllTrainerCase_000047E4;
        break;
    default:
        f_DllTrainerCase_000007C4(abs_30000000);
        f_DllTrainerCase_000007C4(abs_30000026);
        return 0xD8E12C21;
    }
    return 0;
}
