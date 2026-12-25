//! 0x0036C6B4 sub_main_0036C6B4
#include "types.h"
#include "main/sub_main_001F4374.h"

extern "C" s32 sub_main_0036C6B4(s32 value, s32 value2, s32 value3, s32 value4)
{
    s32 flag;
    if (value4 != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    Unk_Result result = sub_main_001F4374(value3, value2, flag);
    if (!result.IsFailure()) {
        return 0;
    }
    Unk_PanicIfFailed(result, UNK_CURRENT_PC());
    return 6;
}
