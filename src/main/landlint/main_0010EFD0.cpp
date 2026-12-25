//! 0x0010EFD0 sub_main_0010EFD0
#include "types.h"
#include "Unk_Result.h"
#include "main/sub_main_00124A10.h"
extern "C" u8 data_005AEE9E;
extern "C" u8 sub_main_0010EFD0(void) {
    u8 sp0;
    sp0 = data_005AEE9E;
    Unk_Result result = { (u32)sub_main_00124A10(&sp0, 1, 0xA0002) };
    Unk_PanicIfFailed(result, UNK_CURRENT_PC());
    return sp0;
}
