//! 0x0010F150 sub_main_0010F150
#include "types.h"
#include "Unk_Result.h"
#include "main/sub_main_00124A10.h"
extern "C" u8 sub_main_0010F150(void) {
    u8 result2;
    Unk_Result result = { (u32)sub_main_00124A10(&result2, 1, 0x70001) };
    Unk_PanicIfFailed(result, UNK_CURRENT_PC());
    return result2;
}
