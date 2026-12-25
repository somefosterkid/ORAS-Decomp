//! 0x0036C6B4 sub_main_0036C6B4
#include "types.h"
#include "main/sub_main_001F4374.h"

extern "C" s32 sub_main_0036C6B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 flag;
    if (arg3 != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    Unk_Result result = sub_main_001F4374(arg2, arg1, flag);
    if (!result.IsFailure()) {
        return 0;
    }
    Unk_PanicIfFailed(result, UNK_CURRENT_PC());
    return 6;
}
