//@flags: O2
//! 0x0012FE5C sub_main_0012FE5C
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_004A6F7C.h"

extern "C" s32 sub_main_0012FE5C(void **ptr, u32 value) {
    if (value >= 8U) sub_00126174(0, 0, 0);
    return sub_main_0012FE90(*ptr, value);
}
